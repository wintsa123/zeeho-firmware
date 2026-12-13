// 功能：功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0046b620
// address: 0x46b620
// body: available
// range: 0x46b620-0x46b8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046b620(int *param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,char *param_7,char *param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined2 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 *local_30;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  lVar2 = FUN_0041b438(0x188);
  if (lVar2 == 0) {
    FUN_004161dc(2,"IEEE 802.1X state machine allocation failed");
    return 0;
  }
  *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0xfc) = *param_2;
  *(undefined4 *)(lVar2 + 0xfe) = *(undefined4 *)((long)param_2 + 2);
  *(undefined4 *)(lVar2 + 0x44) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0x20000003c;
  *(undefined4 *)(lVar2 + 0x8c) = 6;
  *(undefined4 *)(lVar2 + 0x90) = 0x1e;
  iVar1 = *param_1;
  *(int *)(lVar2 + 0xac) = iVar1;
  *(undefined4 *)(lVar2 + 0xa8) = 0;
  *(uint *)(lVar2 + 0xb0) = (uint)(0 < iVar1);
  *(undefined4 *)(lVar2 + 0xc0) = 1;
  *(undefined4 *)(lVar2 + 0x38) = 2;
  iVar1 = param_1[1];
  *(undefined4 *)(lVar2 + 0xb4) = 0;
  *(undefined4 *)(lVar2 + 0xb8) = 0;
  *(undefined4 *)(lVar2 + 0x104) = param_3;
  *(int **)(lVar2 + 0x168) = param_1;
  *(undefined8 *)(lVar2 + 0x170) = param_6;
  if ((iVar1 == 0) && ((*(long *)(param_1 + 0x48) != 0 || (0 < param_1[2])))) {
    *(undefined4 *)(lVar2 + 0x34) = 1;
  }
  else {
    *(undefined4 *)(lVar2 + 0x34) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(lVar2 + 0x3c) = 0;
      goto LAB_0046b748;
    }
  }
  *(undefined4 *)(lVar2 + 0x3c) = 1;
LAB_0046b748:
  memset(auStack_90,0,0x90);
  local_8c = param_1[3];
  local_a8 = *(undefined8 *)(param_1 + 4);
  local_a0 = *(undefined8 *)(param_1 + 6);
  local_98 = *(undefined8 *)(param_1 + 8);
  local_80 = *(undefined8 *)(param_1 + 0x16);
  local_78 = *(undefined8 *)(param_1 + 0x18);
  local_70 = *(undefined8 *)(param_1 + 0x1a);
  local_68 = *(undefined8 *)(param_1 + 0x1c);
  local_60 = param_1[0x1e];
  local_5c = param_1[0x1f];
  local_58 = param_1[0x20];
  local_54 = param_1[0x21];
  local_50 = param_1[0x22];
  local_48 = *(undefined8 *)(param_1 + 0x24);
  local_28 = param_1[0x26];
  local_88 = (undefined2)param_1[0x27];
  local_24 = param_1[0x28];
  local_20 = *(undefined8 *)(param_1 + 0x2a);
  local_18 = *(undefined8 *)(param_1 + 0x2c);
  local_10 = param_1[0x12];
  local_c = param_1[0x13];
  local_8 = param_1[0x14];
  local_40 = param_4;
  uStack_38 = param_5;
  local_30 = param_2;
  lVar3 = FUN_00474d74(lVar2,&PTR_FUN_004e9bb0,&local_a8);
  *(long *)(lVar2 + 0x158) = lVar3;
  if (lVar3 == 0) {
    FUN_0046aa2c(lVar2);
    return 0;
  }
  uVar4 = FUN_0047506c();
  *(undefined4 *)(lVar2 + 0x28) = 1;
  *(undefined8 *)(lVar2 + 0x108) = uVar4;
  *(undefined4 *)(lVar2 + 0x160) = 1;
  FUN_0046aab4(lVar2);
  *(undefined4 *)(lVar2 + 0x28) = 0;
  FUN_0046aab4(lVar2);
  *(undefined4 *)(lVar2 + 0x160) = 0;
  FUN_0041bce8(FUN_0046b8d8,0,lVar2);
  FUN_0041bba8(1,0,FUN_0046b8d8,0,lVar2);
  if (param_7 != (char *)0x0) {
    pcVar5 = strdup(param_7);
    *(char **)(lVar2 + 0x128) = pcVar5;
    if (pcVar5 != (char *)0x0) {
      sVar6 = strlen(param_7);
      *(size_t *)(lVar2 + 0x130) = sVar6;
    }
  }
  if (param_8 == (char *)0x0) {
    return lVar2;
  }
  sVar6 = strlen(param_8);
  uVar4 = FUN_00417254(param_8,sVar6);
  *(undefined8 *)(lVar2 + 0x150) = uVar4;
  return lVar2;
}

