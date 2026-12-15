// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001ca334
// address: 0x1ca334
// body: available
// range: 0x1ca334-0x1cab67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001ca334(uint *param_1,long param_2,ulong param_3,long *param_4,int param_5,short param_6)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__src;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  uint local_58 [10];
  uint local_30 [10];
  uint local_8;
  
  if (param_5 == 8000) {
    iVar13 = 3;
    uVar12 = 8;
  }
  else if (param_5 == 16000 || param_5 == 32000) {
    iVar13 = 4;
    uVar12 = 0x10;
  }
  else {
    if (param_5 != 48000) {
      return 0xffffffff;
    }
    iVar13 = 4;
    uVar12 = 0x10;
  }
  for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 1) {
    __src = *(void **)(param_2 + uVar14 * 8);
    if (__src != (void *)param_4[uVar14]) {
      memcpy((void *)param_4[uVar14],__src,uVar12 * 0x14);
    }
  }
  sVar2 = FUN_001c9ff8(param_1 + 0x24,*param_4,uVar12 * 10);
  iVar4 = (int)sVar2;
  if (10 < *(short *)((long)param_1 + 0xea)) {
    iVar4 = (int)(short)(((ulong)(uint)(iVar4 * 3 - (int)(short)param_1[0x3b]) << 0x2e) >> 0x30);
  }
  if (iVar4 < 0x401) {
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)(short)(((ulong)(uint)(iVar4 * -0x41) << 0x26) >> 0x30);
    }
  }
  else {
    iVar4 = -0x41;
  }
  if (*(short *)((long)param_1 + 0x8e) != 3) {
    sVar2 = (short)param_1[0x2f];
    if (sVar2 < 4000) {
      iVar4 = 0;
    }
    else if (sVar2 < 0x1fa0) {
      iVar4 = (int)(short)(((ulong)(uint)((sVar2 + -4000) * iVar4) << 0x24) >> 0x30);
    }
    if (param_6 != 0) {
      iVar4 = 0;
    }
  }
  for (uVar14 = 0; (int)uVar14 < 10; uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1)) {
    iVar10 = 0;
    for (uVar11 = 0; uVar11 < uVar12; uVar11 = uVar11 + 1) {
      iVar3 = (int)*(short *)(*param_4 + (uVar11 + (long)(short)uVar14 * uVar12) * 2);
      iVar3 = iVar3 * iVar3;
      if (iVar10 < iVar3) {
        iVar10 = iVar3;
      }
    }
    *(int *)((long)local_58 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2)) = iVar10;
  }
  local_30[0] = param_1[2];
  uVar6 = 0;
  uVar14 = 0;
  for (uVar11 = 0; (int)uVar11 < 10; uVar11 = (ulong)(uint)(int)(short)((short)uVar11 + 1)) {
    uVar6 = param_1[1];
    uVar6 = uVar6 + ((int)uVar6 >> 0x10) * -1000 + ((int)((uVar6 & 0xffff) * -1000) >> 0x10);
    param_1[1] = uVar6;
    uVar5 = *(uint *)((long)local_58 + (-(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2));
    if ((int)uVar6 < (int)uVar5) {
      param_1[1] = uVar5;
    }
    uVar6 = *param_1;
    if ((int)uVar6 < (int)uVar5) {
      *param_1 = uVar6 + ((int)(uVar5 - uVar6) >> 0x10) * 500 +
                 ((int)((uVar5 - uVar6 & 0xffff) * 500) >> 0x10);
    }
    else {
      *param_1 = uVar6 + ((int)uVar6 >> 0x10) * iVar4 + ((int)(iVar4 * (uVar6 & 0xffff)) >> 0x10);
    }
    uVar6 = *param_1;
    if ((int)*param_1 < (int)param_1[1]) {
      uVar6 = param_1[1];
    }
    if (uVar6 == 0) {
      uVar14 = 0;
    }
    else {
      if ((uVar6 & 0xffff0000) == 0) {
        uVar14 = 0x10;
      }
      else {
        uVar14 = 0;
      }
      if ((uVar6 << uVar14 & 0xff000000) == 0) {
        uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 8);
      }
      if ((uVar6 << uVar14 & 0xf0000000) == 0) {
        uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 4);
      }
      if ((uVar6 << uVar14 & 0xc0000000) == 0) {
        uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 2);
      }
      if (-1 < (int)(uVar6 << uVar14)) {
        uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1);
      }
    }
    if (uVar6 == 0) {
      uVar14 = 0x1f;
    }
    uVar6 = (uVar6 << uVar14) >> 0x13 & 0xfff;
    local_30[(int)uVar11 + 1] =
         param_1[uVar14 + 3] +
         ((int)((param_1[(long)((int)uVar14 + -1) + 3] - param_1[uVar14 + 3]) * uVar6) >> 0xc);
  }
  uVar5 = param_1[1];
  if (uVar5 == 0) {
    iVar4 = 0;
  }
  else {
    if ((uVar5 & 0xffff0000) == 0) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = 0;
    }
    if ((uVar5 << iVar4 & 0xff000000) == 0) {
      iVar4 = (int)(short)((short)iVar4 + 8);
    }
    if ((uVar5 << iVar4 & 0xf0000000) == 0) {
      iVar4 = (int)(short)((short)iVar4 + 4);
    }
    if ((uVar5 << iVar4 & 0xc0000000) == 0) {
      iVar4 = (int)(short)((short)iVar4 + 2);
    }
    if (-1 < (int)(uVar5 << iVar4)) {
      iVar4 = (int)(short)((short)iVar4 + 1);
    }
  }
  if (uVar5 == 0) {
    iVar4 = 0x1f;
  }
  iVar4 = (int)(short)(((((short)iVar4 * 0x200 - ((ushort)((uVar5 << iVar4) >> 0x16) & 0x1ff)) -
                        ((short)uVar14 * 0x200 - (short)((int)uVar6 >> 3))) - (short)param_1[0x31])
                      + 1000);
  if (iVar4 < 0) {
    *(undefined2 *)(param_1 + 0x23) = 0;
  }
  else {
    sVar2 = (short)(((ulong)(uint)(iVar4 + (short)param_1[0x23] * 7) << 0x2d) >> 0x30);
    iVar4 = (int)sVar2;
    *(short *)(param_1 + 0x23) = sVar2;
  }
  if (0 < iVar4) {
    if (iVar4 < 0x9c4) {
      iVar4 = (int)(short)(((ulong)(0x9c4 - iVar4) << 0x2b) >> 0x30);
    }
    else {
      iVar4 = 0;
    }
    for (iVar10 = 0; iVar10 < 10; iVar10 = (int)(short)((short)iVar10 + 1)) {
      uVar6 = iVar10 + 1;
      iVar3 = *(int *)((long)local_30 +
                      (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2)) -
              param_1[3];
      if (iVar3 < 0x800001) {
        iVar3 = iVar3 * (iVar4 + 0xb2) >> 8;
      }
      else {
        iVar3 = (iVar4 + 0xb2) * (iVar3 >> 8);
      }
      *(uint *)((long)local_30 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2))
           = iVar3 + param_1[3];
    }
  }
  for (uVar14 = 0; (int)uVar14 < 10; uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1)) {
    uVar6 = (int)uVar14 + 1;
    uVar11 = (ulong)uVar6;
    uVar5 = *(uint *)((long)local_30 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2))
    ;
    if ((int)uVar5 < 0x2d413cd) {
      uVar8 = 10;
    }
    else {
      if (uVar5 == 0) {
        sVar2 = 0;
      }
      else {
        if ((int)uVar5 < 0) {
          uVar8 = ~uVar5;
        }
        else {
          uVar8 = uVar5;
        }
        if ((uVar8 & 0xffff8000) == 0) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        if ((uVar8 << iVar4 & 0xff800000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 8);
        }
        if ((uVar8 << iVar4 & 0xf8000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 4);
        }
        if ((uVar8 << iVar4 & 0xe0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 2);
        }
        if ((uVar8 << iVar4 & 0xc0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 1);
        }
        sVar2 = (short)iVar4;
      }
      uVar8 = (uint)(short)(0x10 - sVar2);
    }
    iVar4 = ((int)uVar5 >> (uVar8 & 0x1f)) + 1;
    uVar5 = iVar4 * iVar4;
    while( true ) {
      iVar4 = (*(int *)((long)local_58 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2)) >>
              0xc) + 1;
      uVar1 = (0xb - uVar8) * 2;
      if ((int)uVar1 < 0) {
        iVar10 = 0x7fff >> ((uVar8 - 0xb) * 2 & 0x1f);
      }
      else {
        iVar10 = 0x7fff << (ulong)(uVar1 & 0x1f);
      }
      if (((int)(iVar4 * (uVar5 & 0x1fff)) >> 0xd) + ((int)uVar5 >> 0xd) * iVar4 <= iVar10) break;
      iVar4 = *(int *)((long)local_30 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)
                      );
      if (iVar4 < 0x800000) {
        iVar4 = iVar4 * 0xfd;
        iVar10 = iVar4 + 0xff;
        if (-1 < iVar4) {
          iVar10 = iVar4;
        }
        *(int *)((long)local_30 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)) =
             iVar10 >> 8;
      }
      else {
        iVar10 = iVar4 + 0xff;
        if (-1 < iVar4) {
          iVar10 = iVar4;
        }
        *(int *)((long)local_30 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)) =
             (iVar10 >> 8) * 0xfd;
      }
      iVar4 = (*(int *)((long)local_30 +
                       (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)) >>
              (uVar8 & 0x1f)) + 1;
      uVar5 = iVar4 * iVar4;
    }
  }
  for (uVar14 = 1; (int)uVar14 < 10; uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1)) {
    if ((int)local_30[(int)uVar14 + 1] <
        *(int *)((long)local_30 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2))) {
      *(uint *)((long)local_30 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2)) =
           local_30[(int)uVar14 + 1];
    }
  }
  param_1[2] = local_8;
  iVar4 = local_30[0] << 4;
  for (uVar14 = 0; uVar14 < uVar12; uVar14 = uVar14 + 1) {
    for (uVar11 = 0; uVar11 < param_3; uVar11 = uVar11 + 1) {
      lVar7 = param_4[uVar11];
      iVar3 = (int)*(short *)(lVar7 + uVar14 * 2);
      iVar10 = iVar3 * (iVar4 + 0x7f >> 7) >> 0x10;
      if (iVar10 < 0x1000) {
        if (iVar10 < -0x1000) {
          *(undefined2 *)(lVar7 + uVar14 * 2) = 0x8000;
        }
        else {
          *(short *)(lVar7 + uVar14 * 2) = (short)((uint)(iVar3 * (iVar4 >> 4)) >> 0x10);
        }
      }
      else {
        *(undefined2 *)(lVar7 + uVar14 * 2) = 0x7fff;
      }
    }
    iVar4 = iVar4 + (local_30[1] - local_30[0] << (ulong)(4U - iVar13 & 0x1f));
  }
  for (uVar14 = 1; (int)uVar14 < 10; uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1)) {
    uVar6 = local_30[(int)uVar14 + 1];
    iVar10 = *(int *)((long)local_30 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
    iVar4 = iVar10 << 4;
    for (uVar11 = 0; uVar11 < uVar12; uVar11 = uVar11 + 1) {
      for (uVar9 = 0; uVar9 < param_3; uVar9 = uVar9 + 1) {
        lVar7 = uVar11 + (long)(short)uVar14 * uVar12;
        *(short *)(param_4[uVar9] + lVar7 * 2) =
             (short)((uint)((int)*(short *)(param_4[uVar9] + lVar7 * 2) * (iVar4 >> 4)) >> 0x10);
      }
      iVar4 = iVar4 + (uVar6 - iVar10 << (ulong)(4U - iVar13 & 0x1f));
    }
  }
  return 0;
}

