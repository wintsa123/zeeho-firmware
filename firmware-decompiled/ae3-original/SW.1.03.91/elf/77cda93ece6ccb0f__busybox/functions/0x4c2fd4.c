// 功能：功能未能确认；检查 uVar3 与掩码 0x3d0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c2fd4
// address: 0x4c2fd4
// body: available
// range: 0x4c2fd4-0x4c3377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c2fd4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  uint local_20 [4];
  undefined8 local_10;
  
  uVar8 = param_1 | 0x7c380425;
  uVar2 = param_1 | 0x7c3807f1;
  puVar10 = (uint *)0x0;
  local_20[0] = 0x7f000000;
  local_10 = 0;
  puVar7 = local_20;
  do {
    uVar3 = FUN_004c2ac4(uVar8);
    puVar5 = DAT_00529358;
    if ((param_1 & uVar3) != 0) {
      return local_10;
    }
    if ((puVar10 == (uint *)0x0) || (*DAT_00529358 != 0x27031402)) {
      uVar8 = param_1 | 0x7c3807e1;
      if ((uVar3 & 0x3d0) == 0) {
        puVar4 = (uint *)FUN_004c1584(*DAT_00529358);
        *(uint **)(puVar7 + 4) = puVar4;
        *(uint **)(puVar4 + 6) = puVar7;
        if ((uVar3 & 0x7c380005) == 0) {
          uVar8 = 0x7c380425;
        }
        else if (uVar3 == 0x200000) {
          puVar10 = puVar4;
        }
        else {
          uVar8 = uVar2;
          if (uVar3 < 0x200001) {
            if (uVar3 == 4) {
              uVar6 = *(undefined8 *)(puVar5 + 2);
              lVar9 = FUN_004a5984(0x80);
              *(long *)(puVar4 + 2) = lVar9;
              *(long *)(puVar4 + 4) = lVar9 + 0x40;
              *puVar4 = 0x2100;
              FUN_004cba48(lVar9,uVar6,1);
              FUN_004cba48(lVar9 + 0x40,uVar6,3);
            }
            else if (uVar3 < 5) {
              if (uVar3 == 1) {
                puVar4 = (uint *)FUN_004c2fd4(2);
                *(uint **)(puVar7 + 4) = puVar4;
                puVar5 = puVar4;
                if (puVar4 == (uint *)0x0) {
                  puVar5 = (uint *)FUN_004c1df8("Empty sequence");
                }
                *(uint **)(puVar5 + 6) = puVar7;
              }
            }
            else if (uVar3 == 0x80000) {
LAB_004c333c:
              uVar6 = FUN_004c3378();
              *(undefined8 *)(puVar4 + 2) = uVar6;
            }
            else if (uVar3 == 0x100000) {
              FUN_004c2ac4(0xe001);
              FUN_004c14d0();
              if ((puVar5[1] & 1) != 0) goto LAB_004c333c;
            }
          }
          else {
            if (uVar3 == 0x10000000) {
              uVar6 = *(undefined8 *)(puVar5 + 2);
              *puVar4 = 0x1900;
              uVar6 = FUN_004c1b04(*(undefined8 *)(puVar5 + -0x16),uVar6);
              *(undefined8 *)(puVar4 + 4) = uVar6;
              goto LAB_004c333c;
            }
            if (uVar3 < 0x10000001) {
              if ((uVar3 == 0x4000000) || (uVar3 == 0x8000000)) {
                uVar6 = *(undefined8 *)(puVar5 + 2);
                *puVar4 = 0x2700;
                lVar9 = FUN_004c1aa4(*(undefined8 *)(puVar5 + -0x1a),uVar6);
                if (lVar9 == 0) {
                  uVar6 = FUN_004c1b04(*(undefined8 *)(puVar5 + -0x1c),uVar6);
                  *(undefined8 *)(puVar4 + 2) = uVar6;
                }
                else {
                  *puVar4 = 0x1800;
                  puVar4[2] = *(uint *)(lVar9 + 0x18);
                }
                if ((uVar3 >> 0x1b & 1) != 0) {
                  *puVar4 = *puVar4 | 0xa0000;
                  uVar6 = FUN_004c2fd4(0x800);
                  *(undefined8 *)(puVar4 + 4) = uVar6;
                }
              }
            }
            else if ((uVar3 == 0x20000000) || (uVar3 == 0x40000000)) {
              *puVar4 = 0x2700;
              uVar6 = FUN_004a5984(0x20);
              *(undefined8 *)(puVar4 + 2) = uVar6;
              if ((uVar3 >> 0x1e & 1) == 0) {
                FUN_004c24f8(uVar6,*(undefined8 *)(puVar5 + 2));
              }
              else {
                FUN_004c2638(*(undefined8 *)(puVar5 + -0x38));
              }
            }
          }
        }
      }
      else {
        uVar1 = *DAT_00529358;
        while (((**(uint **)(puVar7 + 6) & 0x7e000000) < (uVar1 & 0x7f000000) ||
               ((uVar1 == *puVar7 && ((uVar1 & 0xff00) == 0x1200))))) {
          puVar7 = *(uint **)(puVar7 + 6);
        }
        if ((uVar1 & 0xff00) == 0x2500) {
          *DAT_00529358 = uVar1 + 0x6000000;
        }
        lVar9 = *(long *)(puVar7 + 6);
        puVar4 = (uint *)FUN_004c1584(*puVar5);
        *(uint **)(lVar9 + 0x10) = puVar4;
        *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar7 + 6);
        if ((uVar3 & 0x3c0) == 0) {
          *(uint **)(puVar4 + 4) = puVar7;
        }
        else {
          *(uint **)(puVar4 + 2) = puVar7;
          if ((*puVar5 & 0xff00) == 0x2000) {
            FUN_004c2ac4(0x200000);
            *puVar4 = *puVar4 & 0x80ffffff;
          }
          else {
            uVar8 = 0x7c380425;
          }
        }
        *(uint **)(puVar7 + 6) = puVar4;
      }
    }
    else {
      puVar4 = (uint *)FUN_004c1584(0x250f1500);
      *(uint **)(puVar10 + 2) = puVar4;
      *(uint **)(puVar4 + 6) = puVar10;
      puVar10 = (uint *)0x0;
      uVar8 = 0x7c380421;
    }
    puVar7 = puVar4;
  } while( true );
}

