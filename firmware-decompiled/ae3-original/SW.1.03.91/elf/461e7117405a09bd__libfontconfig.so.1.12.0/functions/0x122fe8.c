// 功能：功能未能确认；可见调用方 entry。
// rea decompile_all
// name: FUN_00122fe8
// address: 0x122fe8
// body: available
// range: 0x122fe8-0x1231ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00122fe8(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint *puVar6;
  ushort *puVar7;
  uint uVar8;
  ulong uVar9;
  
  if (((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) == 0) {
    iVar5 = 0x23;
  }
  else {
    iVar5 = FUN_00122e4c(param_3,0);
    if (iVar5 == 0) {
      iVar5 = FUN_00122ea4(param_3,4);
      if (iVar5 == 0) {
        puVar6 = *(uint **)(param_3 + 0x40);
        *(uint **)(param_3 + 0x40) = puVar6 + 1;
        uVar1 = *puVar6;
        FUN_00122fa8(param_3);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        if ((uVar1 >> 0x10 | uVar1 << 0x10) == 0x74746366) {
          iVar5 = FUN_00122e4c(param_3,(*(long *)(param_1 + 8) + 3) * 4);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_00122ea4(param_3,4);
          if (iVar5 != 0) {
            return iVar5;
          }
          puVar6 = *(uint **)(param_3 + 0x40);
          *(uint **)(param_3 + 0x40) = puVar6 + 1;
          uVar1 = *puVar6;
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
          FUN_00122fa8(param_3);
        }
        else {
          uVar9 = 0;
        }
        iVar5 = FUN_00122e4c(param_3,uVar9 + 4);
        if (iVar5 == 0) {
          iVar5 = FUN_00122ea4(param_3,2);
          if (iVar5 == 0) {
            puVar7 = *(ushort **)(param_3 + 0x40);
            *(ushort **)(param_3 + 0x40) = puVar7 + 1;
            uVar4 = *puVar7;
            FUN_00122fa8(param_3);
            iVar5 = FUN_00122e4c(param_3,uVar9 + 0xc);
            if (iVar5 == 0) {
              uVar1 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
              iVar5 = FUN_00122ea4(param_3,(ulong)uVar1 << 4);
              if (iVar5 == 0) {
                for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1) {
                  puVar6 = *(uint **)(param_3 + 0x40);
                  *(uint **)(param_3 + 0x40) = puVar6 + 1;
                  uVar3 = *puVar6;
                  *(uint **)(param_3 + 0x40) = puVar6 + 3;
                  uVar2 = puVar6[2];
                  *(uint **)(param_3 + 0x40) = puVar6 + 4;
                  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
                  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                  if ((uVar3 >> 0x10 | uVar3 << 0x10) == param_2) {
                    iVar5 = FUN_00122e4c(param_3,uVar2 >> 0x10 | uVar2 << 0x10);
                    goto LAB_0012317c;
                  }
                }
                iVar5 = 0x8e;
LAB_0012317c:
                FUN_00122fa8(param_3);
              }
            }
          }
        }
      }
    }
  }
  return iVar5;
}

