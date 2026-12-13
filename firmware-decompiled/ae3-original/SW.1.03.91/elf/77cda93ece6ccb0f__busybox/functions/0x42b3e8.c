// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042b3e8
// address: 0x42b3e8
// body: available
// range: 0x42b3e8-0x42b5d3 inclusive
// range: 0x42b5d8-0x42b673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0042b4d0) */
/* WARNING: Removing unreachable block (ram,0x0042b554) */

uint * FUN_0042b3e8(uint *param_1,undefined8 param_2,char *param_3)

{
  bool bVar1;
  uint *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint local_28;
  uint uStack_24;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  bVar3 = false;
  uVar7 = 0;
  uVar8 = 0;
  while (cVar4 = *param_3, cVar4 != '\0') {
    while (param_3 = param_3 + 1, cVar4 == 'r') {
      cVar4 = *param_3;
      uVar8 = 1;
      if (cVar4 == '\0') goto LAB_0042b474;
    }
    if (cVar4 == 'w') {
      uVar7 = 1;
    }
    else {
      if (cVar4 != 'e') goto LAB_0042b438;
      bVar3 = true;
    }
  }
LAB_0042b474:
  if (uVar8 == uVar7) {
LAB_0042b438:
    lVar9 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar9) = 0x16;
  }
  else if ((param_1[0x1c] == 0xffffffff) && (iVar5 = FUN_00402550(&local_28,0x80000), -1 < iVar5)) {
    if (uVar8 == 0) {
      uVar10 = 4;
      uVar7 = local_28;
      uVar11 = uStack_24;
    }
    else {
      uVar10 = 8;
      uVar7 = uStack_24;
      uVar11 = local_28;
    }
    uVar6 = FUN_004455e0();
    param_1[0x38] = uVar6;
    if (uVar6 == 0) {
      if (uVar7 == uVar8) goto LAB_0042b660;
      FUN_0045efe8(uVar7,uVar8);
      do {
        for (lVar9 = (long)DAT_005279c0; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0xe8)) {
          if (uVar8 != *(uint *)(lVar9 + 0x70)) {
            FUN_004024d0();
          }
        }
        FUN_00445950("/bin/sh",&DAT_004ed440,&DAT_004ed448,param_2,0);
        FUN_004458b8(0x7f);
LAB_0042b660:
        FUN_0045ef30(uVar8,2,0);
      } while( true );
    }
    FUN_004024d0(uVar7);
    if (-1 < (int)uVar6) {
      if (!bVar3) {
        FUN_0045ef30(uVar11,2,0);
      }
      param_1[0x1c] = uVar11;
      local_20 = &LAB_0042b398;
      uStack_18 = 0;
      lVar9 = tpidr_el0;
      if (lVar9 + -0x6f0 != DAT_005279d0) {
        do {
          bVar3 = DAT_005279c8 != 0;
          if (bVar3) break;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x5279c8,0x10);
          if (bVar1) {
            DAT_005279c8 = 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (bVar3) {
          FUN_00463408();
        }
        DAT_005279d0 = lVar9 + -0x6f0;
      }
      puVar2 = param_1;
      *(uint **)(param_1 + 0x3a) = DAT_005279c0;
      DAT_005279c0 = puVar2;
      if (DAT_005279cc == 0) {
        DAT_005279d0 = 0;
        do {
          iVar5 = DAT_005279c8;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x5279c8,0x10);
          if (bVar3) {
            DAT_005279c8 = DAT_005279cc;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (1 < iVar5) {
          CallSupervisor(0);
        }
      }
      *param_1 = *param_1 & 0xfffffff3 | uVar10;
      return param_1;
    }
    FUN_004024d0(uVar11);
  }
  return (uint *)0x0;
}

