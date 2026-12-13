// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00469278
// address: 0x469278
// body: available
// range: 0x469278-0x469363 inclusive
// range: 0x469368-0x46942b inclusive
// range: 0x469430-0x46943b inclusive
// range: 0x469440-0x46946b inclusive
// range: 0x469470-0x4695a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00469278(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined4 auStack_273 [128];
  undefined8 local_18 [2];
  uint local_4;
  
  local_4 = 0;
  do {
    uVar5 = DAT_00528b80;
    bVar6 = DAT_00528b80 != 0;
    if (bVar6) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar4) {
      DAT_00528b80 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  local_18[0] = param_2;
  if (bVar6) {
    local_4 = uVar5;
    FUN_00463408();
  }
  plVar8 = (long *)FUN_004619f8(local_18,param_1 + 0x28,&LAB_00468910);
  if (plVar8 == (long *)0x0) {
    uVar17 = 0;
    goto LAB_00469310;
  }
  if ((undefined8 *)*plVar8 != local_18) {
    uVar17 = ((undefined8 *)*plVar8)[1] ^ DAT_00525058;
    goto LAB_00469310;
  }
  puVar9 = (undefined8 *)FUN_00437870(0x10);
  if (puVar9 == (undefined8 *)0x0) goto LAB_00469498;
  *plVar8 = (long)puVar9;
  puVar18 = *(undefined8 **)(param_1 + 0x20);
  *puVar9 = local_18[0];
  if (puVar18 == (undefined8 *)0x0) {
    puVar1 = DAT_00528b78;
    if (DAT_00528b78 == (undefined *)0x0) {
      puVar1 = &DAT_00528b88;
    }
    puVar18 = *(undefined8 **)(puVar1 + 8);
    if (*(undefined8 **)(puVar1 + 8) == (undefined8 *)0x0) {
      plVar8 = (long *)(puVar1 + 8);
LAB_0046955c:
      plVar15 = (long *)FUN_00437870(0x18);
      *plVar8 = (long)plVar15;
      if (plVar15 == (long *)0x0) {
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
      else {
        *plVar15 = param_1 + 0x30;
        *(undefined8 *)(*plVar8 + 8) = 0;
        *(undefined8 *)(*plVar8 + 0x10) = 0;
        puVar18 = (undefined8 *)*plVar8;
        *(undefined8 **)(param_1 + 0x20) = puVar18;
        if (puVar18 != (undefined8 *)0x0) goto LAB_0046938c;
      }
LAB_00469498:
      FUN_00461c20(local_18,param_1 + 0x28,&LAB_00468910);
      FUN_00437fd0(puVar9);
      uVar17 = 0;
      goto LAB_00469310;
    }
    while (iVar7 = FUN_00400fc0(*puVar18,param_1 + 0x30), iVar7 != 0) {
      if ((undefined8 *)puVar18[2] == (undefined8 *)0x0) {
        plVar8 = puVar18 + 2;
        goto LAB_0046955c;
      }
      puVar18 = (undefined8 *)puVar18[2];
    }
    *(undefined8 **)(param_1 + 0x20) = puVar18;
  }
LAB_0046938c:
  lVar10 = puVar18[1];
  if (lVar10 == 0) {
    lVar10 = tpidr_el0;
    lVar11 = FUN_00401240(param_1 + 0x30);
    lVar11 = -(lVar11 + 0x1cU & 0xfffffffffffffff0);
    uVar2 = *(undefined4 *)((undefined *)0x80 + lVar10);
    *(char (*) [8])((long)auStack_273 + lVar11 + 0x203) = (char  [8])0x5f73736e62696c;
    puVar13 = (undefined4 *)FUN_00401b40((long)auStack_273 + lVar11 + 0x20a,param_1 + 0x30);
    *puVar13 = 0x6f732e;
    ((char *)((long)puVar13 + 3))[0] = '.';
    ((char *)((long)puVar13 + 3))[1] = '2';
    *(char *)((long)puVar13 + 5) = '\0';
    uVar14 = FUN_0046ff90((long)auStack_273 + lVar11 + 0x203,0x80000001);
    lVar11 = *(long *)(param_1 + 0x20);
    puVar18[1] = uVar14;
    if (*(long *)(lVar11 + 8) == 0) {
      *(undefined4 *)((undefined *)0x80 + lVar10) = uVar2;
      *(undefined8 *)(lVar11 + 8) = 0xffffffffffffffff;
    }
    puVar18 = *(undefined8 **)(param_1 + 0x20);
    lVar10 = puVar18[1];
  }
  if (lVar10 == -1) {
    uVar17 = 0;
  }
  else {
    lVar10 = FUN_00401240(param_1 + 0x30);
    uVar14 = local_18[0];
    lVar11 = FUN_00401240(local_18[0]);
    lVar10 = -(lVar10 + lVar11 + 0x16U & 0xfffffffffffffff0);
    *(undefined4 *)((long)auStack_273 + lVar10 + 0x203) = 0x73736e5f;
    *(undefined4 *)((long)auStack_273 + lVar10 + 0x204) = 0x5f73736e;
    pcVar12 = (char *)FUN_00401b40((long)auStack_273 + lVar10 + 0x208,param_1 + 0x30);
    *pcVar12 = '_';
    FUN_00401080(pcVar12 + 1,uVar14);
    uVar17 = FUN_0046fe18(puVar18[1],(long)auStack_273 + lVar10 + 0x203);
  }
  puVar9[1] = DAT_00525058 ^ uVar17;
LAB_00469310:
  do {
    uVar5 = DAT_00528b80;
    uVar16 = (ulong)DAT_00528b80;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar6) {
      DAT_00528b80 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (1 < (int)uVar5) {
    uVar16 = 0x81;
    CallSupervisor(0);
  }
  auVar19._8_8_ = uVar16;
  auVar19._0_8_ = uVar17;
  return auVar19;
}

