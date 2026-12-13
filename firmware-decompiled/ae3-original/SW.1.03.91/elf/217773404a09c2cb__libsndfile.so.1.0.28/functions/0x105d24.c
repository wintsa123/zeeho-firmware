// 功能：功能未能确认；可见将 10 写入 DAT_0015f5b4 的操作。
// rea decompile_all
// name: sf_seek
// address: 0x105d24
// body: available
// range: 0x105d24-0x105f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sf_seek(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    DAT_0015f5b4 = 10;
    return 0;
  }
  if ((*(int *)(param_1 + 0x3140) == 0) && (iVar3 = FUN_0012e8ac(), iVar3 == 0)) {
    uVar4 = 0xd;
LAB_00105d6c:
    *(undefined4 *)(param_1 + 0x2f88) = uVar4;
    return 0;
  }
  if (*(int *)(param_1 + 0x2f80) != 0x1234c0de) {
    uVar4 = 10;
    goto LAB_00105d6c;
  }
  *(undefined4 *)(param_1 + 0x2f88) = 0;
  if (*(int *)(param_1 + 0x2fd0) == 0) {
    uVar4 = 0x29;
    goto LAB_00105db0;
  }
  uVar1 = param_3 & 0x30;
  if (uVar1 == 0x20) {
    bVar2 = *(int *)(param_1 + 0x121c) == 0x10;
LAB_00105dd0:
    if (bVar2) {
      uVar4 = 0x2b;
      goto LAB_00105db0;
    }
  }
  else if (uVar1 == 0x10) {
    bVar2 = *(int *)(param_1 + 0x121c) == 0x20;
    goto LAB_00105dd0;
  }
  if (param_3 == 0x11) {
    lVar5 = *(long *)(param_1 + 0x3068);
LAB_00105e70:
    if (param_2 == 0) {
      return lVar5;
    }
LAB_00105e20:
    param_2 = param_2 + lVar5;
LAB_00105e24:
    if (*(int *)(param_1 + 0x2f88) != 0) {
      return -1;
    }
  }
  else {
    if (0x11 < (int)param_3) {
      if (param_3 == 0x21) {
        lVar5 = *(long *)(param_1 + 0x3070);
        goto LAB_00105e70;
      }
      if ((int)param_3 < 0x22) {
        if (param_3 == 0x12) {
LAB_00105e80:
          lVar5 = *(long *)(param_1 + 0x2fb8);
          goto LAB_00105e20;
        }
        bVar2 = param_3 == 0x20;
      }
      else {
        if (param_3 == 0x22) goto LAB_00105e80;
        bVar2 = param_3 == 0x30;
      }
LAB_00105f2c:
      if (bVar2) goto LAB_00105e2c;
LAB_00105f18:
      uVar4 = 0x28;
LAB_00105e60:
      param_2 = 0;
      *(undefined4 *)(param_1 + 0x2f88) = uVar4;
      goto LAB_00105e24;
    }
    if (param_3 == 1) {
      uVar6 = *(uint *)(param_1 + 0x121c);
      if (param_2 == 0) {
        if (uVar6 == 0x10) {
          return *(long *)(param_1 + 0x3068);
        }
        if (uVar6 == 0x20) {
          return *(long *)(param_1 + 0x3070);
        }
      }
      else if (uVar6 == 0x10) {
        lVar5 = *(long *)(param_1 + 0x3068);
        goto LAB_00105e20;
      }
      if ((uVar6 & 0xffffffef) == 0x20) {
        lVar5 = *(long *)(param_1 + 0x3070);
        goto LAB_00105e20;
      }
      uVar4 = 0x2a;
      goto LAB_00105e60;
    }
    if (1 < (int)param_3) {
      if (param_3 == 2) goto LAB_00105e80;
      bVar2 = param_3 == 0x10;
      goto LAB_00105f2c;
    }
    if (param_3 != 0) goto LAB_00105f18;
  }
LAB_00105e2c:
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if (-1 < param_2) {
LAB_00105e98:
      if (*(code **)(param_1 + 0x3108) != (code *)0x0) {
        uVar6 = *(uint *)(param_1 + 0x121c);
        if ((param_3 & 0x30) != 0) {
          uVar6 = uVar1;
        }
        lVar5 = (**(code **)(param_1 + 0x3108))(param_1,uVar6,param_2);
        if (uVar6 == 0x20) {
          *(long *)(param_1 + 0x3070) = lVar5;
        }
        else if (uVar6 == 0x30) {
          uVar6 = 0x10;
          *(long *)(param_1 + 0x3068) = lVar5;
          *(long *)(param_1 + 0x3070) = lVar5;
        }
        else if (uVar6 == 0x10) {
          *(long *)(param_1 + 0x3068) = lVar5;
        }
        *(uint *)(param_1 + 0x3060) = uVar6;
        return lVar5;
      }
      uVar4 = 0x2a;
      goto LAB_00105db0;
    }
  }
  else if ((-1 < param_2) && (param_2 <= *(long *)(param_1 + 0x2fb8))) goto LAB_00105e98;
  uVar4 = 0x28;
LAB_00105db0:
  *(undefined4 *)(param_1 + 0x2f88) = uVar4;
  return -1;
}

