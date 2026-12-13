// 功能：功能未能确认；可见对 __ctype_b_loc、SBORROW4 的调用。
// rea decompile_all
// name: FUN_00408cbc
// address: 0x408cbc
// body: available
// range: 0x408cbc-0x408f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00408cbc(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort **ppuVar11;
  uint uVar12;
  ushort *puVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  
  ppuVar11 = __ctype_b_loc();
  puVar13 = *ppuVar11;
  do {
    bVar1 = *param_1;
    pbVar16 = param_1 + 1;
    if (bVar1 == 0) {
      while ((puVar13[*param_2] >> 0xd & 1) != 0) {
        param_2 = param_2 + 1;
      }
      return *param_2 == 0;
    }
    if ((puVar13[bVar1] >> 0xd & 1) == 0) {
      if (bVar1 == 0x2a) {
        do {
          bVar1 = *pbVar16;
          if (bVar1 != 0x2a) {
            if (bVar1 != 0x3f) {
              if (bVar1 != 0) {
                if (bVar1 == 0x5b) {
                  while ((bVar1 = *param_2, bVar1 != 0 &&
                         (iVar8 = FUN_00408cbc(pbVar16,param_2), iVar8 == 0))) {
                    param_2 = param_2 + 1;
                  }
                  return bVar1 != 0;
                }
                do {
                  bVar2 = *param_2;
                  while( true ) {
                    param_2 = param_2 + 1;
                    if (bVar2 == 0) {
                      return false;
                    }
                    if (bVar2 == bVar1) break;
                    bVar2 = *param_2;
                  }
                  iVar8 = FUN_00408cbc(pbVar16 + 1,param_2);
                } while (iVar8 == 0);
              }
              return true;
            }
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            if (bVar1 == 0) {
              return false;
            }
          }
          pbVar16 = pbVar16 + 1;
        } while( true );
      }
      bVar2 = *param_2;
      uVar9 = (uint)bVar1;
      uVar12 = (uint)bVar2;
      if (uVar9 == 0x3f) {
        param_2 = param_2 + 1;
        if (uVar12 == 0) {
          return false;
        }
      }
      else if (uVar9 == 0x5b) {
        param_2 = param_2 + 1;
        if (uVar12 == 0) {
          return (bool)bVar2;
        }
        bVar1 = param_1[1];
        bVar6 = bVar1 == 0x5e;
        if (bVar6) {
          pbVar16 = param_1 + 3;
          bVar1 = param_1[2];
        }
        else {
          pbVar16 = param_1 + 2;
        }
        uVar9 = (uint)bVar1;
        bVar7 = uVar9 == 0x5d;
        if (bVar7) {
          uVar9 = (uint)*pbVar16;
          pbVar16 = pbVar16 + 1;
        }
        bVar7 = bVar7 && uVar12 == 0x5d;
        uVar15 = 0;
        while (uVar9 != 0x5d && uVar9 != 0) {
          pbVar14 = pbVar16 + 1;
          bVar1 = *pbVar16;
          if ((((uVar9 == 0x2d) && (bVar1 != 0x5d)) && (bVar1 != 0)) && (uVar15 != 0)) {
            uVar10 = 0;
            bVar3 = false;
            bVar4 = false;
            bVar5 = false;
            if (uVar15 <= uVar12) {
              uVar9 = (uint)bVar1;
              bVar5 = SBORROW4(uVar12,uVar9);
              bVar3 = (int)(uVar12 - uVar9) < 0;
              bVar4 = uVar12 == uVar9;
            }
            if (bVar4 || bVar3 != bVar5) {
              bVar7 = true;
            }
          }
          else {
            pbVar14 = pbVar16;
            uVar10 = uVar9;
            if (uVar9 == uVar12) {
              bVar7 = true;
            }
          }
          pbVar16 = pbVar14 + 1;
          uVar15 = uVar10;
          uVar9 = (uint)*pbVar14;
        }
        if (uVar9 == 0 || bVar6 == bVar7) {
          return false;
        }
      }
      else if (uVar9 == 0x23) {
        if ((uVar12 == 0x2d || uVar12 == 0x2b) && ((puVar13[param_2[1]] >> 0xb & 1) != 0)) {
          param_2 = param_2 + 1;
        }
        if ((puVar13[*param_2] >> 0xb & 1) == 0) {
          return false;
        }
        do {
          param_2 = param_2 + 1;
        } while ((puVar13[*param_2] >> 0xb & 1) != 0);
      }
      else {
        param_2 = param_2 + 1;
        if (uVar9 != uVar12) {
          return false;
        }
      }
    }
    else {
      if ((puVar13[*param_2] >> 0xd & 1) == 0) {
        return false;
      }
      while ((puVar13[*pbVar16] >> 0xd & 1) != 0) {
        pbVar16 = pbVar16 + 1;
      }
      while ((puVar13[*param_2] >> 0xd & 1) != 0) {
        param_2 = param_2 + 1;
      }
    }
    param_1 = pbVar16;
  } while( true );
}

