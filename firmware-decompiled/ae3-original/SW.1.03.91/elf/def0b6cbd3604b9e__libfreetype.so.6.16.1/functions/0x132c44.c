// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00132c44
// address: 0x132c44
// body: available
// range: 0x132c44-0x132e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00132c44(long param_1,int param_2,int param_3,long *param_4)

{
  uint *puVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  
  uVar9 = *(uint *)(param_1 + 0x248);
  *param_4 = 0;
  param_4[1] = 0;
  uVar5 = param_2 - (uint)(param_2 != 0);
  uVar8 = param_3 - (uint)(param_3 != 0);
  if ((uVar5 <= uVar9) && (uVar8 <= uVar9)) {
    uVar9 = (uint)*(ushort *)(*(long *)(param_1 + 600) + (ulong)uVar8 * 0x10) |
            *(int *)(*(long *)(param_1 + 600) + (ulong)uVar5 * 0x10) << 0x10;
    for (plVar12 = *(long **)(param_1 + 0x268); plVar12 != (long *)0x0; plVar12 = (long *)*plVar12)
    {
      if ((*(uint *)(plVar12 + 3) <= uVar9) && (uVar9 <= *(uint *)((long)plVar12 + 0x1c))) {
        lVar13 = *(long *)(param_1 + 0xc0);
        iVar4 = FUN_001114b8(lVar13,plVar12[2]);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_001139e8(lVar13,(uint)*(byte *)(plVar12 + 1) * *(int *)((long)plVar12 + 0xc));
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar5 = *(uint *)((long)plVar12 + 0xc);
        bVar2 = *(byte *)((long)plVar12 + 9);
        uVar8 = 0x1f - (int)LZCOUNT((uint)*(byte *)(plVar12 + 1));
        iVar4 = (uint)*(byte *)(plVar12 + 1) - (1 << (ulong)(uVar8 & 0x1f));
        uVar11 = (ulong)(uVar5 << (ulong)(uVar8 & 0x1f));
        puVar6 = *(uint **)(lVar13 + 0x40);
        if (iVar4 == 0) goto LAB_00132d78;
        uVar10 = (ulong)(uVar5 * iVar4);
        if ((bVar2 & 1) == 0) {
          lVar3 = uVar10 + 2;
          uVar8 = (uint)*(byte *)((long)puVar6 + uVar10 + 1) |
                  (uint)*(byte *)((long)puVar6 + uVar10) << 0x10;
        }
        else {
          lVar3 = uVar10 + 4;
          uVar8 = (*(uint *)((long)puVar6 + uVar10) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)puVar6 + uVar10) & 0xff00ff) << 8;
          uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
        }
        puVar7 = (uint *)((long)puVar6 + lVar3);
        if (uVar8 == uVar9) goto LAB_00132da0;
        if (uVar8 < uVar9) {
          puVar6 = (uint *)((long)puVar7 + 2);
          if ((bVar2 & 2) == 0) {
            puVar6 = (uint *)((long)puVar7 + 1);
          }
        }
        goto LAB_00132d78;
      }
    }
  }
  return 0;
LAB_00132d78:
  if ((uint)uVar11 <= uVar5) {
    if ((bVar2 & 1) == 0) {
      puVar7 = (uint *)((long)puVar6 + 2);
      uVar5 = (uint)*(byte *)((long)puVar6 + 1) | (uint)(byte)*puVar6 << 0x10;
    }
    else {
      puVar7 = puVar6 + 1;
      uVar5 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    }
    if (uVar5 == uVar9) {
LAB_00132da0:
      uVar9 = (uint)(byte)*puVar7;
      if ((bVar2 & 2) != 0) {
        uVar9 = (uint)CONCAT11((byte)*puVar7,*(undefined1 *)((long)puVar7 + 1));
      }
      *param_4 = (long)(int)((int)*(short *)((long)plVar12 + 10) + uVar9);
    }
    FUN_00113b18(lVar13);
    return 0;
  }
  uVar11 = uVar11 >> 1;
  puVar1 = (uint *)((long)puVar6 + uVar11);
  if ((bVar2 & 1) == 0) {
    puVar7 = (uint *)((long)puVar1 + 2);
    uVar8 = (uint)*(byte *)((long)puVar1 + 1) | (uint)*(byte *)((long)puVar6 + uVar11) << 0x10;
  }
  else {
    puVar7 = puVar1 + 1;
    uVar8 = (*(uint *)((long)puVar6 + uVar11) & 0xff00ff00) >> 8 |
            (*(uint *)((long)puVar6 + uVar11) & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
  }
  if (uVar8 == uVar9) goto LAB_00132da0;
  if (uVar9 <= uVar8) {
    puVar1 = puVar6;
  }
  puVar6 = puVar1;
  goto LAB_00132d78;
}

