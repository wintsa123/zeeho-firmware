// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、sprintf 的调用。
// rea decompile_all
// name: FUN_00409f30
// address: 0x409f30
// body: available
// range: 0x409f30-0x40a267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409f30(int param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *param2;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_120 [128];
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  char acStack_30 [16];
  char acStack_20 [32];
  
  local_44 = -1;
  lVar3 = snd_ctl_card_info_sizeof();
  lVar3 = -(lVar3 + 0x1eU & 0xfffffffffffffff0);
  sVar4 = snd_ctl_card_info_sizeof();
  memset(auStack_120 + lVar3 + 0x80,0,sVar4);
  sprintf(acStack_20,"hw:%d",param_1);
  FUN_0040b150("set_controls",0x5c7,"device=\'%s\', doit=%i",acStack_20,param_3);
  iVar1 = snd_ctl_open(&local_40,acStack_20,0);
  if (iVar1 < 0) {
    uVar5 = snd_strerror();
    FUN_0040af80("set_controls",0x5ca,"snd_ctl_open error: %s",uVar5);
    return iVar1;
  }
  iVar1 = snd_ctl_card_info(local_40,auStack_120 + lVar3 + 0x80);
  if (iVar1 < 0) {
    uVar5 = snd_strerror();
    FUN_0040af80("set_controls",0x5cf,"snd_ctl_card_info error: %s",uVar5);
    goto LAB_0040a044;
  }
  param2 = (char *)snd_ctl_card_info_get_id(auStack_120 + lVar3 + 0x80);
  FUN_0040b150("set_controls",0x5d3,"card-info-id: \'%s\'",param2);
  iVar1 = snd_config_searchv(param_2,&local_38,"state",param2,"control",0);
  if (iVar1 < 0) {
    if (DAT_00423c20 != 0) {
      sprintf(acStack_30,"card%d",param_1);
      iVar1 = snd_config_searchv(param_2,&local_38,"state",acStack_30,"control",0);
      if ((iVar1 == 0) || (-1 < iVar1)) {
        param2 = acStack_30;
        goto LAB_0040a130;
      }
    }
    fprintf(stderr,"No state is present for card %s\n",param2);
  }
  else {
LAB_0040a130:
    iVar2 = snd_config_get_type(local_38);
    if (iVar2 != 0x400) {
      FUN_0040b060("set_controls",0x5e3,param_3,"state.%s.control is not a compound\n",param2);
      return -0x16;
    }
    lVar6 = snd_config_iterator_first(local_38);
    lVar7 = snd_config_iterator_next();
    while (lVar8 = snd_config_iterator_end(local_38), lVar6 != lVar8) {
      uVar5 = snd_config_iterator_entry(lVar6);
      iVar1 = FUN_0040935c(local_40,uVar5,&local_44,param_3);
      if ((iVar1 < 0) && ((DAT_00423c20 == 0 || (param_3 == 0)))) goto LAB_0040a044;
      lVar8 = snd_config_iterator_next(lVar7);
      lVar6 = lVar7;
      lVar7 = lVar8;
    }
    FUN_0040b150("set_controls",0x5ed,"maxnumid=%i",local_44);
    if ((param_3 == 0) && (-1 < local_44)) {
      lVar6 = snd_ctl_elem_info_sizeof();
      lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
      sVar4 = snd_ctl_elem_info_sizeof();
      memset(auStack_120 + lVar6 + lVar3 + 0x80,0,sVar4);
      snd_ctl_elem_info_set_numid(auStack_120 + lVar6 + lVar3 + 0x80,local_44 + 1);
      iVar2 = snd_ctl_elem_info(local_40,auStack_120 + lVar6 + lVar3 + 0x80);
      if (iVar2 == 0) {
        iVar1 = -0xb;
        FUN_0040b150("set_controls",0x5f8,"more controls than maxnumid?");
      }
    }
  }
LAB_0040a044:
  snd_ctl_close(local_40);
  FUN_0040b150("set_controls",0x5ff,"result code: %i",iVar1);
  return iVar1;
}

