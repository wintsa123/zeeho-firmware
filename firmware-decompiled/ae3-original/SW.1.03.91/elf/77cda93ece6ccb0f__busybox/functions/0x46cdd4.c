// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0046cdd4
// address: 0x46cdd4
// body: available
// range: 0x46cdd4-0x46cdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0046cdd4(undefined4 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  int *piVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 auStack_1f0 [128];
  ulong auStack_f8 [2];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 *puStack_d8;
  long lStack_d0;
  ulong *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 **ppuStack_a8;
  undefined8 uStack_a0;
  ulong *puStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [48];
  ulong uStack_50;
  
  lVar11 = FUN_00401240(param_2);
  lVar13 = lVar11 + 1;
  lVar7 = tpidr_el0;
  lVar8 = -(lVar11 + 0x10U & 0xfffffffffffffff0);
  puVar19 = (undefined8 *)0xffffffffffffffff;
  uVar3 = *(undefined4 *)((undefined *)0x80 + lVar7);
  uVar12 = FUN_0046c8f0(param_1,param_2,lVar13);
  if ((int)uVar12 < 0) goto LAB_0046ceb4;
  puStack_c8 = auStack_f8;
  ppuStack_a8 = &puStack_d8;
  puStack_98 = auStack_f8 + 1;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 1;
  uStack_e4 = 1;
  uStack_e0 = 0xffffffff;
  auStack_f8[1] = 0x14;
  uStack_90 = 0x14;
  uStack_c0 = 8;
  uStack_88 = 0;
  uStack_a0 = 2;
  puStack_d8 = auStack_1f0 + lVar8 + 0x80;
  lStack_d0 = lVar13;
  iVar10 = FUN_0046c7d0(uVar12,5000);
  if (iVar10 < 1) {
LAB_0046cea8:
    puVar19 = (undefined8 *)0xffffffffffffffff;
  }
  else {
    do {
      lVar14 = FUN_00402a80(uVar12 & 0xffffffff,&uStack_b8,0x40000000);
      uVar9 = uStack_e0;
      if (lVar14 != -1) break;
    } while (*(int *)((undefined *)0x80 + lVar7) == 4);
    if (((uStack_90 < 0x10) || (puStack_98 == (ulong *)0x0)) || (*puStack_98 != 0x14))
    goto LAB_0046cea8;
    if (lVar13 == lVar14) {
      uVar15 = FUN_00400fc0(auStack_1f0 + lVar8 + 0x80,param_2);
      if (((int)uVar15 != 0) ||
         ((iVar10 = FUN_0045e800(uVar15,uVar9,auStack_80), iVar10 != 0 || (uStack_50 < 0x78))))
      goto LAB_0046cf68;
      auStack_f8[0] = uStack_50;
LAB_0046cfa0:
      piVar16 = (int *)FUN_00461770(0,auStack_f8[0],1,1,uVar9,0);
      if (piVar16 == (int *)0xffffffffffffffff) goto LAB_0046cf68;
      if (((*piVar16 == 2) && (piVar16[1] == 0x78)) && (uVar2 = piVar16[10], uVar2 != 0)) {
        if (piVar16[3] == 0) {
          lVar13 = *(long *)(piVar16 + 4);
          uVar17 = FUN_0043c3e8(0);
          if (lVar13 + 300U < uVar17) goto LAB_0046d054;
          uVar2 = piVar16[10];
        }
        uVar17 = auStack_f8[0];
        iVar10 = piVar16[0xb];
        uVar18 = (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2) + 0xf &
                 0xfffffffffffffff0;
        uVar1 = (long)iVar10 + 0x78 + uVar18;
        if ((auStack_f8[0] < uVar1) ||
           (puVar19 = (undefined8 *)FUN_00437870(0x28), puVar19 == (undefined8 *)0x0))
        goto LAB_0046d058;
        iVar4 = piVar16[1];
        puVar19[2] = uVar1;
        *(undefined4 *)(puVar19 + 3) = 1;
        *puVar19 = piVar16;
        puVar19[1] = (long)piVar16 + (long)iVar4 + uVar18;
        puVar19[4] = (long)iVar10;
      }
      else {
LAB_0046d054:
        uVar17 = auStack_f8[0];
LAB_0046d058:
        puVar19 = (undefined8 *)0xffffffffffffffff;
        FUN_004026b0(piVar16,uVar17);
      }
    }
    else {
      if ((lVar14 == lVar11 + 9) &&
         (iVar10 = FUN_00400fc0(auStack_1f0 + lVar8 + 0x80,param_2), iVar10 == 0))
      goto LAB_0046cfa0;
LAB_0046cf68:
      puVar19 = (undefined8 *)0xffffffffffffffff;
    }
    FUN_004024f0(uVar9);
  }
  FUN_004024f0(uVar12 & 0xffffffff);
LAB_0046ceb4:
  lVar13 = *param_3;
  *(undefined4 *)((undefined *)0x80 + lVar7) = uVar3;
  *param_3 = (long)puVar19;
  if (lVar13 != 0) {
    piVar16 = (int *)(lVar13 + 0x18);
    do {
      iVar10 = *piVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar6) {
        *piVar16 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar10 == 1) {
      FUN_0046cd80();
    }
  }
  return puVar19;
}

