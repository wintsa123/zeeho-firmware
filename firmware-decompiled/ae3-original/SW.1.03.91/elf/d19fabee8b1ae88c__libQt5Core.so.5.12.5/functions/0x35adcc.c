// 功能：功能未能确认；检查 uVar10 与掩码 0x533 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0035adcc
// address: 0x35adcc
// body: available
// range: 0x35adcc-0x35b123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0035adcc(ushort *param_1,int param_2,long param_3,uint *param_4)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  long lVar7;
  uint uVar8;
  ushort *puVar9;
  ulong uVar10;
  
  puVar6 = param_1 + 1;
  uVar4 = *param_1;
  uVar5 = (uint)uVar4;
  *param_4 = (uint)uVar4;
  if ((uVar4 - 0x21 & 0xffff) < 0x41) {
    uVar8 = FUN_0035ad7c(uVar4);
    uVar8 = uVar8 & 0xffff;
    uVar3 = uVar5 - uVar8 & 0xffff;
    puVar9 = param_1 + 2;
    if (2 < (uVar3 - 6 & 0xffff) && uVar3 != 0xc) {
      puVar9 = puVar6;
    }
    param_4[1] = (uint)(1 < (uVar3 - 2 & 0xffff) && (uVar5 - uVar8 & 0xfffd) != 8);
    if (uVar8 == 0x3b) {
      uVar5 = 0x1f;
LAB_0035aeb4:
      *param_4 = uVar5;
    }
    else {
      if (0x3b < uVar8) {
        if (uVar8 == 0x48) {
          uVar5 = 0x20;
        }
        else {
          if (uVar8 != 0x55) goto LAB_0035ae90;
          uVar5 = (uint)*puVar9;
          puVar9 = puVar9 + 1;
        }
        goto LAB_0035aeb4;
      }
      if (uVar8 == 0x21) {
        uVar5 = 0x1d;
        goto LAB_0035aeb4;
      }
      if (uVar8 == 0x2e) {
        uVar5 = 0x1e;
        goto LAB_0035aeb4;
      }
    }
LAB_0035ae90:
    uVar5 = (uint)(ushort)*param_4;
  }
  else {
    param_4[1] = 0;
    puVar9 = puVar6;
  }
  if (uVar5 < 0x1b) {
    if (0x10 < uVar5) {
      return puVar9;
    }
    if (uVar5 < 6) {
      return (ushort *)0x0;
    }
    if (uVar5 < 0xe) {
      return puVar9;
    }
    if (uVar5 < 0xf) {
      return (ushort *)0x0;
    }
    puVar6 = puVar9 + 2;
    uVar4 = puVar9[1];
    if (*puVar9 != 9) {
      param_4[2] = (uint)*puVar9;
      param_4[3] = (uint)uVar4;
      return puVar6;
    }
    lVar7 = 0;
    while (lVar7 != 0x18) {
      lVar2 = lVar7 + 4;
      *(undefined4 *)((long)param_4 + lVar7 + 8) =
           *(undefined4 *)(&DAT_004601a4 + lVar7 + (ulong)uVar4 * 4);
      lVar7 = lVar2;
      if (*(int *)(&DAT_004601a4 + lVar2 + (ulong)uVar4 * 4 + -4) == -1) {
        uVar8 = 0x1f;
        if (uVar5 == 0x10) {
          uVar8 = 0x1d;
        }
        *param_4 = uVar8;
        return puVar6;
      }
    }
    param_4[2] = (uint)puVar9[2];
    uVar5 = (uint)puVar9[3];
    goto LAB_0035afbc;
  }
  if (uVar5 == 0x1f) {
LAB_0035af80:
    puVar6 = puVar9 + 1;
    uVar4 = *puVar9;
    uVar8 = (uint)uVar4;
    if ((param_2 != 0) && ((uVar4 & 0xfc00) == 0xd800)) {
      puVar6 = puVar9 + 2;
      uVar8 = ((uVar4 & 0x3ff) << 10 | puVar9[1] & 0x3ff) + 0x10000;
    }
    uVar5 = 0xffffffff;
    param_4[2] = uVar8;
  }
  else {
    if (uVar5 < 0x20) {
      if (uVar5 == 0x1d) goto LAB_0035af80;
      if (uVar5 != 0x1e) {
        return (ushort *)0x0;
      }
      uVar5 = 0x1d;
    }
    else {
      if (uVar5 != 0x20) {
        if (2 < uVar5 - 0x6e) {
          return (ushort *)0x0;
        }
        if (uVar5 == 0x70) {
          puVar6 = puVar9 + ((ulong)*puVar9 - 1);
        }
        else {
          puVar6 = puVar9 + 0x10;
        }
        uVar5 = *puVar6 - 0x62 & 0xffff;
        if (0xb < uVar5) goto LAB_0035af64;
        uVar10 = 1L << ((ulong)uVar5 & 0x3f);
        if ((uVar10 & 0x533) == 0) {
          if ((uVar10 & 0x8c0) != 0) {
            puVar1 = puVar6 + 1;
            puVar6 = puVar6 + 3;
            param_4[1] = (uint)(*puVar1 == 0);
            goto LAB_0035af64;
          }
          if ((uVar10 & 0x20c) == 0) goto LAB_0035af64;
        }
        else {
          param_4[1] = 1;
        }
        puVar6 = puVar6 + 1;
LAB_0035af64:
        param_4[2] = (uint)((long)puVar6 - (long)puVar9 >> 1);
        return puVar6;
      }
      uVar5 = 0x1f;
    }
    uVar4 = *puVar9;
    uVar10 = (ulong)uVar4;
    *param_4 = uVar5;
    puVar6 = puVar9 + 1;
    if ((param_2 != 0) && ((uVar4 & 0xfc00) == 0xd800)) {
      puVar6 = puVar9 + 2;
      uVar10 = (ulong)(((uVar4 & 0x3ff) << 10 | puVar9[1] & 0x3ff) + 0x10000);
    }
    uVar8 = (uint)uVar10;
    param_4[2] = uVar8;
    if ((uVar8 < 0x80) || (uVar8 < 0x100 && param_2 == 0)) {
      uVar5 = (uint)*(byte *)(param_3 + uVar10);
    }
    else {
      uVar5 = *(int *)(&DAT_0045d434 +
                      (ulong)*(ushort *)
                              (&DAT_00448430 +
                              (long)(int)((uVar8 & 0x7f) +
                                         (uint)(ushort)(&DAT_00459030)[uVar10 >> 7] * 0x80) * 2) *
                      0xc) + uVar8;
    }
    param_4[3] = uVar5;
    uVar5 = 0xffffffff;
    if (param_4[3] != uVar8) {
      param_4[4] = 0xffffffff;
      return puVar6;
    }
  }
LAB_0035afbc:
  param_4[3] = uVar5;
  return puVar6;
}

