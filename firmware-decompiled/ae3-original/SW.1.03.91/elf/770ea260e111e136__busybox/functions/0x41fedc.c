// 功能：功能未能确认；可见对 snprintf、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0041fedc
// address: 0x41fedc
// body: available
// range: 0x41fedc-0x42012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041fedc(ushort *param_1)

{
  bool bVar1;
  char *__format;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  double dVar5;
  undefined1 auStack_80 [8];
  ushort *local_78;
  ushort *local_70;
  ushort *local_68;
  ushort *local_60;
  ushort *local_58;
  char acStack_40 [64];
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  FUN_00429c8c(auStack_80,7,param_1 + 2,*param_1 - 4);
  if (local_58 == (ushort *)0x0) {
LAB_0041ff2c:
    puVar4 = (ushort *)0x0;
  }
  else {
    if ((ulong)*local_58 - 4 < 0xc) {
      FUN_00408420("CBQ: too short %s opt",&DAT_004a02f4);
      goto LAB_0041ff2c;
    }
    puVar4 = local_58 + 2;
  }
  if (local_78 == (ushort *)0x0) {
LAB_0041ff64:
    puVar2 = (ushort *)0x0;
  }
  else {
    if ((ulong)*local_78 - 4 < 0x14) {
      FUN_00408420("CBQ: too short %s opt",&DAT_004a030f);
      goto LAB_0041ff64;
    }
    puVar2 = local_78 + 2;
  }
  if (local_70 != (ushort *)0x0) {
    if (0xb < (ulong)*local_70 - 4) {
      puVar3 = local_70 + 2;
      goto LAB_0041ffa8;
    }
    FUN_00408420("CBQ: too short %s opt",&DAT_004a0313);
  }
  puVar3 = (ushort *)0x0;
LAB_0041ffa8:
  if ((local_68 != (ushort *)0x0) && ((ulong)*local_68 - 4 < 0xc)) {
    FUN_00408420("CBQ: too short %s opt",&DAT_004a0317);
  }
  if ((local_60 != (ushort *)0x0) && ((ulong)*local_60 - 4 < 8)) {
    FUN_00408420("CBQ: too short overlimit strategy %u/%u",*local_60 - 4,8);
  }
  if (puVar4 != (ushort *)0x0) {
    dVar5 = (double)*(uint *)(puVar4 + 4) * 8.0;
    if (dVar5 < 1000000000.0) {
      if (dVar5 < 1000000.0) {
        __format = "%.0fbit";
      }
      else {
        __format = "%.0fKbit";
        dVar5 = dVar5 / 1000.0;
      }
    }
    else {
      dVar5 = dVar5 / 1000000.0;
      __format = "%.0fMbit";
    }
    snprintf(acStack_40,0x40,__format,dVar5);
    printf("rate %s ",acStack_40);
  }
  if ((puVar2 != (ushort *)0x0) && (*(char *)((long)puVar2 + 1) != '\0')) {
    putchar_unlocked(0x28);
    bVar1 = (*puVar2 & 0x100) != 0;
    if (bVar1) {
      printf("bounded");
    }
    if ((*(byte *)((long)puVar2 + 1) >> 1 & 1) != 0) {
      if (bVar1) {
        putchar_unlocked(0x2c);
      }
      printf("isolated");
    }
    printf(") ");
  }
  if (puVar3 != (ushort *)0x0) {
    if (*(byte *)((long)puVar3 + 1) == 8) {
      printf("prio no-transmit");
    }
    else {
      printf("prio %u",(uint)*(byte *)((long)puVar3 + 1));
    }
  }
  return 0;
}

