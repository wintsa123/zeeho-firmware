// 功能：功能未能确认；可见对 snd_pcm_format_physical_width、snd_pcm_format_silence_64 的调用。
// rea decompile_all
// name: snd_pcm_area_silence
// address: 0x15ab28
// body: available
// range: 0x15ab28-0x15ad3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_area_silence(long *param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  if (*param_1 != 0) {
    pbVar7 = (byte *)FUN_00157fa4();
    uVar6 = snd_pcm_format_physical_width(param_4);
    uVar8 = snd_pcm_format_silence_64(param_4);
    uVar2 = *(uint *)((long)param_1 + 0xc);
    if (((uVar2 == uVar6) && (uVar2 != 0x18)) && (((ulong)pbVar7 & 7) == 0)) {
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (param_3 * uVar2 & 0xffffffc0) / uVar2;
      }
      lVar9 = (ulong)(param_3 * uVar2 >> 6) * 8;
      param_3 = param_3 - uVar4;
      for (lVar10 = 0; lVar9 != lVar10; lVar10 = lVar10 + 8) {
        *(undefined8 *)(pbVar7 + lVar10) = uVar8;
      }
      pbVar7 = pbVar7 + lVar9;
      if (param_3 == 0) {
        return 0;
      }
    }
    uVar4 = uVar2 >> 3;
    if (uVar6 == 0x10) {
      while (param_3 = param_3 + -1, param_3 != -1) {
        *(short *)pbVar7 = (short)uVar8;
        pbVar7 = pbVar7 + uVar4;
      }
    }
    else {
      bVar3 = (byte)uVar8;
      if ((int)uVar6 < 0x11) {
        if (uVar6 == 4) {
          uVar6 = *(uint *)(param_1 + 1) & 7;
          while (param_3 = param_3 + -1, param_3 != -1) {
            bVar5 = uVar6 == 0;
            uVar6 = uVar6 + (uVar2 & 7);
            bVar1 = bVar3 & 0xf | *pbVar7 & 0xf0;
            if (bVar5) {
              bVar1 = bVar3 & 0xf0 | *pbVar7 & 0xf;
            }
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + uVar4;
            if (uVar6 == 8) {
              pbVar7 = pbVar7 + 1;
              uVar6 = 0;
            }
          }
        }
        else {
          if (uVar6 != 8) {
LAB_0015abec:
            (*(code *)snd_err_msg)
                      ("pcm.c",0xbe2,"snd_pcm_area_silence",0,"invalid format width %d",uVar6);
            return 0xffffffea;
          }
          while (param_3 = param_3 + -1, param_3 != -1) {
            *pbVar7 = bVar3;
            pbVar7 = pbVar7 + uVar4;
          }
        }
      }
      else if (uVar6 == 0x20) {
        while (param_3 = param_3 + -1, param_3 != -1) {
          *(int *)pbVar7 = (int)uVar8;
          pbVar7 = pbVar7 + uVar4;
        }
      }
      else if (uVar6 == 0x40) {
        while (param_3 = param_3 + -1, param_3 != -1) {
          *(undefined8 *)pbVar7 = uVar8;
          pbVar7 = pbVar7 + uVar4;
        }
      }
      else {
        if (uVar6 != 0x18) goto LAB_0015abec;
        while (param_3 = param_3 + -1, param_3 != -1) {
          *pbVar7 = bVar3;
          pbVar7[1] = (byte)((ulong)uVar8 >> 8);
          pbVar7[2] = (byte)((ulong)uVar8 >> 0x10);
          pbVar7 = pbVar7 + uVar4;
        }
      }
    }
  }
  return 0;
}

