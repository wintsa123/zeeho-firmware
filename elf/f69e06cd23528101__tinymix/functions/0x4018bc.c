// 功能：功能未能确认；可见对 __ctype_b_loc、mixer_get_ctl_by_name 的调用。
// rea decompile_all
// name: tinymix_set_value
// address: 0x4018bc
// body: available
// range: 0x4018bc-0x401b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_set_value(mixer *mixer,char *control,char **values,uint num_values)

{
  uint uVar1;
  mixer_ctl_type mVar2;
  int iVar3;
  int iVar4;
  ushort **ppuVar5;
  uint num_values_local;
  char **values_local;
  char *control_local;
  mixer *mixer_local;
  int value;
  uint num_ctl_values;
  mixer_ctl_type type;
  uint i;
  mixer_ctl *ctl;
  
  ppuVar5 = __ctype_b_loc();
  if (((*ppuVar5)[(byte)*control] & 0x800) == 0) {
    ctl = mixer_get_ctl_by_name(mixer,control);
  }
  else {
    uVar1 = atoi(control);
    ctl = mixer_get_ctl(mixer,uVar1);
  }
  if (ctl == (mixer_ctl *)0x0) {
    fwrite("Invalid mixer control\n",1,0x16,stderr);
  }
  else {
    mVar2 = mixer_ctl_get_type(ctl);
    uVar1 = mixer_ctl_get_num_values(ctl);
    if (mVar2 == MIXER_CTL_TYPE_BYTE) {
      tinymix_set_byte_ctl(ctl,values,num_values);
    }
    else {
      iVar3 = is_int(*values);
      if (iVar3 == 0) {
        if (mVar2 == MIXER_CTL_TYPE_ENUM) {
          if (num_values == 1) {
            iVar3 = mixer_ctl_set_enum_by_string(ctl,*values);
            if (iVar3 != 0) {
              fwrite("Error: invalid enum value\n",1,0x1a,stderr);
            }
          }
          else {
            fwrite("Enclose strings in quotes and try again\n",1,0x28,stderr);
          }
        }
        else {
          fwrite("Error: only enum types can be set with strings\n",1,0x2f,stderr);
        }
      }
      else if (num_values == 1) {
        iVar3 = atoi(*values);
        for (i = 0; i < uVar1; i = i + 1) {
          iVar4 = mixer_ctl_set_value(ctl,i,iVar3);
          if (iVar4 != 0) {
            fwrite("Error: invalid value\n",1,0x15,stderr);
            return;
          }
        }
      }
      else if (uVar1 < num_values) {
        fprintf(stderr,"Error: %u values given, but control only takes %u\n",num_values,uVar1);
      }
      else {
        for (i = 0; i < num_values; i = i + 1) {
          iVar3 = atoi(values[i]);
          iVar3 = mixer_ctl_set_value(ctl,i,iVar3);
          if (iVar3 != 0) {
            fprintf(stderr,"Error: invalid value for index %u\n",i);
            return;
          }
        }
      }
    }
  }
  return;
}

