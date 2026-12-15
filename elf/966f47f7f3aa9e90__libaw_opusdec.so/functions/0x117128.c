// 功能：功能未能确认；可见对 opus_decoder_get_size、opus_decoder_ctl 的调用。
// rea decompile_all
// name: opus_multistream_decoder_ctl
// address: 0x117128
// body: available
// range: 0x117128-0x1172eb inclusive
// range: 0x1172f0-0x11733b inclusive
// range: 0x117340-0x1173ab inclusive
// range: 0x1173b0-0x1173e3 inclusive
// range: 0x1173e8-0x11749b inclusive
// range: 0x1174a0-0x1174bb inclusive
// range: 0x1174c0-0x1174db inclusive
// range: 0x1174e0-0x1174f3 inclusive
// range: 0x1174f8-0x117513 inclusive
// range: 0x117518-0x11754f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00117304) */
/* WARNING: Removing unreachable block (ram,0x001171e4) */
/* WARNING: Removing unreachable block (ram,0x001171f8) */
/* WARNING: Removing unreachable block (ram,0x00117540) */
/* WARNING: Removing unreachable block (ram,0x001173f4) */
/* WARNING: Removing unreachable block (ram,0x0011720c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00117314 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong opus_multistream_decoder_ctl(long param_1,int param_2,uint *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint local_d4;
  int local_30;
  
  iVar2 = opus_decoder_get_size(2);
  iVar3 = opus_decoder_get_size(1);
  lVar7 = param_1 + 0x110;
  if (param_2 == 0xfbf) {
    if (param_3 == (uint *)0x0) {
      return 0xffffffff;
    }
    *param_3 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      iVar6 = 0;
      do {
        iVar4 = iVar3;
        if (iVar6 < *(int *)(param_1 + 8)) {
          iVar4 = iVar2;
        }
        iVar6 = iVar6 + 1;
        uVar5 = opus_decoder_ctl(lVar7,0xfbf,&local_d4);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        *param_3 = *param_3 ^ local_d4;
        lVar7 = lVar7 + (int)(iVar4 + 7U & 0xfffffff8);
      } while (iVar6 < *(int *)(param_1 + 4));
    }
    return 0;
  }
  if (param_2 < 0xfc0) {
    if (param_2 == 0xfbc) {
      iVar6 = 0;
      if (*(int *)(param_1 + 4) < 1) {
        return 0;
      }
      while( true ) {
        iVar4 = iVar3;
        if (iVar6 < *(int *)(param_1 + 8)) {
          iVar4 = iVar2;
        }
        iVar6 = iVar6 + 1;
        uVar5 = opus_decoder_ctl(lVar7,0xfbc);
        if ((int)uVar5 != 0) break;
        lVar7 = lVar7 + (int)(iVar4 + 7U & 0xfffffff8);
        if (*(int *)(param_1 + 4) <= iVar6) {
          return 0;
        }
      }
      return uVar5;
    }
    if ((param_2 != 0xfbd) && (param_2 != 0xfa9)) {
      return 0xfffffffb;
    }
  }
  else if (param_2 != 0xfc7) {
    local_30 = (int)param_3;
    if (param_2 < 0xfc8) {
      if (param_2 != 0xfc2) {
        return 0xfffffffb;
      }
      if (*(int *)(param_1 + 4) < 1) {
        return 0;
      }
      iVar6 = 0;
      while( true ) {
        iVar4 = iVar3;
        if (iVar6 < *(int *)(param_1 + 8)) {
          iVar4 = iVar2;
        }
        iVar6 = iVar6 + 1;
        uVar5 = opus_decoder_ctl(lVar7,0xfc2,local_30);
        if ((int)uVar5 != 0) break;
        lVar7 = lVar7 + (int)(iVar4 + 7U & 0xfffffff8);
        if (*(int *)(param_1 + 4) <= iVar6) {
          return 0;
        }
      }
      return uVar5;
    }
    if (param_2 != 0xfcd) {
      if (param_2 != 0x1402) {
        return 0xfffffffb;
      }
      if (local_30 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (ulong)-(uint)(*(int *)(param_1 + 4) <= local_30);
      }
      if (param_4 == (long *)0x0) {
        return 0xffffffff;
      }
      if (0 < local_30) {
        iVar6 = 0;
        do {
          iVar4 = iVar6 + 1;
          iVar1 = iVar3;
          if (iVar6 < *(int *)(param_1 + 8)) {
            iVar1 = iVar2;
          }
          lVar7 = lVar7 + (int)(iVar1 + 7U & 0xfffffff8);
          iVar6 = iVar4;
        } while (iVar4 != local_30);
      }
      *param_4 = lVar7;
      return uVar5;
    }
  }
  uVar5 = opus_decoder_ctl(lVar7,param_2,param_3);
  return uVar5;
}

