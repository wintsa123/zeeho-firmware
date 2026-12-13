// 功能：功能未能确认；可见将 1 写入 lVar9 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00154c5c
// address: 0x154c5c
// body: available
// range: 0x154c5c-0x154e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00154c5c(long param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ushort *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  int local_c;
  ulong local_8;
  
  lVar7 = *(long *)(param_1 + 0xc0);
  lVar9 = *(long *)(param_1 + 0x480);
  uVar10 = *(undefined8 *)(lVar7 + 0x38);
  *(undefined1 *)(lVar9 + 0x30) = 1;
  local_c = 0;
  local_c = (**(code **)(param_1 + 0x340))(param_1,0x61766172,lVar7,&local_8);
  if (local_c == 0) {
    local_c = FUN_00127988(lVar7,local_8);
    if (local_c == 0) {
      lVar3 = FUN_00125768(lVar7);
      uVar4 = FUN_00125768(lVar7);
      if (lVar3 == 0x10000) {
        uVar11 = (ulong)**(uint **)(lVar9 + 0x18);
        if (uVar11 == uVar4) {
          puVar5 = (ushort *)FUN_00127d8c(uVar10,0x10,0,uVar11,0,&local_c);
          *(ushort **)(lVar9 + 0x38) = puVar5;
          if (local_c == 0) {
            for (lVar3 = 0; lVar3 < (long)uVar11; lVar3 = lVar3 + 1) {
              uVar1 = FUN_001256c0(lVar7);
              *puVar5 = uVar1;
              if (local_8 < (ulong)uVar1 * 4) {
LAB_00154d74:
                uVar2 = (int)lVar3 - 1;
                for (uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
                    uVar4 != 0xfffffffffffffff0; uVar4 = uVar4 - 0x10) {
                  FUN_0012660c(uVar10,*(undefined8 *)(*(long *)(lVar9 + 0x38) + uVar4 + 8));
                  *(undefined8 *)(*(long *)(lVar9 + 0x38) + uVar4 + 8) = 0;
                }
                FUN_0012660c(uVar10);
                *(undefined8 *)(lVar9 + 0x38) = 0;
                break;
              }
              uVar6 = FUN_00127d8c(uVar10,0x10,0,uVar1,0,&local_c);
              *(undefined8 *)(puVar5 + 4) = uVar6;
              if (local_c != 0) goto LAB_00154d74;
              for (lVar8 = 0; (int)lVar8 < (int)(uint)*puVar5; lVar8 = lVar8 + 1) {
                uVar2 = FUN_001256c0(lVar7);
                *(long *)(*(long *)(puVar5 + 4) + lVar8 * 0x10) =
                     (long)(int)(-(uVar2 >> 0xf & 1) & 0xfffc0000 | (uVar2 & 0xffff) << 2);
                uVar2 = FUN_001256c0(lVar7);
                *(long *)(*(long *)(puVar5 + 4) + lVar8 * 0x10 + 8) =
                     (long)(int)(-(uVar2 >> 0xf & 1) & 0xfffc0000 | (uVar2 & 0xffff) << 2);
              }
              puVar5 = puVar5 + 8;
            }
          }
        }
      }
      FUN_00127ab8(lVar7);
    }
  }
  return;
}

