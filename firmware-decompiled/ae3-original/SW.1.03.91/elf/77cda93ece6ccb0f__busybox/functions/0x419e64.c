// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00419e64
// address: 0x419e64
// body: available
// range: 0x419e64-0x419e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419e64(void)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  ulong *puVar9;
  ulong *puVar8;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong auStack_98 [19];
  
  puVar10 = &DAT_00527000;
  lVar12 = tpidr_el0;
  lVar12 = lVar12 + -0x6f0;
  if (lVar12 != DAT_00527428) {
    uVar3 = auStack_98[0] >> 0x20;
    auStack_98[0] = auStack_98[0] & 0xffffffff00000000;
    do {
      iVar7 = DAT_00527420;
      bVar6 = DAT_00527420 != 0;
      if (bVar6) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x527420,0x10);
      if (bVar2) {
        DAT_00527420 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (bVar6) {
      auStack_98[0] = CONCAT44((int)uVar3,iVar7);
      FUN_00463408();
    }
    DAT_00527428 = lVar12;
  }
  DAT_00527424 = DAT_00527424 + 1;
  if (DAT_00527430 == 0) {
    DAT_00527430 = 1;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_118 = 0x20;
    FUN_00419aa8(1,&uStack_118,0);
  }
  if (DAT_00527430 == 1) {
    DAT_00527430 = 2;
    FUN_004320e0(0);
  }
  if (DAT_00527430 == 2) {
    DAT_00527430 = 0;
    DAT_00527424 = DAT_00527424 + -1;
    iVar7 = DAT_00527424;
    if (DAT_00527424 == 0) {
      DAT_00527428 = 0;
      do {
        iVar4 = DAT_00527420;
        cVar1 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x527420,0x10);
        if (bVar6) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_00527420 = 0;
        }
      } while (cVar1 != '\0');
      if (1 < iVar4) {
        iVar7 = 0x81;
        CallSupervisor(0);
      }
    }
    FUN_004198a0(6,iVar7);
    if (lVar12 != DAT_00527428) {
      do {
        iVar7 = DAT_00527420;
        bVar6 = DAT_00527420 != 0;
        if (bVar6) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x527420,0x10);
        if (bVar2) {
          DAT_00527420 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (bVar6) {
        auStack_98[0] = CONCAT44((int)(auStack_98[0] >> 0x20),iVar7);
        FUN_00463408();
      }
      DAT_00527428 = lVar12;
    }
    DAT_00527424 = DAT_00527424 + 1;
  }
  else if (DAT_00527430 != 3) goto LAB_00419ef4;
  auStack_98[0x12] = 0;
  auStack_98[0x10] = 0;
  auStack_98[0xf] = 0;
  auStack_98[0xe] = 0;
  auStack_98[0xd] = 0;
  auStack_98[0xc] = 0;
  auStack_98[0xb] = 0;
  auStack_98[10] = 0;
  auStack_98[9] = 0;
  auStack_98[8] = 0;
  auStack_98[7] = 0;
  auStack_98[6] = 0;
  auStack_98[5] = 0;
  auStack_98[4] = 0;
  auStack_98[3] = 0;
  auStack_98[2] = 0;
  auStack_98[1] = 0;
  auStack_98[0] = 0;
  DAT_00527430 = 4;
  puVar8 = auStack_98 + 0x10;
  do {
    puVar9 = puVar8 + -1;
    *puVar8 = 0xffffffffffffffff;
    puVar8 = puVar9;
  } while (puVar9 != auStack_98);
  auStack_98[0x11] = 0;
  FUN_00419a78(6,puVar9,0);
LAB_00419ef4:
  if (DAT_00527430 == 4) {
    DAT_00527430 = 5;
    thunk_FUN_004323b0();
  }
  puVar11 = puVar10;
  iVar7 = DAT_00527430;
  if (DAT_00527430 == 5) goto LAB_00419f38;
  while( true ) {
    if (iVar7 == 6) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x419f24);
      (*pcVar5)();
    }
    if (iVar7 != 7) break;
    puVar10 = puVar11 + 0x420;
    *(undefined4 *)(puVar11 + 0x430) = 8;
    FUN_004458b8(0x7f);
LAB_00419f38:
    *(undefined4 *)(puVar10 + 0x430) = 6;
    FUN_004198a0(6);
    iVar7 = *(int *)(puVar10 + 0x430);
    puVar11 = puVar10;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0x419f18);
  (*pcVar5)();
}

