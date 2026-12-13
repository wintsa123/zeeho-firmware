// 功能：功能未能确认；可见对 signal、__sigsetjmp 的调用。
// rea decompile_all
// name: FUN_00475878
// address: 0x475878
// body: available
// range: 0x475878-0x475b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00475878(undefined8 param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  long *plVar12;
  
  puVar2 = DAT_004be038;
  *(undefined4 *)((long)DAT_004be038 + 0x24) = 1;
  FUN_00470250();
  *(undefined8 *)((long)puVar2 + 0x3c) = 0x5000000018;
  iVar4 = FUN_0047027c();
  *(int *)((long)puVar2 + 0x44) = iVar4;
  if (iVar4 != 0) {
    FUN_00471450(&DAT_004a85c5);
    FUN_00408efc();
    uVar7 = FUN_00483d54(0,puVar2 + 0x85,100);
    if ((int)uVar7 == -0x100) {
      uVar5 = (uint)((ulong)uVar7 >> 0x20);
      uVar6 = uVar5 & 0x7fff;
      uVar1 = uVar5 >> 0x10 & 0x7fff;
      uVar5 = 0x1000;
      if (uVar6 < 0x1001) {
        uVar5 = uVar6;
      }
      uVar6 = 0x1000;
      if (uVar1 < 0x1001) {
        uVar6 = uVar1;
      }
      *(uint *)((long)puVar2 + 0x3c) = uVar6;
      *(uint *)(puVar2 + 8) = uVar5;
    }
  }
  FUN_004702e0(*(undefined4 *)((long)puVar2 + 0x3c),*(undefined4 *)(puVar2 + 8));
  FUN_00473388(param_1);
  puVar2[9] = 0;
  puVar2[0x18] = 0x1b0000001a;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined1 *)((long)puVar2 + 0x85) = 0;
  puVar2[0x4f] = *puVar2;
  puVar2[0x50] = *puVar2;
  signal(2,FUN_00470224);
  signal(0x1c,FUN_0047303c);
  signal(0x14,FUN_004714ec);
  iVar4 = __sigsetjmp(puVar2 + 0x53,1);
  puVar2 = DAT_004be038;
  if (iVar4 != 0) {
    uVar7 = *DAT_004be038;
    DAT_004be038[2] = uVar7;
    puVar2[0xd] = uVar7;
  }
  *(undefined4 *)((long)puVar2 + 0x7c) = 8;
  plVar12 = puVar2 + 0x82;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  free((void *)puVar2[0x13]);
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  for (; pcVar11 = (char *)*plVar12, (char *)*plVar12 != (char *)0x0; plVar12 = plVar12 + 1) {
    while( true ) {
      pcVar8 = strchr(pcVar11,10);
      if (pcVar8 != (char *)0x0) {
        for (; *pcVar8 == '\n'; pcVar8 = pcVar8 + 1) {
          *pcVar8 = '\0';
        }
      }
      if (*pcVar11 != '\0') {
        FUN_00473444(pcVar11);
      }
      if (pcVar8 == (char *)0x0) break;
      pcVar11 = pcVar8;
    }
    free((void *)*plVar12);
    *plVar12 = 0;
  }
  FUN_00471d9c(0);
  while (0 < *(int *)((long)puVar2 + 0x24)) {
    uVar6 = FUN_004715ac();
    uVar7 = puVar2[2];
    *(char *)((long)puVar2 + 0x85) = (char)uVar6;
    lVar9 = FUN_00470e2c(uVar7);
    if (puVar2[0x16] != lVar9) {
      puVar2[0x16] = lVar9;
      uVar10 = FUN_00470e2c(uVar7);
      uVar7 = FUN_00470f60(uVar7);
      FUN_00470134(uVar10,uVar7,*(undefined4 *)((long)puVar2 + 0xc4));
    }
    if ((((*(int *)(puVar2 + 0x11) == 0) && (puVar2[0x13] == 0)) && (*(int *)(puVar2 + 5) == 0)) &&
       ((uVar6 - 1 < 0x7e &&
        (pcVar11 = strchr("cCdDJoOpPrRxX<>~",uVar6), puVar3 = DAT_004be038, pcVar11 != (char *)0x0))
       )) {
      if ((int)*(uint *)(DAT_004be038 + 7) < 1) {
        *(char *)(DAT_004be038 + 0xa0) = (char)uVar6;
        iVar4 = 1;
      }
      else {
        iVar4 = sprintf((char *)(DAT_004be038 + 0xa0),"%d%c",(ulong)*(uint *)(DAT_004be038 + 7),
                        (ulong)uVar6);
      }
      *(int *)((long)puVar3 + 0x8c) = iVar4;
      *(undefined4 *)(puVar3 + 0x11) = 1;
    }
    FUN_004740a4((ulong)uVar6);
    if ((*(char *)(puVar2 + 0x85) == '\0') && (iVar4 = FUN_004713f4(), iVar4 == 0)) {
      FUN_00471968();
      FUN_00471e24();
    }
  }
  FUN_004714c0();
  FUN_00471434();
  return;
}

