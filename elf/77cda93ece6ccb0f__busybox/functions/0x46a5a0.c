// 功能：功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0046a5a0
// address: 0x46a5a0
// body: available
// range: 0x46a5a0-0x46a70b inclusive
// range: 0x46a710-0x46a7ab inclusive
// range: 0x46a7b0-0x46a91b inclusive
// range: 0x46a920-0x46a967 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046a5a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,long *param_4,long param_5
                ,ulong param_6,undefined8 *param_7)

{
  long *plVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  uint local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  iVar19 = 0;
  plVar12 = (long *)FUN_0046d0b0(0xb,"passwd",&DAT_00528b98,&local_2c);
  lVar13 = tpidr_el0;
  puVar2 = (undefined4 *)((undefined *)0x80 + lVar13);
LAB_0046a61c:
  if (plVar12 == (long *)0xffffffffffffffff) goto LAB_0046a75c;
  lVar13 = FUN_0046d1f0(param_3,param_1,param_2,plVar12,0x24);
  if (lVar13 == 0) goto LAB_0046a75c;
  lVar18 = *plVar12;
  lVar14 = lVar13 + 0x3c;
  local_8 = *(int *)(lVar13 + 0x38);
  local_28 = *(undefined8 *)(lVar13 + 0x18);
  local_20 = *(undefined8 *)(lVar13 + 0x20);
  local_18 = *(undefined8 *)(lVar13 + 0x28);
  local_10 = *(undefined8 *)(lVar13 + 0x30);
  uVar15 = lVar13 + 0x18 + (long)*(int *)(lVar13 + 4);
  if (*(uint *)(lVar18 + 8) != local_2c) {
    iVar16 = -2;
    goto LAB_0046a6c4;
  }
  local_28._4_4_ = (int)((ulong)local_28 >> 0x20);
  iVar11 = -1;
  *param_7 = 0;
  bVar10 = local_28._4_4_ == -1;
  iVar16 = local_28._4_4_;
  if (bVar10) goto LAB_0046a798;
LAB_0046a690:
  if (iVar16 != 1) {
    iVar16 = 0;
    *puVar2 = 0;
    goto LAB_0046a6a0;
  }
  lVar4 = (long)(int)local_20;
  lVar6 = (long)local_20._4_4_;
  lVar5 = (long)(int)local_10;
  lVar7 = (long)local_10._4_4_;
  lVar13 = param_5 + lVar4;
  lVar18 = lVar13 + lVar6;
  lVar20 = (long)local_8;
  *(undefined4 *)(param_4 + 2) = (undefined4)local_18;
  *(undefined4 *)((long)param_4 + 0x14) = local_18._4_4_;
  lVar3 = lVar18 + lVar5;
  *param_4 = param_5;
  param_4[1] = lVar13;
  lVar13 = lVar3 + lVar7;
  param_4[3] = lVar18;
  uVar17 = (lVar13 + lVar20) - param_5;
  param_4[4] = lVar3;
  param_4[5] = lVar13;
  if (uVar15 < lVar14 + uVar17) {
LAB_0046a8b0:
    iVar16 = -1;
  }
  else {
    if (param_6 < uVar17) {
      iVar16 = 0x22;
      *puVar2 = 0x22;
      goto LAB_0046a6a0;
    }
    if (lVar14 == 0) {
      uVar15 = FUN_0046cac0(iVar11,param_5,uVar17);
      if (uVar17 != uVar15) {
        iVar16 = 2;
        *puVar2 = 2;
        goto LAB_0046a6a0;
      }
    }
    else {
      FUN_00401d00(param_5,lVar14,uVar17);
      if ((((*(char *)(*param_4 + lVar4 + -1) != '\0') ||
           (*(char *)(param_4[1] + lVar6 + -1) != '\0')) ||
          (*(char *)(param_4[3] + lVar5 + -1) != '\0')) ||
         ((*(char *)(param_4[4] + lVar7 + -1) != '\0' ||
          (*(char *)(param_4[5] + lVar20 + -1) != '\0')))) {
        iVar16 = -2;
        if (*(uint *)(*plVar12 + 8) != local_2c) goto LAB_0046a6a0;
        goto LAB_0046a8b0;
      }
    }
    iVar16 = 0;
    *param_7 = param_4;
  }
LAB_0046a6a0:
  if (iVar11 != -1) {
    CallSupervisor(0);
  }
  do {
    if (plVar12 == (long *)0xffffffffffffffff) {
      return iVar16;
    }
    lVar18 = *plVar12;
LAB_0046a6c4:
    uVar8 = *(uint *)(lVar18 + 8);
    if (local_2c == uVar8) {
      plVar1 = plVar12 + 3;
      do {
        lVar13 = *plVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *(int *)plVar1 = (int)lVar13 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar13 == 1) {
        FUN_0046cd80(plVar12);
        return iVar16;
      }
      return iVar16;
    }
    local_2c = uVar8;
    if (((uVar8 & 1) == 0) && (iVar19 = iVar19 + 1, iVar19 != 5)) {
      if (iVar16 != -1) goto LAB_0046a61c;
      plVar1 = plVar12 + 3;
      do {
        lVar13 = *plVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *(int *)plVar1 = (int)lVar13 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar13 != 1) {
        return -1;
      }
LAB_0046a748:
      FUN_0046cd80(plVar12);
    }
    else {
      plVar1 = plVar12 + 3;
      do {
        lVar13 = *plVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *(int *)plVar1 = (int)lVar13 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar13 == 1) goto LAB_0046a748;
    }
    if (iVar16 == -1) {
      return -1;
    }
    plVar12 = (long *)0xffffffffffffffff;
LAB_0046a75c:
    iVar11 = FUN_0046d3b0(param_1,param_2,param_3,&local_28,0x24);
    if (iVar11 != -1) break;
    DAT_00529f1c = 1;
    iVar16 = -1;
  } while( true );
  uVar15 = 0xffffffffffffffff;
  *param_7 = 0;
  lVar14 = 0;
  iVar16 = local_28._4_4_;
  if (local_28._4_4_ != -1) goto LAB_0046a690;
LAB_0046a798:
  DAT_00529f1c = 1;
  goto LAB_0046a6a0;
}

