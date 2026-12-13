// 功能：功能未能确认；可见对 log、exp 的调用。
// rea decompile_all
// name: FUN_00184c14
// address: 0x184c14
// body: available
// range: 0x184c14-0x184e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00184c14(long *param_1,uint *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  
  uVar8 = 0;
  uVar6 = 0;
  do {
    lVar9 = *param_1;
    if (*(ulong *)(lVar9 + 0x30) <= uVar6) {
      return 0;
    }
    if (((*param_2 | 4) & (*(uint *)(*(long *)(lVar9 + 0x38) + uVar6 * 4) ^ 0xffffffff)) == 0) {
      if (param_2[4] <= uVar8) {
        return 0xffffffea;
      }
      lVar4 = uVar8 * 4;
      if (*(char *)(*(long *)(param_2 + 6) + uVar8) != '\0') goto LAB_00184d94;
      lVar5 = *(long *)(param_2 + 8);
      lVar7 = (uVar6 & 0xffffffff) * 0xc;
      lVar1 = *(long *)(lVar9 + 0x48) + lVar7;
      uVar3 = *(uint *)(*(long *)(lVar9 + 0x48) + lVar7);
      uVar2 = uVar3 & 0x3c0;
      if (uVar2 == 0x140) {
        fVar10 = *(float *)(lVar1 + 8);
        goto LAB_00184d90;
      }
      if (uVar2 < 0x141) {
        if (uVar2 == 0x80) {
          if ((uVar3 >> 4 & 1) == 0) {
            dVar11 = (double)*(float *)(lVar1 + 8) * 0.25 + (double)*(float *)(lVar1 + 4) * 0.75;
          }
          else {
            dVar11 = log((double)*(float *)(lVar1 + 4));
            dVar12 = log((double)*(float *)(*(long *)(lVar9 + 0x48) + lVar7 + 8));
            dVar11 = dVar12 * 0.25 + dVar11 * 0.75;
LAB_00184df0:
            dVar11 = exp(dVar11);
          }
LAB_00184df4:
          fVar10 = (float)dVar11;
LAB_00184d90:
          *(float *)(lVar5 + lVar4) = fVar10;
        }
        else {
          if (uVar2 < 0x81) {
            if (uVar2 == 0x40) {
              fVar10 = *(float *)(lVar1 + 4);
              goto LAB_00184d90;
            }
          }
          else {
            if (uVar2 == 0xc0) {
              if ((uVar3 >> 4 & 1) == 0) {
                fVar10 = (*(float *)(lVar1 + 4) + *(float *)(lVar1 + 8)) * 0.5;
              }
              else {
                fVar10 = sqrtf(*(float *)(lVar1 + 4) * *(float *)(lVar1 + 8));
              }
              goto LAB_00184d90;
            }
            if (uVar2 == 0x100) {
              if ((uVar3 >> 4 & 1) != 0) {
                dVar11 = log((double)*(float *)(lVar1 + 4));
                dVar12 = log((double)*(float *)(*(long *)(lVar9 + 0x48) + lVar7 + 8));
                dVar11 = dVar12 * 0.75 + dVar11 * 0.25;
                goto LAB_00184df0;
              }
              dVar11 = (double)*(float *)(lVar1 + 8) * 0.75 + (double)*(float *)(lVar1 + 4) * 0.25;
              goto LAB_00184df4;
            }
          }
LAB_00184d18:
          *(undefined4 *)(lVar5 + lVar4) = 0;
        }
      }
      else if (uVar2 == 0x240) {
        *(undefined4 *)(lVar5 + lVar4) = 0x3f800000;
      }
      else {
        if (uVar2 < 0x241) goto LAB_00184d18;
        if (uVar2 == 0x280) {
          *(undefined4 *)(lVar5 + lVar4) = 0x42c80000;
        }
        else {
          if (uVar2 != 0x2c0) goto LAB_00184d18;
          *(undefined4 *)(lVar5 + lVar4) = 0x43dc0000;
        }
      }
LAB_00184d94:
      uVar8 = uVar8 + 1;
      (**(code **)(*param_1 + 0x60))(*param_3,uVar6,*(long *)(param_2 + 8) + lVar4);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

