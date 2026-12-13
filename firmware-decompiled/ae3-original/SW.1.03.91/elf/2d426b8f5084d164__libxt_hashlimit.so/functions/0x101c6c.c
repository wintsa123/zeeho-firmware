// 功能：功能未能确认；可见将 60000 写入 pcVar8 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00101c6c
// address: 0x101c6c
// body: available
// range: 0x101c6c-0x101d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c6c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint extraout_w8;
  uint extraout_w8_00;
  int extraout_w9;
  int extraout_w9_00;
  undefined1 auVar12 [12];
  
  uVar10 = *(uint *)(param_1 + 0x18);
  pcVar8 = *(code **)(param_1 + 8);
  if ((uVar10 & 3) == 0) {
    auVar12 = (**(code **)(_xt_params + 0x28))(2,"You have to specify --hashlimit");
    uVar10 = auVar12._8_4_;
    param_1 = auVar12._0_8_;
  }
  uVar9 = uVar10 & 0x800;
  if ((uVar10 >> 0xb & 1) == 0) {
    *(int *)(pcVar8 + 0x28) = **(int **)(param_1 + 0x10) * 1000;
  }
  if ((*(uint *)(pcVar8 + 0x10) >> 5 & 1) != 0) {
    if ((uVar10 >> 7 & 1) == 0) {
      iVar5 = 0;
    }
    else {
      uVar6 = (ulong)*(uint *)(pcVar8 + 0x18);
      uVar2 = FUN_00101b14(*(undefined4 *)(pcVar8 + 0x14));
      if (uVar6 < uVar2) {
        pcVar8 = *(code **)(_xt_params + 0x28);
        uVar6 = uVar2;
        uVar2 = (*pcVar8)(2,"burst cannot be smaller than %lub");
      }
      uVar7 = 0;
      if (uVar2 != 0) {
        uVar7 = uVar6 / uVar2;
      }
      iVar5 = (int)uVar7;
      if (uVar6 != uVar7 * uVar2) {
        iVar5 = iVar5 + 1;
      }
      if (uVar9 == 0) {
        *(undefined4 *)(pcVar8 + 0x28) = 60000;
      }
    }
    *(int *)(pcVar8 + 0x18) = iVar5;
    return;
  }
  if (*(uint *)(pcVar8 + 0x18) < 0x2711) {
    return;
  }
  lVar3 = FUN_00101b34();
  auVar12._8_4_ = *(uint *)(lVar3 + 0x18);
  auVar12._0_8_ = lVar3;
  pcVar8 = *(code **)(lVar3 + 8);
  if ((*(uint *)(lVar3 + 0x18) & 3) == 0) {
    auVar12 = (**(code **)(_xt_params + 0x28))(2,"You have to specify --hashlimit");
  }
  uVar9 = auVar12._8_4_;
  uVar10 = uVar9 & 0x800;
  if ((uVar9 >> 0xb & 1) == 0) {
    *(int *)(pcVar8 + 0x120) = **(int **)(auVar12._0_8_ + 0x10) * 1000;
  }
  if ((*(uint *)(pcVar8 + 0x110) >> 5 & 1) != 0) {
    if ((uVar9 >> 7 & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar2 = *(ulong *)(pcVar8 + 0x108);
      uVar4 = FUN_00101b14(*(undefined8 *)(pcVar8 + 0x100));
      uVar7 = uVar4;
      if (uVar2 < uVar4) {
        pcVar8 = *(code **)(_xt_params + 0x28);
        uVar4 = (*pcVar8)(2,"burst cannot be smaller than %lub");
      }
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = (uVar2 & 0xffffffff) / uVar4;
      }
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = uVar2 / uVar4;
      }
      if (uVar2 != uVar1 * uVar7) {
        uVar6 = (ulong)((int)uVar6 + 1);
      }
      if (uVar10 == 0) {
        *(undefined4 *)(pcVar8 + 0x120) = 60000;
      }
    }
    *(ulong *)(pcVar8 + 0x108) = uVar6;
    return;
  }
  if (*(ulong *)(pcVar8 + 0x108) < 0xf4241) {
    return;
  }
  lVar3 = FUN_00101b60();
  uVar10 = *(uint *)(lVar3 + 0x18);
  pcVar8 = *(code **)(lVar3 + 8);
  puVar11 = *(uint **)(lVar3 + 0x10);
  if ((uVar10 & 3) == 0) {
    (**(code **)(_xt_params + 0x28))(2,"You have to specify --hashlimit");
  }
  if ((uVar10 >> 0xb & 1) == 0) {
    *(uint *)(pcVar8 + 0x120) = *puVar11 * 1000;
  }
  uVar9 = *(uint *)(pcVar8 + 0x110) & 0x20;
  if ((*(uint *)(pcVar8 + 0x110) >> 5 & 1) == 0) {
    if (*(ulong *)(pcVar8 + 0x108) < 0xf4241) goto LAB_00101ef0;
    FUN_00101b60();
  }
  else {
    if ((uVar10 >> 7 & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar2 = *(ulong *)(pcVar8 + 0x108);
      uVar4 = FUN_00101b14(*(undefined8 *)(pcVar8 + 0x100));
      uVar7 = uVar4;
      iVar5 = extraout_w9;
      uVar9 = extraout_w8;
      if (uVar2 < uVar4) {
        pcVar8 = *(code **)(_xt_params + 0x28);
        uVar4 = (*pcVar8)(2,"burst cannot be smaller than %lub");
        iVar5 = extraout_w9_00;
        uVar9 = extraout_w8_00;
      }
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = (uVar2 & 0xffffffff) / uVar4;
      }
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = uVar2 / uVar4;
      }
      if (uVar2 != uVar1 * uVar7) {
        uVar6 = (ulong)((int)uVar6 + 1);
      }
      if (iVar5 == 0) {
        *(undefined4 *)(pcVar8 + 0x120) = 60000;
      }
    }
    *(ulong *)(pcVar8 + 0x108) = uVar6;
LAB_00101ef0:
    if ((uVar10 >> 0xc & 1) == 0) {
      return;
    }
    if (uVar9 == 0) {
      uVar6 = 0;
      if ((ulong)*puVar11 != 0) {
        uVar6 = *(ulong *)(pcVar8 + 0x100) / (ulong)*puVar11;
      }
      *(ulong *)(pcVar8 + 0x100) = uVar6;
    }
    if (*(int *)(pcVar8 + 0x124) != 0) {
      return;
    }
    if (uVar9 != 0) {
      uVar10 = 1;
      goto LAB_00101f18;
    }
  }
  uVar10 = *puVar11;
LAB_00101f18:
  *(uint *)(pcVar8 + 0x124) = uVar10;
  return;
}

