// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_003ff94c
// address: 0x3ff94c
// body: available
// range: 0x3ff94c-0x3ffbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ff94c(long param_1,undefined1 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 local_100 [256];
  
  lVar14 = *(long *)(param_1 + 0x90);
  if ((*(int *)(lVar14 + 0xb0) != 0) && (*(int *)(param_1 + 0xb4) != 0)) {
    uVar8 = FUN_00400288(param_2);
    FUN_004005f4(param_1,uVar8);
    uVar2 = *param_2;
    local_110 = 0x1000000000;
    local_108 = local_100;
    uVar3 = param_2[4];
    uVar4 = param_2[1];
    uVar5 = param_2[5];
    local_118 = 0;
    local_120 = &local_110;
    for (uVar9 = 0; uVar9 < CONCAT11(uVar3,uVar5); uVar9 = uVar9 + 1) {
      uVar10 = FUN_00403dac(param_2,uVar9);
      FUN_0040d818(uVar10,&local_120,CONCAT11(uVar2,uVar4));
    }
    uVar9 = (uint)CONCAT11(*param_2,param_2[1]);
    if (uVar9 == 7) {
      puVar11 = (undefined1 *)FUN_00403dac(param_2,0);
      while (puVar13 = puVar11, uVar9 = FUN_00403dfc(puVar13), uVar9 == 7) {
        puVar11 = &DAT_00466bd0;
        if (CONCAT11(*puVar13,puVar13[1]) == 1) {
          puVar11 = (undefined1 *)FUN_004091d8(puVar13);
        }
      }
    }
    if (uVar9 == 8) {
      FUN_003f485c(lVar14);
      *(int *)(lVar14 + 0xac) = *(int *)(lVar14 + 0xb0) + -1;
      lVar14 = *(long *)(param_1 + 0x90);
      do {
        lVar12 = (ulong)*(uint *)(lVar14 + 0xac) * 0x14;
        lVar1 = *(long *)(lVar14 + 0xc0) + lVar12;
        cVar7 = FUN_00400e74(param_3,*(undefined4 *)(*(long *)(lVar14 + 0xc0) + lVar12));
        if (((cVar7 != '\0') && ((*(uint *)(lVar1 + 4) & *(uint *)(param_1 + 0xb4)) != 0)) &&
           (cVar7 = FUN_004048f0(param_1,lVar1,*(undefined4 *)(param_1 + 0xc0)), cVar7 != '\0')) {
          uVar15 = 0;
          while( true ) {
            if (((uint)local_110 <= (uint)uVar15) ||
               (cVar7 = (**(code **)(local_108 + uVar15 * 0x10 + 8))
                                  (*(undefined8 *)(local_108 + uVar15 * 0x10),param_1),
               cVar7 != '\0')) break;
            uVar15 = (ulong)((uint)uVar15 + 1);
          }
        }
        iVar6 = *(int *)(lVar14 + 0xac) + -1;
        *(int *)(lVar14 + 0xac) = iVar6;
      } while (-1 < iVar6);
    }
    else {
      FUN_003f4880(lVar14);
      *(undefined4 *)(lVar14 + 0xac) = 0;
      cVar7 = FUN_003fdb94(param_1,param_3,&local_110);
      if (cVar7 != '\0') {
        FUN_003f48e8(lVar14);
      }
    }
    if (local_108 != local_100) {
      free(local_108);
    }
  }
  return;
}

