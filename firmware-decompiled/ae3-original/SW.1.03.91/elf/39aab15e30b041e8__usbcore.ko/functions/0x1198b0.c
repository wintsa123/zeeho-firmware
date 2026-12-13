// 功能：功能未能确认；可见对 _mcount、compat_alloc_user_space 的调用。
// rea decompile_all
// name: FUN_001198b0
// address: 0x1198b0
// body: available
// range: 0x1198b0-0x119b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001198b0(undefined8 param_1,undefined4 *param_2)

{
  uint *puVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  bool bVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  _mcount();
  puVar9 = (undefined4 *)compat_alloc_user_space(0x18);
  lVar7 = sp_el0;
  bVar8 = (undefined4 *)0xfffffffffffffffb < param_2;
  puVar4 = param_2 + 1;
  uVar2 = 0;
  if (!bVar8 || puVar4 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar4 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar8) ||
      puVar4 == (undefined4 *)(uVar2 + !bVar8)) {
    puVar4 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined4 *)0x0;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar9;
    puVar5 = puVar9 + 1;
    uVar2 = 0;
    if (!bVar8 || puVar5 == (undefined4 *)0x0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8) ||
        puVar5 == (undefined4 *)(uVar2 + !bVar8)) {
      puVar5 = puVar9;
      if (((ulong)puVar9 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined4 *)0x0;
      }
      *puVar5 = *puVar4;
      puVar4 = param_2 + 1;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar4;
      puVar5 = param_2 + 2;
      uVar2 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8) ||
          puVar5 == (undefined4 *)(uVar2 + !bVar8)) {
        if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (undefined4 *)0x0;
        }
        puVar5 = puVar9 + 1;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = puVar9 + 2;
        uVar2 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar6,~uVar2) && !CARRY8((long)puVar6 + ~uVar2,(ulong)bVar8) ||
            puVar6 == (undefined4 *)(uVar2 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          *puVar5 = *puVar4;
          puVar4 = param_2 + 2;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar4;
          puVar5 = param_2 + 3;
          uVar2 = 0;
          if (!bVar8 || puVar5 == (undefined4 *)0x0) {
            uVar2 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8) ||
              puVar5 == (undefined4 *)(uVar2 + !bVar8)) {
            if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar4 = (undefined4 *)0x0;
            }
            lVar7 = sp_el0;
            puVar5 = puVar9 + 2;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
            puVar6 = puVar9 + 3;
            uVar2 = 0;
            if (!bVar8 || puVar6 == (undefined4 *)0x0) {
              uVar2 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              puVar6 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar6,~uVar2) && !CARRY8((long)puVar6 + ~uVar2,(ulong)bVar8) ||
                puVar6 == (undefined4 *)(uVar2 + !bVar8)) {
              if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar5 = (undefined4 *)0x0;
              }
              *puVar5 = *puVar4;
              puVar1 = param_2 + 3;
              bVar8 = (uint *)0xfffffffffffffffb < puVar1;
              param_2 = param_2 + 4;
              uVar2 = 0;
              if (!bVar8 || param_2 == (undefined4 *)0x0) {
                uVar2 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                param_2 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)param_2,~uVar2) && !CARRY8((long)param_2 + ~uVar2,(ulong)bVar8) ||
                  param_2 == (undefined4 *)(uVar2 + !bVar8)) {
                if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar1 = (uint *)0x0;
                }
                puVar3 = (ulong *)(puVar9 + 4);
                bVar8 = (ulong *)0xfffffffffffffff7 < puVar3;
                puVar4 = puVar9 + 6;
                uVar2 = 0;
                if (!bVar8 || puVar4 == (undefined4 *)0x0) {
                  uVar2 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  puVar4 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar8) ||
                    puVar4 == (undefined4 *)(uVar2 + !bVar8)) {
                  if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (ulong *)0x0;
                  }
                  *puVar3 = (ulong)*puVar1;
                  uVar10 = FUN_001194d0(param_1,puVar9);
                  return uVar10;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

