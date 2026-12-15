// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_00145d38
// address: 0x145d38
// body: available
// range: 0x145d38-0x14605b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00145d38(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60);
  uVar2 = *(uint *)(param_1 + 0x5c);
  if ((((uVar1 >> 3 & 1) == 0) && (iVar4 = **(int **)(param_1 + 8), 0x303 < iVar4)) &&
     (iVar4 != 0x10000)) {
    if (uVar2 == 0xf) {
LAB_00146028:
      uVar3 = 0x12;
      goto LAB_00145e88;
    }
    if (0xf < uVar2) {
      if (uVar2 == 0x2b) goto LAB_00145e18;
      if (uVar2 < 0x2c) {
        if (uVar2 != 0x10) {
          if (uVar2 == 0x12) goto LAB_00145e18;
          goto LAB_00145da0;
        }
      }
      else if (uVar2 == 0x2f) {
        if (*(int *)(param_1 + 0x6f8) == 2) {
          uVar3 = 0x30;
          goto LAB_00145e88;
        }
      }
      else if (uVar2 != 0x30) {
        if (uVar2 == 0x2d) {
          if (*(int *)(param_1 + 0x764) == -1) goto LAB_00145e18;
          goto LAB_00145e48;
        }
        goto LAB_00145da0;
      }
LAB_00145ec0:
      uVar3 = 0x12;
      if (*(int *)(*(long *)(param_1 + 0xa8) + 0x248) != 0) {
        uVar3 = 0xd;
      }
      goto LAB_00145e88;
    }
    if (uVar2 == 9) {
LAB_00145e18:
      *(undefined4 *)(param_1 + 0x5c) = 1;
      return 1;
    }
    if (uVar2 < 10) {
      if (uVar2 == 1) {
        if (*(int *)(param_1 + 0x764) == -1) {
          return 2;
        }
LAB_00145e48:
        uVar3 = 0x2b;
        goto LAB_00145e88;
      }
      if (uVar2 != 7) goto LAB_00145da0;
      if (*(int *)(param_1 + 0x768) == 4) {
LAB_00145e5c:
        uVar3 = 0xd;
        goto LAB_00145e88;
      }
      if ((*(uint *)(param_1 + 0x44) & 1) != 0) goto LAB_00145e18;
      uVar6 = 0x1b2;
    }
    else {
      if (uVar2 == 0xb) {
        if ((*(uint *)(param_1 + 0x84) & 0xfffffffb) == 3) {
          uVar3 = 0x2f;
          goto LAB_00145e88;
        }
        if (((*(uint *)(param_1 + 0x5d4) >> 0x14 & 1) != 0) && (*(int *)(param_1 + 0x4e0) == 0))
        goto LAB_00145ea4;
        goto LAB_00145ec0;
      }
      if (uVar2 == 0xd) {
        uVar3 = 0x12;
        if (*(int *)(*(long *)(param_1 + 0xa8) + 0x248) == 1) {
          uVar3 = 0xf;
        }
        goto LAB_00145e88;
      }
LAB_00145da0:
      uVar6 = 0x1a2;
    }
    uVar5 = 0x256;
LAB_00145db4:
    FUN_0014345c(param_1,0x50,uVar5,0x44,"ssl/statem/statem_clnt.c",uVar6);
    return 0;
  }
  if (uVar2 == 0xd) {
LAB_00145ff8:
    uVar3 = 0xe;
    goto LAB_00145e88;
  }
  if (uVar2 < 0xe) {
    if (uVar2 == 3) {
      if (((*(uint *)(param_1 + 0x5d4) >> 0x14 & 1) == 0) || (*(int *)(param_1 + 0x84) == 7))
      goto LAB_00145f18;
    }
    else {
      if (uVar2 < 4) {
        if ((uVar2 == 1) && (*(int *)(param_1 + 0x760) == 0)) {
          return 2;
        }
LAB_00145f18:
        uVar3 = 0xc;
        goto LAB_00145e88;
      }
      if (uVar2 == 0xb) {
        if (*(int *)(param_1 + 200) == 0) goto LAB_00145e18;
      }
      else {
        if (uVar2 < 0xc) {
          if (uVar2 != 8) goto LAB_00145f34;
          if (*(int *)(*(long *)(param_1 + 0xa8) + 0x248) != 0) goto LAB_00145e5c;
          goto LAB_00145ff8;
        }
        if (*(int *)(param_1 + 0x84) != 2) {
          return 2;
        }
        if ((*(uint *)(param_1 + 0x5d4) >> 0x14 & 1) == 0) {
LAB_00145fcc:
          uVar3 = 0x2e;
          goto LAB_00145e88;
        }
      }
    }
  }
  else {
    if (uVar2 == 0x11) goto LAB_00146028;
    if (0x11 < uVar2) {
      if (uVar2 != 0x29) {
        if (uVar2 == 0x2e) {
          return 2;
        }
        if (uVar2 == 0x12) {
          if (*(int *)(param_1 + 200) == 0) {
            return 2;
          }
          goto LAB_00145e18;
        }
LAB_00145f34:
        uVar6 = 0x208;
        uVar5 = 599;
        goto LAB_00145db4;
      }
      iVar4 = FUN_00129120(param_1,1);
      if (iVar4 == 0) goto LAB_00145e18;
      uVar5 = FUN_0014c314(param_1);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
      goto LAB_00145f18;
    }
    if (uVar2 != 0xf) {
      if (0xf < uVar2) {
        if (*(int *)(param_1 + 0x4e0) != 1) {
          if (*(int *)(param_1 + 0x84) == 2) goto LAB_00145fcc;
          if (((uVar1 & 8) == 0) && (*(int *)(*(long *)(param_1 + 0xa8) + 0x3dc) != 0)) {
            uVar3 = 0x11;
            goto LAB_00145e88;
          }
          goto LAB_00146028;
        }
        goto LAB_00145f18;
      }
      uVar3 = 0xf;
      if (*(int *)(*(undefined8 **)(param_1 + 0xa8) + 0x49) != 1) {
        uVar3 = 0x10;
      }
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
      if (((uint)**(undefined8 **)(param_1 + 0xa8) >> 4 & 1) == 0) {
        return 1;
      }
    }
  }
LAB_00145ea4:
  uVar3 = 0x10;
LAB_00145e88:
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  return 1;
}

