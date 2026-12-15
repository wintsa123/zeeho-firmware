// 功能：功能未能确认；可见对 AudioFLACbitreader_read_from_client_ 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_read_rice_signed_block
// address: 0x108f60
// body: available
// range: 0x108f60-0x1091b3 inclusive
// range: 0x1091b8-0x10923b inclusive
// range: 0x109240-0x109283 inclusive
// range: 0x109288-0x109293 inclusive
// range: 0x109298-0x109317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioFLAC_bitreader_read_rice_signed_block(long *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int extraout_w8;
  uint extraout_w8_00;
  ulong uVar8;
  ulong extraout_x8;
  ulong uVar9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  int extraout_w10;
  uint uVar10;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar4 = *(uint *)((long)param_1 + 0xc);
  uVar9 = (ulong)*(uint *)((long)param_1 + 0x14);
  uVar10 = *(uint *)(param_1 + 3);
  uVar1 = 0x20 - param_4;
  iVar5 = 0;
  uVar8 = (ulong)(((int)param_1[2] + (uVar4 - *(uint *)((long)param_1 + 0x14)) * 4) * 8 - uVar10);
  do {
    while ((uint)uVar9 < uVar4) {
      uVar4 = *(int *)(*param_1 + (uVar9 & 0xffffffff) * 4) << (ulong)(uVar10 & 0x1f);
      if (uVar4 == 0) {
        iVar5 = (iVar5 + 0x20) - uVar10;
        uVar10 = 0;
        FUN_00108018((long)param_1 + 0x1c,param_1 + 4);
        uVar4 = *(uint *)((long)param_1 + 0xc);
        uVar8 = extraout_x8;
        uVar9 = extraout_x9_00;
      }
      else {
        if (uVar4 < 0x10000) {
          if (0xff < uVar4) {
            uVar4 = (byte)(&DAT_0010a308)[uVar4 >> 8] + 0x10;
            goto LAB_00109114;
          }
          uVar4 = (byte)(&DAT_0010a308)[uVar4] + 0x18;
          uVar10 = uVar4 + uVar10 + 1;
        }
        else {
          if (uVar4 < 0x1000000) {
            uVar4 = (byte)(&DAT_0010a308)[uVar4 >> 0x10] + 8;
          }
          else {
            uVar4 = (uint)(byte)(&DAT_0010a308)[uVar4 >> 0x18];
          }
LAB_00109114:
          uVar10 = uVar4 + uVar10 + 1;
        }
        uVar4 = iVar5 + uVar4;
        if (uVar10 < 0x20) goto LAB_00109128;
        uVar10 = 0;
        FUN_00108018((long)param_1 + 0x1c,param_1 + 4);
        uVar7 = (extraout_w8 + -1) - uVar4;
        uVar9 = extraout_x9;
joined_r0x00109094:
        if (param_4 != 0) {
          if (uVar7 < param_4) {
            do {
              *(int *)((long)param_1 + 0x14) = (int)uVar9;
              *(uint *)(param_1 + 3) = uVar10;
              iVar5 = AudioFLACbitreader_read_from_client_(param_1);
              if (iVar5 == 0) {
                return 0;
              }
              uVar6 = *(uint *)((long)param_1 + 0xc);
              uVar9 = (ulong)*(uint *)((long)param_1 + 0x14);
              uVar7 = ((int)param_1[2] + (uVar6 - *(uint *)((long)param_1 + 0x14)) * 4) * 8 - uVar10
              ;
            } while (uVar7 < param_4);
          }
          else {
            uVar6 = *(uint *)((long)param_1 + 0xc);
          }
          if ((uint)uVar9 < uVar6) {
            if (uVar10 == 0) {
              uVar4 = *(uint *)(*param_1 + (uVar9 & 0xffffffff) * 4) >> (ulong)(uVar1 & 0x1f) |
                      uVar4 << (ulong)(param_4 & 0x1f);
              uVar10 = param_4;
            }
            else {
              uVar2 = 0x20 - uVar10;
              uVar6 = *(uint *)(*param_1 + (uVar9 & 0xffffffff) * 4);
              if (param_4 < uVar2) {
                uVar4 = (0xffffffffU >> (ulong)(uVar10 & 0x1f) & uVar6) >>
                        (ulong)(uVar2 - param_4 & 0x1f) | uVar4 << (ulong)(param_4 & 0x1f);
                uVar10 = uVar10 + param_4;
              }
              else {
                uVar4 = 0xffffffffU >> (ulong)(uVar10 & 0x1f) & uVar6 |
                        uVar4 << (ulong)(uVar2 & 0x1f);
                FUN_00108018((long)param_1 + 0x1c,param_1 + 4);
                uVar10 = param_4 - extraout_w10;
                uVar9 = extraout_x9_01;
                uVar7 = extraout_w8_00;
                if (uVar10 != 0) {
                  uVar4 = *(uint *)(*param_1 + (extraout_x9_01 & 0xffffffff) * 4) >>
                          (ulong)(0x20 - uVar10 & 0x1f) | uVar4 << (ulong)(uVar10 & 0x1f);
                }
              }
            }
          }
          else {
            uVar4 = uVar4 << (ulong)(param_4 & 0x1f);
            uVar6 = *(uint *)(*param_1 + (uVar9 & 0xffffffff) * 4);
            if (uVar10 == 0) {
              uVar4 = uVar6 >> (ulong)(uVar1 & 0x1f) | uVar4;
              uVar10 = param_4;
            }
            else {
              uVar4 = (0xffffffffU >> (ulong)(uVar10 & 0x1f) & uVar6) >>
                      (ulong)(uVar1 - uVar10 & 0x1f) | uVar4;
              uVar10 = uVar10 + param_4;
            }
          }
        }
        param_3 = param_3 + -1;
        uVar8 = (ulong)(uVar7 - param_4);
        *param_2 = -(uVar4 & 1) ^ uVar4 >> 1;
        if (param_3 == 0) {
          *(int *)((long)param_1 + 0x14) = (int)uVar9;
          *(uint *)(param_1 + 3) = uVar10;
          return 1;
        }
        param_2 = param_2 + 1;
        iVar5 = 0;
        uVar4 = *(uint *)((long)param_1 + 0xc);
      }
    }
    if ((int)param_1[2] != 0) {
      uVar7 = (int)param_1[2] * 8;
      uVar4 = (*(uint *)(*param_1 + (uVar9 & 0xffffffff) * 4) &
              (0xffffffffU >> (ulong)(uVar7 & 0x1f) ^ 0xffffffff)) << (ulong)(uVar10 & 0x1f);
      if (uVar4 != 0) {
        if (uVar4 < 0x10000) {
          if (uVar4 < 0x100) {
            uVar7 = (byte)(&DAT_0010a308)[uVar4] + 0x18;
          }
          else {
            uVar7 = (byte)(&DAT_0010a308)[uVar4 >> 8] + 0x10;
          }
        }
        else if (uVar4 < 0x1000000) {
          uVar7 = (byte)(&DAT_0010a308)[uVar4 >> 0x10] + 8;
        }
        else {
          uVar7 = (uint)(byte)(&DAT_0010a308)[uVar4 >> 0x18];
        }
        uVar4 = iVar5 + uVar7;
        uVar10 = uVar7 + uVar10 + 1;
        if (0x1f < uVar10) goto LAB_00109024;
LAB_00109128:
        uVar7 = ((int)uVar8 + -1) - uVar4;
        goto joined_r0x00109094;
      }
      iVar5 = (iVar5 + uVar7) - uVar10;
      uVar10 = uVar10 + uVar7;
      if (0x1f < uVar10) {
LAB_00109024:
        FUN_00108018((long)param_1 + 0x1c,param_1 + 4);
        return 0;
      }
    }
    *(uint *)((long)param_1 + 0x14) = (uint)uVar9;
    *(uint *)(param_1 + 3) = uVar10;
    iVar3 = AudioFLACbitreader_read_from_client_(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = *(uint *)((long)param_1 + 0xc);
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14);
    uVar8 = (ulong)((iVar5 + ((int)param_1[2] + (uVar4 - *(uint *)((long)param_1 + 0x14)) * 4) * 8)
                   - uVar10);
  } while( true );
}

