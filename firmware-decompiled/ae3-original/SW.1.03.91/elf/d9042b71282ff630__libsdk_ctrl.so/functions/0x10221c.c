// 功能：功能未能确认；可见对 __ctype_b_loc、mixer_get_ctl_by_name 的调用。
// rea decompile_all
// name: tinymix_detail_control
// address: 0x10221c
// body: available
// range: 0x10221c-0x1025cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tinymix_detail_control(mixer *mixer,char *control,int print_all)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort **ppuVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int print_all_local;
  char *control_local;
  mixer *mixer_local;
  char buf [512];
  int max;
  int min;
  int ret;
  uint num_values;
  mixer_ctl_type type;
  size_t len;
  uint i;
  mixer_ctl *ctl;
  
  memset(buf,0,0x200);
  ppuVar6 = __ctype_b_loc();
  if (((*ppuVar6)[(byte)*control] & 0x800) == 0) {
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
    uVar2 = mixer_ctl_get_num_values(ctl);
    if (iVar1 == 3) {
      len = (size_t)uVar2;
      if (0x200 < len) {
        fprintf(_stderr,"Truncating get to %zu bytes\n",0x200);
        len = 0x200;
      }
      iVar3 = mixer_ctl_get_array(ctl,buf,len);
      if (iVar3 < 0) {
        fwrite("Failed to mixer_ctl_get_array\n",1,0x1e,_stderr);
        return;
      }
    }
    if (print_all != 0) {
      uVar7 = mixer_ctl_get_name(ctl);
      sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&DAT_001044d0,uVar7);
    }
    for (i = 0; i < uVar2; i = i + 1) {
      if (iVar1 == 1) {
        uVar4 = mixer_ctl_get_value(ctl,i);
        sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&DAT_001044d8,uVar4);
      }
      else if (iVar1 == 0) {
        iVar3 = mixer_ctl_get_value(ctl,i);
        if (iVar3 == 0) {
          puVar8 = &DAT_001044e8;
        }
        else {
          puVar8 = &DAT_001044e0;
        }
        sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&DAT_001044f0,puVar8);
      }
      else if (iVar1 == 2) {
        tinymix_print_enum(ctl,print_all);
      }
      else if (iVar1 == 3) {
        sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&LAB_001044f8,buf[i]);
      }
      else {
        sdk_log_tag_print(5,&DAT_00104420,"(D) : "," unknown");
      }
    }
    if ((print_all != 0) && (iVar1 == 1)) {
      uVar4 = mixer_ctl_get_range_min(ctl);
      uVar5 = mixer_ctl_get_range_max(ctl);
      sdk_log_tag_print(5,&DAT_00104420,"(D) : "," (range %d->%d)",uVar4,uVar5);
    }
    sdk_log_tag_print(5,&DAT_00104420,"(D) : ",&DAT_00104520);
  }
  return;
}

