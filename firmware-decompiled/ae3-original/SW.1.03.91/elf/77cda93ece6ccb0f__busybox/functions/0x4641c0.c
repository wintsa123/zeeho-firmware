// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_004641c0
// address: 0x4641c0
// body: available
// range: 0x4641c0-0x46438b inclusive
// range: 0x464390-0x46443b inclusive
// range: 0x464440-0x464527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004641c0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,int *param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_28 [2];
  uint local_14;
  ulong local_10;
  code *local_8;
  
  local_14 = 0xffffffff;
  local_28[0] = param_4;
  iVar3 = FUN_00469e18(param_1,param_3,local_28,0,param_5,param_6,&local_14,param_2,param_7);
  if (iVar3 == -1) {
    lVar6 = tpidr_el0;
    return (ulong)*(uint *)((undefined *)0x80 + lVar6);
  }
  if (iVar3 == 1) {
    lVar6 = tpidr_el0;
    bVar2 = true;
LAB_00464240:
    if (local_14 != 1) goto LAB_0046424c;
LAB_00464450:
    *param_6 = param_3;
    FUN_00468350(param_3);
joined_r0x00464268:
    if (local_14 < 2) {
      uVar4 = 0;
      goto LAB_00464414;
    }
  }
  else {
    if (DAT_00529d6c < 1) {
      if (DAT_00529d6c == 0) goto LAB_004643c4;
    }
    else {
      DAT_00529d6c = DAT_00529d6c + 1;
      if (100 < DAT_00529d6c) {
        DAT_00529d6c = 0;
LAB_004643c4:
        if ((DAT_00529d14 == '\0') &&
           (uVar5 = FUN_0046b910(param_1,param_2,param_3,local_28[0],param_5,param_6,param_7),
           -1 < (int)uVar5)) {
          return uVar5;
        }
      }
    }
    if (DAT_005288c8 == '\0') {
      uVar4 = FUN_0046a3a8(&local_10,"gethostbyname2_r",0,&local_8);
      if (uVar4 == 0) {
        if (DAT_00529cc8 == 0) {
          FUN_004682f0();
        }
        DAT_005288d8 = (ulong)local_8 ^ DAT_00525058;
        DAT_005288d0 = local_10 ^ DAT_00525058;
      }
      else {
        DAT_005288d0 = ~DAT_00525058;
      }
      DataMemoryBarrier(2,3);
      DAT_005288c8 = '\x01';
    }
    else {
      local_10 = DAT_005288d0 ^ DAT_00525058;
      local_8 = (code *)(DAT_005288d8 ^ DAT_00525058);
      uVar4 = (uint)(local_10 == 0xffffffffffffffff);
    }
    lVar6 = tpidr_el0;
    if (uVar4 != 0) {
      bVar2 = false;
      goto LAB_00464240;
    }
    do {
      FUN_0046fd28(local_8);
      local_14 = (*local_8)(param_1,param_2,param_3,local_28[0],param_5,(undefined *)0x80 + lVar6,
                            param_7);
      if (((local_14 == 0xfffffffe) && (*param_7 == -1)) &&
         (*(int *)((undefined *)0x80 + lVar6) == 0x22)) {
        *param_6 = 0;
        goto LAB_0046426c;
      }
      iVar3 = FUN_004696b0(&local_10,"gethostbyname2_r",0,&local_8,local_14,0);
    } while (iVar3 == 0);
    bVar2 = true;
    if (local_14 == 1) goto LAB_00464450;
LAB_0046424c:
    *param_6 = 0;
    if (local_14 != 0xffffffff) {
      if (!bVar2) goto LAB_0046425c;
      goto joined_r0x00464268;
    }
    if (!bVar2) {
      if (*(int *)((undefined *)0x80 + lVar6) != 2) {
        *param_7 = -1;
        if (*(uint *)((undefined *)0x80 + lVar6) != 0x22) {
          return (ulong)*(uint *)((undefined *)0x80 + lVar6);
        }
        uVar4 = 0x16;
        goto LAB_00464414;
      }
LAB_0046425c:
      *param_7 = 3;
      goto joined_r0x00464268;
    }
  }
LAB_0046426c:
  uVar1 = *(uint *)((undefined *)0x80 + lVar6);
  if (uVar1 == 0x22) {
    uVar4 = 0x16;
    if (local_14 != 0xfffffffe) goto LAB_00464414;
  }
  else if (local_14 != 0xfffffffe) {
    return (ulong)uVar1;
  }
  if (*param_7 == -1) {
    return (ulong)uVar1;
  }
  uVar4 = 0xb;
LAB_00464414:
  *(uint *)((undefined *)0x80 + lVar6) = uVar4;
  return (ulong)uVar4;
}

