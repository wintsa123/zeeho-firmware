// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0044a948
// address: 0x44a948
// body: available
// range: 0x44a948-0x44ab83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044a948(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar2 = FUN_00416fcc(500);
  if (lVar2 != 0) {
    FUN_0044a41c(param_1,lVar2);
    if (param_1[5] != 0) {
      FUN_0044a740(lVar2);
    }
    FUN_00441910(lVar2,*param_1,0);
    if (param_1[2] != 0) {
      FUN_0044a844(param_1,lVar2,0xffffffff);
    }
    lVar3 = FUN_00416fcc(*(long *)(lVar2 + 8) + 100);
    if (lVar3 != 0) {
      uVar8 = *(ulong *)(lVar2 + 0x10);
      uVar1 = uVar8 + *(long *)(lVar2 + 8);
      for (; uVar8 < uVar1; uVar8 = uVar8 + uVar9) {
        uVar9 = uVar1 - uVar8;
        if (0xfb < uVar9) {
          uVar9 = 0xfb;
        }
        FUN_0044a3f4(lVar3,0xffffffdd);
        FUN_0044a3f4(lVar3,(int)uVar9 + 4);
        puVar5 = (undefined4 *)FUN_00417188(lVar3,4);
        *puVar5 = 0x99a6f50;
        FUN_0044a534(lVar3,uVar8,uVar9);
      }
    }
    FUN_0041711c(lVar2);
    if ((*(long *)(*param_1 + 0x4d0) != 0) && (*(long *)(*(long *)(*param_1 + 0x4d0) + 0x10) != 0))
    {
      uVar4 = FUN_004171fc();
      lVar3 = FUN_004172a0(uVar4,lVar3);
    }
    if (lVar3 != 0) {
      FUN_004162a8(1,"P2P: Update GO Probe Response P2P IE",*(undefined8 *)(lVar3 + 0x10),
                   *(undefined8 *)(lVar3 + 8));
      if ((int)param_1[4] == 0) {
        lVar2 = 0;
      }
      else {
        if ((*(long *)(*param_1 + 0x4d0) == 0) ||
           (lVar2 = *(long *)(*(long *)(*param_1 + 0x4d0) + 0x18), lVar2 == 0)) {
          lVar2 = 0;
        }
        else {
          lVar2 = *(long *)(lVar2 + 8);
        }
        lVar2 = FUN_00416fcc(lVar2 + 0x101);
        if (lVar2 == 0) {
          uVar7 = 0;
          uVar4 = 0;
        }
        else {
          if ((*(long *)(*param_1 + 0x4d0) != 0) &&
             (lVar6 = *(long *)(*(long *)(*param_1 + 0x4d0) + 0x18), lVar6 != 0)) {
            FUN_0044a534(lVar2,*(undefined8 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 8));
          }
          uVar4 = FUN_004411b4(lVar2);
          FUN_0044a41c(param_1,lVar2);
          FUN_00441a90(lVar2,*(long *)*param_1 + 0x428);
          if (param_1[5] != 0) {
            FUN_0044a740(lVar2);
          }
          FUN_00441214(lVar2,uVar4);
          uVar4 = *(undefined8 *)(lVar2 + 8);
          uVar7 = *(undefined8 *)(lVar2 + 0x10);
          *(undefined4 *)(param_1 + 4) = 0;
        }
        FUN_004162a8(1,"P2P: Update GO Beacon P2P IE",uVar7,uVar4);
      }
                    /* WARNING: Could not recover jumptable at 0x0044ab00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1[1] + 0x48))(*(undefined8 *)(param_1[1] + 0x40),lVar2,lVar3);
      return;
    }
  }
  return;
}

