// 功能：功能未能确认；检查 uVar4 与掩码 0x3d0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00469cb8
// address: 0x469cb8
// body: available
// range: 0x469cb8-0x46a037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00469cb8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint local_20 [4];
  undefined8 local_10;
  
  uVar9 = param_1 | 0x7c380425;
  uVar2 = param_1 | 0x7c3807f1;
  puVar11 = (uint *)0x0;
  local_20[0] = 0x7f000000;
  local_10 = 0;
  puVar8 = local_20;
  do {
    uVar4 = FUN_004694b8(uVar9);
    puVar3 = DAT_004be038;
    if ((param_1 & uVar4) != 0) {
      return local_10;
    }
    uVar1 = *DAT_004be038;
    if ((puVar11 == (uint *)0x0) || (uVar1 != 0x27031402)) {
      uVar9 = param_1 | 0x7c3807e1;
      if ((uVar4 & 0x3d0) == 0) {
        puVar5 = (uint *)FUN_00468264();
        *(uint **)(puVar8 + 4) = puVar5;
        *(uint **)(puVar5 + 6) = puVar8;
        if ((uVar4 & 0x7c380005) == 0) {
          uVar9 = 0x7c380425;
        }
        else if (uVar4 == 0x200000) {
          puVar11 = puVar5;
        }
        else {
          uVar9 = uVar2;
          if (uVar4 < 0x200001) {
            if (uVar4 == 4) {
              uVar6 = *(undefined8 *)(puVar3 + 2);
              lVar7 = FUN_00408b94(0x80);
              *(long *)(puVar5 + 2) = lVar7;
              *puVar5 = 0x2100;
              *(long *)(puVar5 + 4) = lVar7 + 0x40;
              FUN_00486f50(lVar7,uVar6,1);
              FUN_00486f50(lVar7 + 0x40,uVar6,3);
            }
            else if (uVar4 < 5) {
              if (uVar4 == 1) {
                puVar5 = (uint *)FUN_00469cb8(2);
                *(uint **)(puVar8 + 4) = puVar5;
                if (puVar5 == (uint *)0x0) {
                  FUN_00468adc("Empty sequence");
                  goto LAB_00469eb8;
                }
                *(uint **)(puVar5 + 6) = puVar8;
              }
            }
            else {
LAB_00469eb8:
              if (uVar4 == 0x80000) {
LAB_0046a00c:
                uVar6 = FUN_0046a038();
                *(undefined8 *)(puVar5 + 2) = uVar6;
              }
              else if (uVar4 == 0x100000) {
                FUN_004694b8(0xe001);
                FUN_004681b0();
                if ((puVar3[1] & 1) != 0) goto LAB_0046a00c;
              }
            }
          }
          else {
            if (uVar4 == 0x10000000) {
              uVar6 = *(undefined8 *)(puVar3 + 2);
              *puVar5 = 0x1900;
              uVar6 = FUN_004687e4(*(undefined8 *)(puVar3 + -0x16),uVar6);
              *(undefined8 *)(puVar5 + 4) = uVar6;
              goto LAB_0046a00c;
            }
            if (uVar4 < 0x10000001) {
              if ((uVar4 == 0x4000000) || (uVar4 == 0x8000000)) {
                uVar6 = *(undefined8 *)(puVar3 + 2);
                *puVar5 = 0x2700;
                lVar7 = FUN_00468784(*(undefined8 *)(puVar3 + -0x1a),uVar6);
                if (lVar7 == 0) {
                  uVar6 = FUN_004687e4(*(undefined8 *)(puVar3 + -0x1c),uVar6);
                  *(undefined8 *)(puVar5 + 2) = uVar6;
                }
                else {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  *puVar5 = 0x1800;
                  puVar5[2] = uVar1;
                }
                if ((uVar4 >> 0x1b & 1) != 0) {
                  *puVar5 = *puVar5 | 0xa0000;
                  uVar6 = FUN_00469cb8(0x800);
                  *(undefined8 *)(puVar5 + 4) = uVar6;
                }
              }
            }
            else if ((uVar4 == 0x20000000) || (uVar4 == 0x40000000)) {
              *puVar5 = 0x2700;
              uVar6 = FUN_00408b94(0x20);
              *(undefined8 *)(puVar5 + 2) = uVar6;
              if ((uVar4 >> 0x1e & 1) == 0) {
                FUN_004691d0(uVar6,*(undefined8 *)(puVar3 + 2));
              }
              else {
                FUN_00469310(*(undefined8 *)(puVar3 + -0x38));
              }
            }
          }
        }
      }
      else {
        while ((puVar10 = *(uint **)(puVar8 + 6), (*puVar10 & 0x7e000000) < (uVar1 & 0x7f000000) ||
               ((*puVar8 == uVar1 && ((uVar1 & 0xff00) == 0x1200))))) {
          puVar8 = puVar10;
        }
        if ((uVar1 & 0xff00) == 0x2500) {
          *DAT_004be038 = uVar1 + 0x6000000;
        }
        puVar5 = (uint *)FUN_00468264(*puVar3);
        uVar6 = *(undefined8 *)(puVar8 + 6);
        *(uint **)(puVar10 + 4) = puVar5;
        *(undefined8 *)(puVar5 + 6) = uVar6;
        if ((uVar4 & 0x3c0) == 0) {
          *(uint **)(puVar5 + 4) = puVar8;
        }
        else {
          uVar4 = *puVar3;
          *(uint **)(puVar5 + 2) = puVar8;
          if ((uVar4 & 0xff00) == 0x2000) {
            FUN_004694b8(0x200000);
            *puVar5 = *puVar5 & 0x80ffffff;
          }
          else {
            uVar9 = 0x7c380425;
          }
        }
        *(uint **)(puVar8 + 6) = puVar5;
      }
    }
    else {
      puVar5 = (uint *)FUN_00468264(0x250f1500);
      *(uint **)(puVar11 + 2) = puVar5;
      *(uint **)(puVar5 + 6) = puVar11;
      puVar11 = (uint *)0x0;
      uVar9 = 0x7c380421;
    }
    puVar8 = puVar5;
  } while( true );
}

