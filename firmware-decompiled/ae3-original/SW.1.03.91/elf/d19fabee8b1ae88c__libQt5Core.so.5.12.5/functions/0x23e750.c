// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0023e750
// address: 0x23e750
// body: available
// range: 0x23e750-0x23e9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023e750(long *param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int local_8;
  int local_4;
  
  iVar5 = FUN_0023fab0(param_2);
  local_8 = FUN_0023fad8(param_2,2);
  iVar12 = local_8;
  if (local_8 == 0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar7 + 2;
    uVar2 = (uint)CONCAT11(*puVar7,puVar7[1]);
    *(ushort *)(param_1 + 2) = CONCAT11(*puVar7,puVar7[1]);
    FUN_0023fb10(param_2);
    param_1[1] = 0;
    lVar8 = FUN_0023dfd4(uVar2 * 0x18,&local_8);
    param_1[1] = lVar8;
    iVar12 = local_8;
    if (local_8 == 0) {
      lVar8 = FUN_0023dfd4((ulong)uVar2 << 1,&local_8);
      iVar12 = local_8;
      *param_1 = lVar8;
      if (local_8 == 0) {
        puVar13 = (uint *)param_1[1];
        *(undefined2 *)((long)param_1 + 0x12) = 0;
        puVar11 = puVar13;
        for (uVar14 = 0; uVar2 != uVar14; uVar14 = uVar14 + 1 & 0xffff) {
          local_8 = FUN_0023fad8(param_2,6);
          if (local_8 != 0) {
LAB_0023e84c:
            puVar13 = puVar13 + 2;
            puVar11 = puVar13 + (ulong)uVar14 * 6;
            for (; puVar13 != puVar11; puVar13 = puVar13 + 6) {
              FUN_0023e194(puVar13);
            }
            if (*param_1 != 0) {
              FUN_0023e068();
              *param_1 = 0;
            }
            goto LAB_0023e870;
          }
          puVar9 = *(uint **)(param_2 + 8);
          *(uint **)(param_2 + 8) = puVar9 + 1;
          uVar3 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
          *puVar11 = uVar3 >> 0x10 | uVar3 << 0x10;
          *(long *)(param_2 + 8) = (long)puVar9 + 6;
          uVar1 = *(undefined1 *)((long)puVar9 + 5);
          uVar3 = puVar9[1];
          FUN_0023fb10(param_2);
          uVar6 = FUN_0023fab0(param_2);
          local_8 = FUN_0023fab8(param_2,(uint)CONCAT11((char)uVar3,uVar1) + iVar5);
          if (local_8 != 0) goto LAB_0023e84c;
          local_4 = FUN_0023fad8(param_2,4);
          if (local_4 == 0) {
            puVar7 = *(undefined1 **)(param_2 + 8);
            *(undefined1 **)(param_2 + 8) = puVar7 + 2;
            *(ushort *)(puVar11 + 4) = CONCAT11(*puVar7,puVar7[1]);
            *(undefined1 **)(param_2 + 8) = puVar7 + 4;
            uVar4 = CONCAT11(puVar7[2],puVar7[3]);
            *(ushort *)((long)puVar11 + 0x12) = uVar4;
            FUN_0023fb10(param_2);
            puVar11[2] = 0;
            puVar11[3] = 0;
            lVar8 = FUN_0023dfd4((ulong)(uint)uVar4 << 1,&local_4);
            *(long *)(puVar11 + 2) = lVar8;
            if (local_4 != 0) goto LAB_0023e980;
            local_4 = FUN_0023fad8(param_2,(ulong)uVar4 << 1);
            if (local_4 != 0) {
              if (*(long *)(puVar11 + 2) != 0) {
                FUN_0023e068();
                puVar11[2] = 0;
                puVar11[3] = 0;
              }
              goto LAB_0023e980;
            }
            for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar4; lVar10 = lVar10 + 1) {
              puVar7 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar7 + 2;
              *(ushort *)(lVar8 + lVar10 * 2) = CONCAT11(*puVar7,puVar7[1]);
            }
            FUN_0023fb10(param_2);
            local_8 = 0;
          }
          else {
LAB_0023e980:
            local_8 = local_4;
            if (local_4 != 0) goto LAB_0023e84c;
          }
          local_8 = FUN_0023fab8(param_2,uVar6);
          puVar11 = puVar11 + 6;
        }
      }
      else {
LAB_0023e870:
        if (param_1[1] != 0) {
          FUN_0023e068();
          param_1[1] = 0;
        }
        iVar12 = local_8;
      }
    }
  }
  return iVar12;
}

