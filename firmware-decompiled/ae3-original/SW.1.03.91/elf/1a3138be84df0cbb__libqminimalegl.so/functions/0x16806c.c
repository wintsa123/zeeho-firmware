// 功能：功能未能确认；可见对 FT_Select_Charmap、FT_Get_Char_Index 的调用。
// rea decompile_all
// name: FUN_0016806c
// address: 0x16806c
// body: available
// range: 0x16806c-0x16832f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016806c(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  uint *puVar12;
  undefined *puVar13;
  int local_8;
  uint local_4;
  
  plVar5 = (long *)FUN_00125d64(*(undefined8 *)(param_1 + 0xb8),
                                (*(long *)(param_1 + 0x20) + 0x17c) * 2,&local_8);
  if (local_8 == 0) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar9 = *(undefined8 *)(param_1 + 0xa8);
    plVar1 = plVar5 + 0x5f;
    *plVar5 = param_1;
    plVar5[1] = uVar6;
    plVar5[2] = (long)plVar1;
    *(undefined2 *)(plVar5 + 0x58) = 0;
    plVar5[0x59] = 0;
    plVar5[0x5a] = 0;
    plVar5[0x5b] = 0;
    plVar5[0x5c] = 0;
    plVar5[0x5d] = 0;
    plVar5[0x5e] = param_3;
    for (plVar10 = plVar1; (long *)((long)plVar5 + (uVar6 & 0xffffffff) * 2 + 0x2f8) != plVar10;
        plVar10 = (long *)((long)plVar10 + 2)) {
      *(undefined2 *)plVar10 = 0x3fff;
    }
    iVar3 = FT_Select_Charmap(param_1,0x756e6963);
    if (iVar3 == 0) {
      for (lVar11 = 0; puVar7 = (&PTR_LAB_001b8128)[lVar11], puVar7 != (undefined *)0x0;
          lVar11 = lVar11 + 1) {
        puVar13 = (&PTR_DAT_001b7f30)[*(uint *)(puVar7 + 8)];
        puVar12 = *(uint **)(puVar13 + 8);
        if ((puVar12 != (uint *)0x0) && (*(int *)(puVar7 + 0x10) == 10)) {
          while( true ) {
            if (*puVar12 == 0) break;
            uVar6 = (ulong)*puVar12;
            local_4 = FT_Get_Char_Index(param_1,uVar6);
            if (local_4 == 0) goto LAB_001682c4;
            do {
              if (((ulong)local_4 < (ulong)plVar5[1]) &&
                 (lVar8 = (ulong)local_4 * 2, (*(ushort *)((long)plVar1 + lVar8) & 0x3fff) == 0x3fff
                 )) {
                *(short *)((long)plVar1 + lVar8) = (short)lVar11;
              }
LAB_001682c4:
              uVar6 = FT_Get_Next_Char(param_1,uVar6,&local_4);
            } while ((local_4 != 0) && (uVar6 <= puVar12[1]));
            puVar12 = puVar12 + 2;
          }
          for (puVar12 = *(uint **)(puVar13 + 0x10); *puVar12 != 0; puVar12 = puVar12 + 2) {
            uVar6 = (ulong)*puVar12;
            local_4 = FT_Get_Char_Index(param_1,uVar6);
            if (local_4 == 0) goto LAB_0016824c;
            do {
              if ((ulong)local_4 < (ulong)plVar5[1]) {
                lVar8 = (ulong)local_4 * 2;
                uVar2 = *(ushort *)((long)plVar1 + lVar8);
                if ((uVar2 & 0x3fff) == (uint)lVar11) {
                  *(ushort *)((long)plVar1 + lVar8) = uVar2 | 0x4000;
                }
              }
LAB_0016824c:
              uVar6 = FT_Get_Next_Char(param_1,uVar6,&local_4);
            } while ((local_4 != 0) && (uVar6 <= puVar12[1]));
          }
        }
      }
      lVar11 = 0x30;
      do {
        uVar4 = FT_Get_Char_Index(param_1,lVar11);
        if ((uVar4 != 0) && ((ulong)uVar4 < (ulong)plVar5[1])) {
          lVar8 = (ulong)uVar4 * 2;
          *(ushort *)((long)plVar1 + lVar8) = *(ushort *)((long)plVar1 + lVar8) | 0x8000;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x3a);
    }
    iVar3 = *(int *)(plVar5[0x5e] + 0x18);
    if (iVar3 != 0x3fff) {
      lVar8 = plVar5[1];
      for (lVar11 = 0; lVar11 < lVar8; lVar11 = lVar11 + 1) {
        uVar2 = *(ushort *)((long)plVar5 + lVar11 * 2 + 0x2f8);
        if ((uVar2 & 0x3fff) == 0x3fff) {
          *(ushort *)((long)plVar5 + lVar11 * 2 + 0x2f8) = uVar2 & 0xc000 | (ushort)iVar3;
        }
      }
    }
    FT_Set_Charmap(param_1,uVar9);
    *(undefined4 *)(plVar5 + 3) = 0;
    local_8 = 0;
  }
  *param_2 = plVar5;
  return local_8;
}

