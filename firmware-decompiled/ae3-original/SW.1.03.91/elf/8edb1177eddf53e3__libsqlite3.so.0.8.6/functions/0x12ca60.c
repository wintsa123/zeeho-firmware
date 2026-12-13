// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_0012ca60
// address: 0x12ca60
// body: available
// range: 0x12ca60-0x12cd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012ca60(undefined8 *param_1,int param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long local_8;
  
  if ((*(byte *)((long)param_1 + 0x14) < 2) && (*(byte *)((long)param_1 + 0x15) < 2)) {
    return 0;
  }
  FUN_0011bc90();
  puVar5 = (undefined8 *)param_1[10];
  if ((undefined *)*puVar5 == (undefined *)0x0) {
LAB_0012caa4:
    iVar4 = 0;
  }
  else {
    if ((undefined *)*puVar5 == &DAT_001c9000) {
      FUN_00112adc();
      goto LAB_0012caa4;
    }
    cVar1 = *(char *)((long)param_1 + 9);
    if (cVar1 == '\x03') {
      if (param_1[0xc] == 0) goto LAB_0012cbb4;
      iVar4 = FUN_00112b28(puVar5,0);
      if (iVar4 == 0) {
        if (*(char *)((long)param_1 + 0xc) == '\0') goto LAB_0012cbb4;
        iVar4 = FUN_00112b34(param_1[10],*(undefined1 *)((long)param_1 + 0xe));
      }
LAB_0012cbe4:
      param_1[0xc] = 0;
    }
    else {
      if ((cVar1 == '\x01') || ((*(char *)(param_1 + 1) != '\0' && (cVar1 != '\x05')))) {
        if (param_2 == 0) {
          bVar2 = *(char *)(param_1 + 2) != '\0';
        }
        else {
          bVar2 = true;
        }
        if (param_1[0xc] != 0) {
          lVar7 = param_1[0x19];
          if (lVar7 == 0) {
            bVar2 = true;
          }
          if (bVar2) {
            iVar4 = FUN_00112b28(puVar5,0);
          }
          else {
            iVar4 = FUN_00112b1c(puVar5,&DAT_001ad5f8,0x1c,0);
          }
          if ((iVar4 == 0) && (*(char *)((long)param_1 + 0xb) == '\0')) {
            iVar4 = FUN_00112b34(param_1[10],*(byte *)((long)param_1 + 0xe) | 0x10);
          }
          if (((iVar4 == 0 && 0 < lVar7) && (iVar4 = FUN_00112b4c(param_1[10],&local_8), iVar4 == 0)
              ) && (lVar7 < local_8)) {
            iVar4 = FUN_00112b28(param_1[10],lVar7);
          }
          goto LAB_0012cbe4;
        }
LAB_0012cbb4:
        iVar4 = 0;
        goto LAB_0012cbe4;
      }
      cVar1 = *(char *)(param_1 + 2);
      FUN_00112adc();
      if (cVar1 != '\0') goto LAB_0012caa4;
      iVar4 = FUN_00112bbc(*param_1,param_1[0x1b],*(undefined1 *)((long)param_1 + 0xd));
    }
  }
  FUN_0011bba8(param_1[8]);
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  if (iVar4 == 0) {
    if (((*(char *)((long)param_1 + 0x13) == '\0') && (*(char *)(param_1 + 2) != '\0')) &&
       ((param_3 == 0 || ((*(long *)param_1[9] == 0 || (iVar3 = FUN_0011d7e8(param_1), iVar3 == 0)))
        ))) {
      plVar6 = (long *)param_1[0x23];
      for (lVar7 = *plVar6; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x38)) {
        *(ushort *)(lVar7 + 0x34) = *(ushort *)(lVar7 + 0x34) & 0xfff3;
      }
      plVar6[2] = plVar6[1];
    }
    else {
      FUN_0011d390(param_1[0x23]);
    }
    FUN_00119418(param_1[0x23],*(undefined4 *)((long)param_1 + 0x1c));
  }
  lVar7 = param_1[0x24];
  if (lVar7 == 0) {
    if (iVar4 == 0 && (param_3 & 1) != 0) {
      if (*(uint *)((long)param_1 + 0x1c) < *(uint *)((long)param_1 + 0x24)) {
        iVar4 = FUN_00119338(param_1);
      }
      else {
        iVar4 = 0;
      }
    }
  }
  else if (*(char *)(lVar7 + 0x40) != '\0') {
    FUN_0011d950(lVar7,0,1);
    *(undefined1 *)(lVar7 + 0x40) = 0;
    *(undefined1 *)(lVar7 + 0x43) = 0;
    *(undefined4 *)(lVar7 + 0x7c) = 0;
  }
  if ((iVar4 == 0 && (param_3 & 1) != 0) && (iVar4 = FUN_00112b58(param_1[9],0x16,0), iVar4 == 0xc))
  {
    iVar4 = 0;
  }
  if (*(char *)(param_1 + 1) == '\0') {
    lVar7 = param_1[0x24];
    if (lVar7 == 0) {
LAB_0012cd48:
      iVar3 = FUN_001140f4(param_1,1);
      *(undefined1 *)((long)param_1 + 0x16) = 0;
      goto LAB_0012cb5c;
    }
    if (*(char *)(lVar7 + 0x3f) != '\0') {
      *(undefined1 *)(lVar7 + 0x3f) = 0;
      iVar3 = FUN_00112b90(*(undefined8 *)(lVar7 + 8),*(short *)(lVar7 + 0x3c) + 3,1,6);
      if (iVar3 != 0) {
        *(undefined1 *)(lVar7 + 0x3f) = 1;
      }
      if (*(char *)(lVar7 + 0x3f) == '\0') goto LAB_0012cd48;
    }
  }
  iVar3 = 0;
LAB_0012cb5c:
  if (iVar4 == 0) {
    iVar4 = iVar3;
  }
  *(undefined1 *)((long)param_1 + 0x14) = 1;
  *(undefined1 *)((long)param_1 + 0x17) = 0;
  return iVar4;
}

