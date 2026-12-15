// 功能：功能未能确认；检查条件 param_2 == 0x2717。
// rea decompile_all
// name: opus_custom_decoder_ctl
// address: 0x10c4c0
// body: available
// range: 0x10c4c0-0x10c5bb inclusive
// range: 0x10c5c0-0x10c5e3 inclusive
// range: 0x10c5e8-0x10c663 inclusive
// range: 0x10c668-0x10c733 inclusive
// range: 0x10c738-0x10c753 inclusive
// range: 0x10c758-0x10c767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 opus_custom_decoder_ctl(long *param_1,int param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int local_30;
  
  if (param_2 == 0x2717) {
    if (param_3 == (long *)0x0) {
      return 0xffffffff;
    }
    *(int *)param_3 = *(int *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
  }
  else if (param_2 < 0x2718) {
    if (param_2 == 0xfbc) {
      iVar2 = *(int *)((long)param_1 + 0xc);
      lVar6 = *param_1;
      uVar1 = *(uint *)(lVar6 + 8);
      uVar5 = -(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | (ulong)(uVar1 << 1) << 1
      ;
      lVar3 = uVar5 + (long)(iVar2 * 0x18) * 2 + (long)(((int)param_1[1] + 0x800) * iVar2) * 4 +
              0x54;
      memset(param_1 + 5,0,
             (long)(int)((iVar2 * 0x18 + uVar1 * 8 +
                         ((*(int *)(lVar6 + 4) + 0x800) * iVar2 + 0x15) * 2) * 2) - 0x28);
      lVar4 = 0;
      iVar2 = *(int *)(lVar6 + 8) * 2;
      if (0 < iVar2) {
        do {
          *(undefined2 *)((long)param_1 + lVar4 * 2 + uVar5 + lVar3) = 0x9000;
          *(undefined2 *)((long)param_1 + lVar4 * 2 + lVar3) = 0x9000;
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar2);
      }
    }
    else if (param_2 < 0xfbd) {
      if (param_2 != 0xfbb) {
        return 0xfffffffb;
      }
      if (param_3 == (long *)0x0) {
        return 0xffffffff;
      }
      iVar2 = 0;
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar2 = (int)param_1[1] / *(int *)((long)param_1 + 0x14);
      }
      *(int *)param_3 = iVar2;
    }
    else if (param_2 == 0xfbf) {
      if (param_3 == (long *)0x0) {
        return 0xffffffff;
      }
      *(int *)param_3 = (int)param_1[5];
    }
    else {
      if (param_2 != 0xfc1) {
        return 0xfffffffb;
      }
      if (param_3 == (long *)0x0) {
        return 0xffffffff;
      }
      *(int *)param_3 = (int)param_1[7];
    }
  }
  else {
    local_30 = (int)param_3;
    if (param_2 == 0x271c) {
      if (local_30 < 1) {
        return 0xffffffff;
      }
      if (*(int *)(*param_1 + 8) < local_30) {
        return 0xffffffff;
      }
      *(int *)((long)param_1 + 0x1c) = local_30;
    }
    else if (param_2 < 0x271d) {
      if (param_2 == 0x2718) {
        if (1 < local_30 - 1U) {
          return 0xffffffff;
        }
        *(int *)(param_1 + 2) = local_30;
      }
      else {
        if (param_2 != 0x271a) {
          return 0xfffffffb;
        }
        if (local_30 < 0) {
          return 0xffffffff;
        }
        if (*(int *)(*param_1 + 8) <= local_30) {
          return 0xffffffff;
        }
        *(int *)(param_1 + 3) = local_30;
      }
    }
    else if (param_2 == 0x271f) {
      if (param_3 == (long *)0x0) {
        return 0xffffffff;
      }
      *param_3 = *param_1;
    }
    else {
      if (param_2 != 0x2720) {
        return 0xfffffffb;
      }
      *(int *)(param_1 + 4) = local_30;
    }
  }
  return 0;
}

