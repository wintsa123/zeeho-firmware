// 功能：功能未能确认；检查 uVar5 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: AudioWAVadpcm_decoder
// address: 0x105378
// body: available
// range: 0x105378-0x10553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioWAVadpcm_decoder(long param_1,long param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint local_80 [8];
  uint local_60 [8];
  long local_40 [8];
  
  if (0 < param_5) {
    lVar3 = 0;
    do {
      local_40[lVar3] = param_1;
      param_1 = param_1 + 4;
      local_60[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < param_5);
  }
  if (0 < param_3) {
    do {
      iVar4 = 0;
      do {
        if (0 < param_5) {
          lVar3 = 0;
          piVar7 = param_4;
          do {
            iVar9 = piVar7[8];
            iVar1 = *piVar7;
            iVar2 = *(int *)(&DAT_00110630 + (long)iVar9 * 4);
            if (local_60[lVar3] == 0) {
              lVar6 = local_40[lVar3];
              local_60[lVar3] = 1;
              uVar5 = (uint)*(char *)(lVar6 + (iVar4 >> 1));
              local_80[lVar3] = uVar5;
              uVar5 = uVar5 & 0xf;
              iVar9 = iVar9 + *(int *)(&DAT_00110798 + (long)(int)uVar5 * 4);
              if (iVar9 < 0) goto LAB_00105538;
LAB_0010545c:
              if (0x58 < iVar9) {
                iVar9 = 0x58;
              }
            }
            else {
              uVar5 = local_80[lVar3] >> 4 & 0xf;
              local_60[lVar3] = (uint)(local_60[lVar3] == 0);
              iVar9 = iVar9 + *(int *)(&DAT_00110798 + (long)(int)uVar5 * 4);
              if (-1 < iVar9) goto LAB_0010545c;
LAB_00105538:
              iVar9 = 0;
            }
            iVar8 = (iVar2 >> 3) + iVar2;
            if ((uVar5 & 4) == 0) {
              iVar8 = iVar2 >> 3;
            }
            if ((uVar5 >> 1 & 1) != 0) {
              iVar8 = iVar8 + (iVar2 >> 1);
            }
            if ((uVar5 & 1) != 0) {
              iVar8 = iVar8 + (iVar2 >> 2);
            }
            if ((uVar5 & 8) != 0) {
              iVar8 = -iVar8;
            }
            iVar8 = iVar8 + iVar1;
            if (iVar8 < -0x8000) {
              iVar8 = -0x8000;
            }
            if (0x7fff < iVar8) {
              iVar8 = 0x7fff;
            }
            *(short *)(param_2 + lVar3 * 2) = (short)iVar8;
            lVar3 = lVar3 + 1;
            *piVar7 = iVar8;
            piVar7[8] = iVar9;
            piVar7 = piVar7 + 1;
          } while ((int)lVar3 < param_5);
          param_2 = param_2 + ((ulong)(param_5 - 1) + 1) * 2;
          param_3 = param_3 - param_5;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 8);
      lVar3 = 0;
      if (0 < param_5) {
        do {
          local_40[lVar3] = local_40[lVar3] + (long)(param_5 << 2);
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < param_5);
      }
    } while (0 < param_3);
  }
  return;
}

