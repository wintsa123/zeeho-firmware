// 功能：功能未能确认；检查条件 param_2 < 0x11。
// rea decompile_all
// name: FUN_00103060
// address: 0x103060
// body: available
// range: 0x103060-0x10321b inclusive
// range: 0x103220-0x1032cb inclusive
// range: 0x1032d0-0x1032f3 inclusive
// range: 0x1032f8-0x103303 inclusive
// range: 0x103308-0x10331b inclusive
// range: 0x103320-0x10338f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103060(long param_1,int param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined1 *puVar19;
  undefined1 *puVar18;
  undefined8 uVar20;
  ulong uVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  
  puVar22 = *(uint **)(param_1 + 0x998);
  if (*(int *)(param_1 + 0x38) == 3000) {
    if (param_2 < 0x11) {
      iVar25 = 10;
      uVar24 = 0x10;
    }
    else {
      iVar25 = 10;
      uVar24 = 0x10;
      FUN_00102000(puVar22,0x10,9,param_2);
    }
  }
  else if (*(int *)(param_1 + 0x38) == 4000) {
    if (*(int *)(param_1 + 0x34) < 0xef6) {
      uVar20 = 0xb;
      uVar24 = 0x80;
      iVar25 = 10;
    }
    else {
      uVar24 = 0x100;
      iVar25 = 0xb;
      FUN_001016b0(puVar22 + 0x100,param_2 + -0x100);
      uVar20 = 0xc;
    }
    if ((int)uVar24 < param_2) {
      FUN_00102000(puVar22,uVar24,uVar20,param_2);
    }
  }
  else {
    iVar25 = 10;
    uVar24 = 4;
  }
  puVar1 = (ulong *)(param_1 + 0x50);
  puVar2 = (undefined1 *)(param_1 + 0x8b8);
  puVar3 = (undefined1 *)(param_1 + 0xb8);
joined_r0x001030bc:
  do {
    do {
      param_2 = param_2 + -1;
      if (param_2 == -1) {
        return;
      }
      puVar23 = puVar22 + 1;
      uVar21 = *puVar1;
      if (*(int *)(param_1 + 0x38) == 1000) {
        iVar7 = *(int *)(param_1 + 0x58);
        uVar15 = *puVar22;
        *(int *)(uVar21 + 200) = iVar7;
        if (*(uint *)(param_1 + 0x980) < 3) {
          *(uint *)(param_1 + 0x58) = uVar15;
          *(uint *)(param_1 + 0x60) = uVar15;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x70);
          uVar9 = iVar7 * 2 - *(int *)(uVar21 + 0xc4);
          iVar7 = uVar15 + ((int)(uVar9 * iVar8) >> 9);
          *(int *)(param_1 + 0x58) = iVar7;
          if ((int)(uVar15 ^ uVar9) < 1) {
            *(int *)(param_1 + 0x70) = iVar8 + -1;
          }
          else {
            *(int *)(param_1 + 0x70) = iVar8 + 1;
          }
          uVar15 = iVar7 + *(int *)(param_1 + 0x60);
          *(uint *)(param_1 + 0x60) = uVar15;
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x58);
        uVar9 = *puVar22;
        *(int *)(uVar21 + 200) = iVar7;
        iVar8 = *(int *)(param_1 + 0x68);
        *(int *)(uVar21 + 0xa8) = iVar8;
        if (*(uint *)(param_1 + 0x980) < uVar24) {
          *(uint *)(param_1 + 0x58) = uVar9;
          uVar15 = uVar9 + *(int *)(param_1 + 0x60);
          *(uint *)(param_1 + 0x68) = uVar9;
          *(uint *)(param_1 + 0x60) = uVar15;
        }
        else {
          iVar4 = iVar7 + (*(int *)(uVar21 + 0xc0) - *(int *)(uVar21 + 0xc4)) * 8;
          iVar10 = (iVar7 - *(int *)(uVar21 + 0xc4)) * 2;
          iVar11 = iVar8 * 2 - *(int *)(uVar21 + 0xa4);
          iVar5 = uVar9 + (iVar10 * *(int *)(param_1 + 0x74) + iVar4 * *(int *)(param_1 + 0x70) +
                           iVar7 * *(int *)(param_1 + 0x78) >> 0xb);
          iVar12 = -(uint)(0 < (int)uVar9) - ((int)uVar9 >> 0x1f);
          iVar13 = -(uint)(0 < iVar5) - (iVar5 >> 0x1f);
          iVar6 = (iVar11 * *(int *)(param_1 + 0x90) - iVar8 * *(int *)(param_1 + 0x94) >> iVar25) +
                  iVar5;
          *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + ((iVar4 >> 0x1e & 2U) - 1) * iVar12
          ;
          *(uint *)(param_1 + 0x74) =
               *(int *)(param_1 + 0x74) + ((iVar10 >> 0x1c & 8U) - 4) * iVar12;
          uVar15 = iVar6 + (*(int *)(param_1 + 0x60) * 0x1f >> 5);
          *(int *)(param_1 + 0x58) = iVar5;
          *(uint *)(param_1 + 0x60) = uVar15;
          *(int *)(param_1 + 0x68) = iVar6;
          *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + ((iVar7 >> 0x1c & 8U) - 4) * iVar12
          ;
          *(uint *)(param_1 + 0x90) =
               *(int *)(param_1 + 0x90) + ((iVar11 >> 0x1d & 4U) - 2) * iVar13;
          *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - ((iVar8 >> 0x1e & 2U) - 1) * iVar13
          ;
        }
      }
      *puVar22 = uVar15;
      puVar19 = (undefined1 *)(uVar21 + 4);
      *puVar1 = (ulong)puVar19;
      *(int *)(param_1 + 0x980) = *(int *)(param_1 + 0x980) + 1;
      puVar22 = puVar23;
    } while (puVar19 != puVar2);
    if (puVar2 != puVar3) {
      if (puVar2 <= puVar3) {
        lVar17 = 0;
        do {
          *(undefined1 *)(param_1 + 0x17f + lVar17) = *(undefined1 *)(uVar21 + 0xcb + lVar17);
          bVar14 = lVar17 != -199;
          lVar17 = lVar17 + -1;
        } while (bVar14);
        *puVar1 = (ulong)puVar3;
        goto joined_r0x001030bc;
      }
      puVar16 = puVar3;
      do {
        puVar18 = puVar19 + 1;
        *puVar16 = *puVar19;
        puVar16 = puVar16 + 1;
        puVar19 = puVar18;
      } while (puVar18 != (undefined1 *)(uVar21 + 0xcc));
    }
    *puVar1 = (ulong)puVar3;
  } while( true );
}

