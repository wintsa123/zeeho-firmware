// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0011d650
// address: 0x11d650
// body: available
// range: 0x11d650-0x11d987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d650(long *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  
  lVar11 = 0;
  lVar10 = param_1[0x26];
  lVar12 = param_1[0x4e];
  pcVar8 = (code *)0x0;
  iVar2 = 0;
  do {
    if ((int)param_1[7] <= (int)lVar11) {
      return;
    }
    uVar1 = *(undefined4 *)(lVar10 + 0x24);
    switch(uVar1) {
    case 1:
      pcVar8 = (code *)&LAB_0012dc98;
      break;
    case 2:
      iVar2 = FUN_0012c9b0();
      if (iVar2 != 0) {
        pcVar8 = (code *)&LAB_0012c9d0;
        break;
      }
      pcVar8 = (code *)&LAB_0012db04;
      iVar9 = 0;
      goto LAB_0011d708;
    case 3:
      pcVar8 = (code *)&LAB_0012714c;
      break;
    case 4:
      iVar2 = FUN_0012c9b8();
      if (iVar2 != 0) {
        pcVar8 = (code *)&LAB_0012c9d4;
        break;
      }
      pcVar8 = FUN_0012d868;
      iVar9 = 0;
      goto LAB_0011d708;
    case 5:
      pcVar8 = FUN_00126f70;
      break;
    case 6:
      pcVar8 = FUN_00126d58;
      break;
    case 7:
      pcVar8 = FUN_00126a10;
      break;
    case 8:
      iVar9 = (int)param_1[0xc];
      if (iVar9 == 1) {
        iVar2 = FUN_0012c9e8();
        if (iVar2 == 0) {
          pcVar8 = FUN_001262a0;
        }
        else {
          pcVar8 = (code *)&LAB_0012c9fc;
        }
      }
      else if (iVar9 == 0) {
        iVar2 = FUN_0012c9e0();
        if (iVar2 != 0) {
          pcVar8 = (code *)&LAB_0012c9f8;
          break;
        }
        pcVar8 = FUN_001265d8;
        iVar9 = 0;
      }
      else {
        if (iVar9 != 2) {
          puVar4 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar4 + 5) = 0x31;
          goto LAB_0011d7d4;
        }
        iVar2 = FUN_0012c9f0();
        if (iVar2 == 0) {
          pcVar8 = (code *)&LAB_00125f7c;
        }
        else {
          pcVar8 = (code *)&LAB_0012ca00;
        }
      }
      goto LAB_0011d708;
    case 9:
      pcVar8 = FUN_00127260;
      break;
    case 10:
      pcVar8 = FUN_001275f8;
      break;
    case 0xb:
      pcVar8 = FUN_001279e0;
      break;
    case 0xc:
      pcVar8 = FUN_00127ea4;
      break;
    case 0xd:
      pcVar8 = FUN_001282fc;
      break;
    case 0xe:
      pcVar8 = FUN_0012886c;
      break;
    case 0xf:
      pcVar8 = FUN_00128d84;
      break;
    case 0x10:
      pcVar8 = FUN_001292e0;
      break;
    default:
      puVar4 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar4 + 5) = 7;
      *(undefined4 *)((long)puVar4 + 0x2c) = uVar1;
LAB_0011d7d4:
      (*(code *)*puVar4)(param_1);
      iVar9 = iVar2;
      goto LAB_0011d708;
    }
    iVar9 = 0;
LAB_0011d708:
    lVar5 = lVar12 + lVar11 * 8;
    iVar2 = *(int *)(lVar10 + 0x34);
    *(code **)(lVar5 + 8) = pcVar8;
    if (((iVar2 != 0) && (lVar5 = lVar5 + lVar11 * -4, *(int *)(lVar5 + 0x58) != iVar9)) &&
       (lVar3 = *(long *)(lVar10 + 0x50), lVar3 != 0)) {
      *(int *)(lVar5 + 0x58) = iVar9;
      if (iVar9 == 1) {
        lVar6 = *(long *)(lVar10 + 0x58);
        lVar5 = 0;
        do {
          *(int *)(lVar6 + lVar5 * 4) =
               (int)((long)(int)(uint)*(ushort *)(lVar3 + lVar5 * 2) *
                     (long)(int)(short)(&DAT_0012f820)[lVar5] + 0x800 >> 0xc);
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x40);
      }
      else if (iVar9 == 2) {
        lVar6 = *(long *)(lVar10 + 0x58);
        lVar5 = 0;
        do {
          dVar13 = (double)(&DAT_0012f8a0)[lVar5];
          lVar7 = 0;
          do {
            *(float *)(lVar6 + lVar7 * 4) =
                 (float)((double)*(ushort *)(lVar3 + lVar7 * 2) * dVar13 *
                        (double)(&DAT_0012f8a0)[lVar7]);
            lVar7 = lVar7 + 1;
          } while (lVar7 != 8);
          lVar5 = lVar5 + 1;
          lVar3 = lVar3 + 0x10;
          lVar6 = lVar6 + 0x20;
        } while (lVar5 != 8);
      }
      else if (iVar9 == 0) {
        lVar6 = *(long *)(lVar10 + 0x58);
        lVar5 = 0;
        do {
          *(uint *)(lVar6 + lVar5 * 4) = (uint)*(ushort *)(lVar3 + lVar5 * 2);
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x40);
      }
      else {
        puVar4 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar4 + 5) = 0x31;
        (*(code *)*puVar4)(param_1);
      }
    }
    lVar10 = lVar10 + 0x60;
    lVar11 = lVar11 + 1;
    iVar2 = iVar9;
  } while( true );
}

