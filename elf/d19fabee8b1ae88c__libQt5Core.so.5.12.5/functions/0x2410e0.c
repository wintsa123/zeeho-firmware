// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_002410e0
// address: 0x2410e0
// body: available
// range: 0x2410e0-0x24146b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002410e0(long *param_1)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  undefined2 *__ptr;
  ulong uVar7;
  undefined2 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  short local_40a;
  int local_408;
  undefined1 local_404 [4];
  undefined2 local_400 [512];
  
  lVar11 = *param_1;
  lVar13 = param_1[9];
  lVar9 = (ulong)*(uint *)((long)param_1 + 0xc) * 2;
  puVar8 = (undefined2 *)param_1[0xc];
  lVar1 = lVar11 + lVar9;
  uVar5 = (int)param_1[2] * 2;
  if (uVar5 < 0x200) {
    __ptr = local_400;
  }
  else {
    __ptr = malloc((ulong)uVar5 << 1);
  }
  *__ptr = *(undefined2 *)(lVar11 + lVar9);
  uVar10 = 1;
  uVar15 = 1;
  iVar12 = 0;
  *puVar8 = 0;
  do {
    iVar14 = (int)uVar15;
    if (*(uint *)(param_1 + 2) <= (uint)uVar10) {
      cVar6 = (*(code *)**(undefined8 **)param_1[4])
                        ((undefined8 *)param_1[4],__ptr,uVar15,param_1[8],(long)param_1 + 0x3c,
                         *(byte *)(param_1 + 3) & 1);
      if (__ptr != local_400) {
        free(__ptr);
      }
      if (cVar6 != '\0') {
        FUN_00240aec(param_1);
      }
      return cVar6 != '\0';
    }
    lVar9 = uVar10 * 2;
    local_40a = 0;
    uVar3 = __ptr[iVar12];
    sVar4 = *(short *)(lVar1 + lVar9);
    if (sVar4 == 0x5bc) {
      uVar5 = uVar3 - 0x5d7 & 0xffff;
      uVar2 = ~(uint)(0x4941L >> ((ulong)uVar5 & 0x3f)) & 1;
      if (0xe < uVar5) {
        uVar2 = 1;
      }
      if ((uVar3 - 0x5d0 & 0xffff) < 0x1b && uVar2 != 0) {
        local_40a = uVar3 - 0xaa0;
      }
      else {
        if (1 < (ushort)(uVar3 + 0x4d6)) {
LAB_002413a8:
          uVar7 = -(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1;
          uVar15 = (ulong)(iVar14 + 1);
          *(undefined2 *)((long)__ptr + uVar7) = 0x25cc;
          *(byte *)(lVar13 + uVar7) = *(byte *)(lVar13 + uVar7) & 0xdf | 0x10;
          *(undefined1 *)(lVar13 + uVar7 + 1) = 0;
          iVar12 = iVar14;
          goto LAB_002411cc;
        }
        local_40a = uVar3 + 2;
      }
LAB_002411c8:
    }
    else {
      if (sVar4 == 0x5c1) {
        if (uVar3 == 0x5e9) {
          local_40a = -0x4d6;
        }
        else {
          if (uVar3 != 0xfb49) goto LAB_002413a8;
          local_40a = -0x4d4;
        }
        goto LAB_002411c8;
      }
      if (sVar4 == 0x5c2) {
        if (uVar3 == 0x5e9) {
          local_40a = -0x4d5;
        }
        else {
          if (uVar3 != 0xfb49) goto LAB_002413a8;
          local_40a = -0x4d3;
        }
        goto LAB_002411c8;
      }
      if (sVar4 == 0x5b7) {
        if (uVar3 == 0x5d0) {
          local_40a = -0x4d2;
          goto LAB_002411c8;
        }
      }
      else if (sVar4 == 0x5b8) {
        if (uVar3 == 0x5d0) {
          local_40a = -0x4d1;
          goto LAB_002411c8;
        }
      }
      else if (sVar4 == 0x5b9) {
        if (uVar3 == 0x5d5) {
          local_40a = -0x4b5;
          goto LAB_002411c8;
        }
      }
      else if (sVar4 == 0x5bf) {
        if (uVar3 == 0x5d1) {
          local_40a = -0x4b4;
        }
        else if (uVar3 == 0x5db) {
          local_40a = -0x4b3;
        }
        else {
          if (uVar3 != 0x5e4) goto LAB_002411cc;
          local_40a = -0x4b2;
        }
        goto LAB_002411c8;
      }
    }
LAB_002411cc:
    if (local_40a != 0) {
      cVar6 = (**(code **)(*(long *)param_1[4] + 0x10))((long *)param_1[4],&local_40a,1);
      if (cVar6 == '\0') {
        local_40a = 0;
      }
      else {
        __ptr[iVar12] = local_40a;
      }
    }
    if (local_40a == 0) {
      uVar7 = -(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1;
      *(undefined2 *)((long)__ptr + uVar7) = *(undefined2 *)(lVar1 + lVar9);
      FUN_002455c4(*(undefined2 *)(lVar1 + lVar9),&local_408,local_404);
      if (local_408 == 0) {
        *(byte *)(lVar13 + uVar7) = *(byte *)(lVar13 + uVar7) & 0xef | 0x20;
        *(char *)(lVar13 + uVar7 + 1) = local_404[0];
      }
      else {
        *(byte *)(lVar13 + uVar7) = *(byte *)(lVar13 + uVar7) & 0xdf | 0x10;
        sVar4 = *(short *)(lVar1 + lVar9);
        *(undefined1 *)(lVar13 + uVar7 + 1) = 0;
        *(byte *)(lVar13 + uVar7) =
             *(byte *)(lVar13 + uVar7) & 0x7f |
             (((ushort)(sVar4 + 0xdff5U) < 5 || (ushort)(sVar4 + 0xdfd8U) < 7) ||
             (ushort)(sVar4 + 0xdf96U) < 6) << 7;
        iVar12 = (int)uVar15;
      }
      uVar15 = (ulong)((int)uVar15 + 1);
    }
    puVar8[uVar10] = (short)iVar12;
    uVar10 = (ulong)((uint)uVar10 + 1);
  } while( true );
}

