// 功能：功能未能确认；可见对 __ctype_b_loc、mixer_get_ctl_by_name 的调用。
// rea decompile_all
// name: tinymix_set_value
// address: 0x102898
// body: available
// range: 0x102898-0x102b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tinymix_set_value(mixer *mixer,char *control,char **values,uint num_values)

{
  int iVar1;
  uint param3;
  int iVar2;
  ushort **ppuVar3;
  uint num_values_local;
  char **values_local;
  char *control_local;
  mixer *mixer_local;
  int value;
  uint num_ctl_values;
  mixer_ctl_type type;
  uint i;
  mixer_ctl *ctl;
  
  ppuVar3 = __ctype_b_loc();
  if (((*ppuVar3)[(byte)*control] & 0x800) == 0) {
    ctl = (mixer_ctl *)mixer_get_ctl_by_name(mixer,control);
  }
  else {
    iVar1 = atoi(control);
    ctl = (mixer_ctl *)mixer_get_ctl(mixer,iVar1);
  }
  if (ctl == (mixer_ctl *)0x0) {
    fwrite("Invalid mixer control\n",1,0x16,_stderr);
  }
  else {
    iVar1 = mixer_ctl_get_type(ctl);
    param3 = mixer_ctl_get_num_values(ctl);
    if (iVar1 == 3) {
      tinymix_set_byte_ctl(ctl,control,values,num_values);
    }
    else {
      iVar2 = is_int(*values);
      if (iVar2 == 0) {
        if (iVar1 == 2) {
          if (num_values == 1) {
            iVar1 = mixer_ctl_set_enum_by_string(ctl,*values);
            if (iVar1 != 0) {
              fwrite("Error: invalid enum value\n",1,0x1a,_stderr);
            }
          }
          else {
            fwrite("Enclose strings in quotes and try again\n",1,0x28,_stderr);
          }
        }
        else {
          fwrite("Error: only enum types can be set with strings\n",1,0x2f,_stderr);
        }
      }
      else if (num_values == 1) {
        iVar1 = atoi(*values);
        for (i = 0; i < param3; i = i + 1) {
          iVar2 = mixer_ctl_set_value(ctl,i,iVar1);
          if (iVar2 != 0) {
            fwrite("Error: invalid value\n",1,0x15,_stderr);
            return;
          }
        }
      }
      else if (param3 < num_values) {
        fprintf(_stderr,"Error: %d values given, but control only takes %d\n",num_values,param3);
      }
      else {
        for (i = 0; i < num_values; i = i + 1) {
          iVar1 = atoi(values[i]);
          iVar1 = mixer_ctl_set_value(ctl,i,iVar1);
          if (iVar1 != 0) {
            fprintf(_stderr,"Error: invalid value for index %d\n",i);
            return;
          }
        }
      }
    }
  }
  return;
}

