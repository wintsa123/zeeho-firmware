// 功能：功能未能确认；可见将 1 写入 lVar11 偏移 8 处的操作。
// rea decompile_all
// name: gcry_mpi_invm
// address: 0x10c404
// body: available
// range: 0x10c404-0x10c407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gcry_mpi_invm(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  iVar1 = FUN_00162f78(param_2,0);
  if ((iVar1 == 0) || (iVar1 = FUN_00162f78(param_3,1), iVar1 == 0)) {
    return 0;
  }
  lVar3 = FUN_00168128(param_2);
  uVar4 = FUN_00168128(param_3);
  while ((iVar1 = FUN_001627e4(lVar3,0), iVar1 == 0 && (iVar1 = FUN_001627e4(uVar4,0), iVar1 == 0)))
  {
    FUN_00162a60(lVar3,lVar3,1);
    FUN_00162a60(uVar4,uVar4,1);
  }
  iVar1 = FUN_001627e4(uVar4,0);
  uVar5 = FUN_0016859c(1);
  if (iVar1 == 0) {
    uVar14 = FUN_0016859c(0);
  }
  else {
    uVar14 = 0;
  }
  uVar6 = FUN_00168128(lVar3);
  uVar7 = FUN_00168128(uVar4);
  if (iVar1 == 0) {
    uVar8 = FUN_00167cd4(*(undefined4 *)(lVar3 + 4));
    FUN_0016268c(uVar8,uVar5,lVar3);
  }
  else {
    uVar8 = 0;
  }
  uVar9 = FUN_00168128(uVar4);
  iVar2 = FUN_001627e4(lVar3,0);
  if (iVar2 == 0) {
    lVar10 = FUN_0016859c(1);
    if (iVar1 == 0) {
      lVar11 = FUN_0016859c(0);
    }
    else {
      lVar11 = 0;
    }
    lVar12 = FUN_00168128(lVar3);
    goto LAB_00163d1c;
  }
  lVar10 = FUN_0016859c(0);
  if (iVar1 == 0) {
    lVar11 = FUN_0016859c(1);
    *(undefined4 *)(lVar11 + 8) = 1;
  }
  else {
    lVar11 = 0;
  }
  lVar12 = FUN_00168128(uVar4);
  *(uint *)(lVar12 + 8) = (uint)(*(int *)(lVar12 + 8) == 0);
  do {
    iVar2 = FUN_001627e4(lVar12,0);
    if (iVar2 != 0) {
      if (*(int *)(lVar12 + 8) == 0) {
        FUN_0016837c(uVar5,lVar10);
        if (iVar1 == 0) {
          FUN_0016837c(uVar14,lVar11);
        }
        FUN_0016837c(uVar6,lVar12);
      }
      else {
        FUN_0016268c(uVar7,uVar4,lVar10);
        iVar2 = *(int *)(lVar3 + 8);
        *(uint *)(lVar3 + 8) = (uint)(iVar2 == 0);
        if (iVar1 == 0) {
          FUN_0016268c(uVar8,lVar3,lVar11);
        }
        *(int *)(lVar3 + 8) = iVar2;
        iVar2 = *(int *)(lVar12 + 8);
        *(uint *)(lVar12 + 8) = (uint)(iVar2 == 0);
        FUN_0016837c(uVar9,lVar12);
        *(int *)(lVar12 + 8) = iVar2;
      }
      FUN_0016268c(lVar10,uVar5,uVar7);
      if (iVar1 == 0) {
        FUN_0016268c(lVar11,uVar14,uVar8);
      }
      FUN_0016268c(lVar12,uVar6,uVar9);
      if ((*(int *)(lVar10 + 8) != 0) && (FUN_00162248(lVar10,lVar10,uVar4), iVar1 == 0)) {
        FUN_0016268c(lVar11,lVar11,lVar3);
      }
      iVar2 = FUN_00162f78(lVar12,0);
      if (iVar2 == 0) {
        FUN_0016837c(param_1,uVar5);
        FUN_00167ed8(uVar5);
        FUN_00167ed8(uVar7);
        FUN_00167ed8(lVar10);
        if (iVar1 == 0) {
          FUN_00167ed8(uVar14);
          FUN_00167ed8(uVar8);
          FUN_00167ed8(lVar11);
        }
        FUN_00167ed8(uVar6);
        FUN_00167ed8(uVar9);
        FUN_00167ed8(lVar12);
        FUN_00167ed8(lVar3);
        FUN_00167ed8(uVar4);
        return 1;
      }
    }
LAB_00163d1c:
    if (iVar1 == 0) {
      iVar2 = FUN_001627e4(lVar10,0);
      if ((iVar2 != 0) || (iVar2 = FUN_001627e4(lVar11,0), iVar2 != 0)) {
        FUN_00162248(lVar10,lVar10,uVar4);
        FUN_0016268c(lVar11,lVar11,lVar3);
      }
      FUN_00162a60(lVar10,lVar10,1);
      lVar13 = lVar11;
    }
    else {
      iVar2 = FUN_001627e4(lVar10,0);
      if (iVar2 != 0) {
        FUN_00162248(lVar10,lVar10,uVar4);
      }
      lVar13 = lVar10;
    }
    FUN_00162a60(lVar13,lVar13,1);
    FUN_00162a60(lVar12,lVar12,1);
  } while( true );
}

