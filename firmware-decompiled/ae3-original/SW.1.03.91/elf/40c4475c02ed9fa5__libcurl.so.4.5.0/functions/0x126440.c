// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00126440
// address: 0x126440
// body: available
// range: 0x126440-0x126753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00126440(long *param_1,undefined4 *param_2,uint param_3,int param_4,int *param_5,
            undefined1 *param_6)

{
  ushort uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  int iVar13;
  long local_70;
  int local_68 [6];
  undefined1 auStack_50 [80];
  
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 0;
  }
  if ((param_1 == (long *)0x0) || (*param_1 != 0xbab1e)) {
    uVar6 = 1;
  }
  else if ((char)param_1[0x3c] == '\0') {
    iVar13 = 0;
    for (plVar12 = (long *)param_1[1]; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
      iVar4 = FUN_00125c64(plVar12,local_68);
      lVar7 = 0;
      do {
        if ((iVar4 >> ((uint)lVar7 & 0x1f) & 1U) == 0) {
          iVar10 = -1;
        }
        else {
          iVar10 = local_68[lVar7];
          iVar13 = iVar13 + 1;
        }
        if ((iVar4 >> ((uint)lVar7 + 0x10 & 0x1f) & 1U) != 0) {
          iVar10 = local_68[lVar7];
          iVar13 = iVar13 + 1;
        }
      } while ((iVar10 != -1) && (lVar7 = lVar7 + 1, lVar7 != 5));
    }
    if (param_1[0x16] == 0) {
      local_70 = -1;
    }
    else {
      FUN_00125a68(param_1 + 0x16,&local_70);
    }
    if ((-1 < local_70) && (local_70 < param_4)) {
      param_4 = (int)local_70;
    }
    if (param_3 + iVar13 < 0xb) {
      puVar5 = auStack_50;
      bVar3 = false;
    }
    else {
      puVar5 = (undefined1 *)(*(code *)PTR_malloc_00161b18)((ulong)(param_3 + iVar13) << 3);
      if (puVar5 == (undefined1 *)0x0) {
        return 3;
      }
      bVar3 = true;
    }
    if (iVar13 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      for (plVar12 = (long *)param_1[1]; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
        iVar4 = FUN_00125c64(plVar12,local_68);
        lVar7 = 0;
        do {
          if ((iVar4 >> ((uint)lVar7 & 0x1f) & 1U) == 0) {
            iVar10 = -1;
          }
          else {
            lVar2 = uVar11 * 8;
            uVar11 = (ulong)((int)uVar11 + 1);
            *(int *)(puVar5 + lVar2) = local_68[lVar7];
            *(undefined2 *)(puVar5 + lVar2 + 4) = 1;
            iVar10 = local_68[lVar7];
          }
          if ((iVar4 >> ((uint)lVar7 + 0x10 & 0x1f) & 1U) != 0) {
            lVar2 = uVar11 * 8;
            uVar11 = (ulong)((int)uVar11 + 1);
            *(int *)(puVar5 + lVar2) = local_68[lVar7];
            *(undefined2 *)(puVar5 + lVar2 + 4) = 4;
            iVar10 = local_68[lVar7];
          }
        } while ((iVar10 != -1) && (lVar7 = lVar7 + 1, lVar7 != 5));
      }
    }
    iVar4 = (int)uVar11;
    puVar9 = param_2;
    while (iVar10 = (int)uVar11, iVar10 != param_3 + iVar4) {
      lVar7 = uVar11 * 8;
      *(undefined4 *)(puVar5 + lVar7) = *puVar9;
      *(undefined2 *)(puVar5 + lVar7 + 4) = 0;
      uVar8 = *(ushort *)(puVar9 + 1);
      if ((uVar8 & 1) != 0) {
        *(undefined2 *)(puVar5 + lVar7 + 4) = 1;
      }
      if ((uVar8 >> 1 & 1) != 0) {
        *(ushort *)(puVar5 + lVar7 + 4) = *(ushort *)(puVar5 + lVar7 + 4) | 2;
      }
      if ((uVar8 >> 2 & 1) != 0) {
        *(ushort *)(puVar5 + lVar7 + 4) = *(ushort *)(puVar5 + lVar7 + 4) | 4;
      }
      puVar9 = puVar9 + 2;
      uVar11 = (ulong)(iVar10 + 1);
    }
    if ((iVar10 == 0) || (iVar4 = FUN_0012a8e4(puVar5,uVar11,param_4), iVar4 < 1)) {
      iVar4 = 0;
    }
    else {
      for (lVar7 = 0; (uint)lVar7 < param_3; lVar7 = lVar7 + 1) {
        uVar1 = *(ushort *)(puVar5 + (ulong)(iVar13 + (uint)lVar7) * 8 + 6);
        uVar8 = uVar1 & 1;
        if (((uint)(int)(short)uVar1 >> 2 & 1) != 0) {
          uVar8 = uVar8 | 4;
        }
        if (((uint)(int)(short)uVar1 >> 1 & 1) != 0) {
          uVar8 = uVar8 | 2;
        }
        *(ushort *)((long)param_2 + lVar7 * 8 + 6) = uVar8;
      }
    }
    if (bVar3) {
      (*(code *)PTR_free_00161b20)(puVar5);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = iVar4;
    }
    if ((param_6 != (undefined1 *)0x0) && (param_2 != (undefined4 *)0x0 || iVar13 != 0)) {
      *param_6 = 1;
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 8;
  }
  return uVar6;
}

