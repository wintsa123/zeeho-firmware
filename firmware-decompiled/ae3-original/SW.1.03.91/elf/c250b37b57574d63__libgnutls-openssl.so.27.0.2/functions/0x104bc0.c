// 功能：功能未能确认；可见对 realloc、memcpy 的调用。
// rea decompile_all
// name: printf_parse
// address: 0x104bc0
// body: available
// range: 0x104bc0-0x10562f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 printf_parse(byte *param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong *__src;
  byte *pbVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  ulong *__src_00;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  byte bVar15;
  byte *pbVar16;
  long local_28;
  ulong local_20;
  ulong local_10;
  ulong local_8;
  
  __src = param_2 + 4;
  *param_2 = 0;
  uVar13 = 7;
  local_28 = 0;
  param_2[1] = (ulong)__src;
  __src_00 = param_3 + 2;
  *param_3 = 0;
  local_20 = 7;
  param_3[1] = (ulong)__src_00;
  local_10 = 0;
  local_8 = 0;
LAB_00104c14:
  while( true ) {
    if (*param_1 == 0) {
      *(byte **)(param_2[1] + *param_2 * 0x58) = param_1;
      param_2[2] = local_10;
      param_2[3] = local_8;
      return 0;
    }
    pbVar5 = param_1 + 1;
    if (*param_1 == 0x25) break;
    param_1 = pbVar5;
  }
  lVar1 = param_2[1] + *param_2 * 0x58;
  *(byte **)(param_2[1] + *param_2 * 0x58) = param_1;
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x50) = 0xffffffffffffffff;
  if (9 < (byte)(param_1[1] - 0x30)) {
LAB_00104ca8:
    uVar12 = 0xffffffffffffffff;
LAB_00104cac:
    do {
      pbVar16 = pbVar5 + 1;
      bVar15 = *pbVar5;
      if (bVar15 == 0x27) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 1;
      }
      else if (bVar15 == 0x2d) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 2;
      }
      else if (bVar15 == 0x2b) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 4;
      }
      else if (bVar15 == 0x20) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 8;
      }
      else if (bVar15 == 0x23) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 0x10;
      }
      else if (bVar15 == 0x30) {
        uVar3 = *(uint *)(lVar1 + 0x10) | 0x20;
      }
      else {
        if (bVar15 != 0x49) goto LAB_00104dc8;
        uVar3 = *(uint *)(lVar1 + 0x10) | 0x40;
      }
      *(uint *)(lVar1 + 0x10) = uVar3;
      pbVar5 = pbVar16;
    } while( true );
  }
  for (pbVar16 = pbVar5; (byte)(*pbVar16 - 0x30) < 10; pbVar16 = pbVar16 + 1) {
  }
  if (*pbVar16 != 0x24) goto LAB_00104ca8;
  uVar6 = 0;
  while (bVar15 = *pbVar5, (bVar15 - 0x30 & 0xff) < 10) {
    uVar12 = uVar6 * 10;
    if (0x1999999999999999 < uVar6) {
      uVar12 = 0xffffffffffffffff;
    }
    pbVar5 = pbVar5 + 1;
    uVar6 = uVar12 + (long)(int)(bVar15 - 0x30);
    if (uVar6 < uVar12) {
      uVar6 = 0xffffffffffffffff;
    }
  }
  uVar12 = uVar6 - 1;
  if (uVar12 < 0xfffffffffffffffd || uVar6 == 0xfffffffffffffffe) {
    pbVar5 = pbVar5 + 1;
    goto LAB_00104cac;
  }
  goto LAB_00104fb0;
LAB_00104dc8:
  if (bVar15 == 0x2a) {
    *(byte **)(lVar1 + 0x18) = pbVar5;
    *(byte **)(lVar1 + 0x20) = pbVar16;
    if (local_10 == 0) {
      local_10 = 1;
    }
    if (9 < (byte)(pbVar5[1] - 0x30)) {
LAB_00104e78:
      lVar14 = local_28;
      if (*(long *)(lVar1 + 0x28) == -1) {
        *(long *)(lVar1 + 0x28) = local_28;
        lVar14 = local_28 + 1;
        if (local_28 == -1) goto LAB_00104fb0;
      }
      uVar6 = *(ulong *)(lVar1 + 0x28);
      if (uVar6 < uVar13) {
LAB_00104f10:
        uVar11 = param_3[1];
        while (uVar8 = *param_3, uVar8 <= uVar6) {
          *param_3 = uVar8 + 1;
          *(undefined4 *)(uVar11 + uVar8 * 0x20) = 0;
        }
        iVar10 = *(int *)(uVar11 + uVar6 * 0x20);
        pbVar5 = pbVar16;
        local_28 = lVar14;
        if (iVar10 == 0) {
          *(undefined4 *)(uVar11 + uVar6 * 0x20) = 5;
        }
        else if (iVar10 != 5) goto LAB_00104fb0;
        goto LAB_00104f54;
      }
      if ((long)uVar13 < 0) {
        if (uVar6 == 0xffffffffffffffff) goto LAB_00104eb4;
      }
      else {
        uVar13 = uVar13 << 1;
        if (uVar13 <= uVar6) {
LAB_00104eb4:
          uVar13 = uVar6 + 1;
          if (uVar13 < uVar6) goto LAB_001053b0;
        }
        if (uVar13 < 0x800000000000000) {
          if (__src_00 == (ulong *)param_3[1]) {
            pvVar7 = malloc(uVar13 << 5);
          }
          else {
            pvVar7 = realloc((ulong *)param_3[1],uVar13 << 5);
          }
          if (pvVar7 != (void *)0x0) {
            if (__src_00 == (ulong *)param_3[1]) {
              pvVar7 = memcpy(pvVar7,__src_00,*param_3 << 5);
            }
            param_3[1] = (ulong)pvVar7;
            goto LAB_00104f10;
          }
        }
      }
      goto LAB_001053b0;
    }
    for (pbVar5 = pbVar16; (byte)(*pbVar5 - 0x30) < 10; pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 != 0x24) goto LAB_00104e78;
    uVar6 = 0;
    while (bVar15 = *pbVar16, (bVar15 - 0x30 & 0xff) < 10) {
      uVar11 = uVar6 * 10;
      if (0x1999999999999999 < uVar6) {
        uVar11 = 0xffffffffffffffff;
      }
      pbVar16 = pbVar16 + 1;
      uVar6 = uVar11 + (long)(int)(bVar15 - 0x30);
      if (uVar6 < uVar11) {
        uVar6 = 0xffffffffffffffff;
      }
    }
    if (uVar6 - 1 < 0xfffffffffffffffd || uVar6 == 0xfffffffffffffffe) {
      pbVar16 = pbVar16 + 1;
      *(ulong *)(lVar1 + 0x28) = uVar6 - 1;
      goto LAB_00104e78;
    }
    goto LAB_00104fb0;
  }
  if ((byte)(bVar15 - 0x30) < 10) {
    *(byte **)(lVar1 + 0x18) = pbVar5;
    for (pbVar16 = pbVar5; (byte)(*pbVar16 - 0x30) < 10; pbVar16 = pbVar16 + 1) {
    }
    *(byte **)(lVar1 + 0x20) = pbVar16;
    if (local_10 < (ulong)((long)pbVar16 - (long)pbVar5)) {
      local_10 = (long)pbVar16 - (long)pbVar5;
    }
    pbVar5 = pbVar16;
  }
LAB_00104f54:
  if (*pbVar5 == 0x2e) {
    if (pbVar5[1] != 0x2a) {
      *(byte **)(lVar1 + 0x30) = pbVar5;
      pbVar16 = pbVar5;
      do {
        pbVar16 = pbVar16 + 1;
      } while ((byte)(*pbVar16 - 0x30) < 10);
      *(byte **)(lVar1 + 0x38) = pbVar16;
      if (local_8 < (ulong)((long)pbVar16 - (long)pbVar5)) {
        local_8 = (long)pbVar16 - (long)pbVar5;
      }
      pbVar5 = pbVar16;
      goto LAB_00105198;
    }
    pbVar16 = pbVar5 + 2;
    *(byte **)(lVar1 + 0x30) = pbVar5;
    *(byte **)(lVar1 + 0x38) = pbVar16;
    if (local_8 < 2) {
      local_8 = 2;
    }
    if ((byte)(pbVar5[2] - 0x30) < 10) {
      for (pbVar5 = pbVar16; (byte)(*pbVar5 - 0x30) < 10; pbVar5 = pbVar5 + 1) {
      }
      if (*pbVar5 == 0x24) {
        uVar6 = 0;
        while (bVar15 = *pbVar16, (bVar15 - 0x30 & 0xff) < 10) {
          uVar11 = uVar6 * 10;
          if (0x1999999999999999 < uVar6) {
            uVar11 = 0xffffffffffffffff;
          }
          pbVar16 = pbVar16 + 1;
          uVar6 = uVar11 + (long)(int)(bVar15 - 0x30);
          if (uVar6 < uVar11) {
            uVar6 = 0xffffffffffffffff;
          }
        }
        if (0xfffffffffffffffc < uVar6 - 1 && uVar6 != 0xfffffffffffffffe) goto LAB_00104fb0;
        pbVar16 = pbVar16 + 1;
        *(ulong *)(lVar1 + 0x40) = uVar6 - 1;
      }
    }
    lVar14 = local_28;
    if (*(long *)(lVar1 + 0x40) == -1) {
      *(long *)(lVar1 + 0x40) = local_28;
      lVar14 = local_28 + 1;
      if (local_28 == -1) goto LAB_00104fb0;
    }
    uVar6 = *(ulong *)(lVar1 + 0x40);
    if (uVar6 < uVar13) {
LAB_00105154:
      uVar11 = param_3[1];
      while (uVar8 = *param_3, uVar8 <= uVar6) {
        *param_3 = uVar8 + 1;
        *(undefined4 *)(uVar11 + uVar8 * 0x20) = 0;
      }
      iVar10 = *(int *)(uVar11 + uVar6 * 0x20);
      pbVar5 = pbVar16;
      local_28 = lVar14;
      if (iVar10 == 0) {
        *(undefined4 *)(uVar11 + uVar6 * 0x20) = 5;
      }
      else if (iVar10 != 5) goto LAB_00104fb0;
      goto LAB_00105198;
    }
    if ((long)uVar13 < 0) {
      if (uVar6 != 0xffffffffffffffff) goto LAB_001053b0;
LAB_001050f8:
      uVar13 = uVar6 + 1;
      if (uVar13 < uVar6) goto LAB_001053b0;
    }
    else {
      uVar13 = uVar13 << 1;
      if (uVar13 <= uVar6) goto LAB_001050f8;
    }
    if (uVar13 < 0x800000000000000) {
      if (__src_00 == (ulong *)param_3[1]) {
        pvVar7 = malloc(uVar13 << 5);
      }
      else {
        pvVar7 = realloc((ulong *)param_3[1],uVar13 << 5);
      }
      if (pvVar7 != (void *)0x0) {
        if (__src_00 == (ulong *)param_3[1]) {
          pvVar7 = memcpy(pvVar7,__src_00,*param_3 << 5);
        }
        param_3[1] = (ulong)pvVar7;
        goto LAB_00105154;
      }
    }
    goto LAB_001053b0;
  }
LAB_00105198:
  uVar6 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        param_1 = pbVar5 + 1;
        bVar15 = *pbVar5;
        uVar3 = (uint)uVar6;
        pbVar5 = param_1;
        if (bVar15 != 0x68) break;
        uVar6 = (ulong)(uVar3 | 1 << (ulong)(uVar3 & 1));
      }
      if (bVar15 != 0x4c) break;
      uVar6 = (ulong)(uVar3 | 4);
    }
    if ((((bVar15 != 0x6c) && (bVar15 != 0x6a)) && ((bVar15 & 0xdf) != 0x5a)) && (bVar15 != 0x74))
    break;
    uVar6 = (ulong)(uVar3 + 8);
  }
  if (bVar15 == 100) {
LAB_00105418:
    if (((int)uVar3 < 0x10) && ((uVar3 >> 2 & 1) == 0)) {
      if ((int)uVar3 < 8) {
        if ((uVar3 >> 1 & 1) == 0) {
          iVar10 = 5;
          iVar4 = 3;
LAB_0010543c:
          if ((uVar6 & 1) != 0) {
            iVar10 = iVar4;
          }
        }
        else {
          iVar10 = 1;
        }
      }
      else {
        iVar10 = 7;
      }
    }
    else {
      iVar10 = 9;
    }
LAB_00105348:
    if (uVar12 == 0xffffffffffffffff) {
      *(long *)(lVar1 + 0x50) = local_28;
      bVar2 = local_28 == -1;
      local_28 = local_28 + 1;
      if (bVar2) goto LAB_00104fb0;
    }
    else {
      *(ulong *)(lVar1 + 0x50) = uVar12;
    }
    uVar12 = *(ulong *)(lVar1 + 0x50);
    if (uVar12 < uVar13) {
LAB_00105510:
      uVar6 = param_3[1];
      while (uVar11 = *param_3, uVar11 <= uVar12) {
        *param_3 = uVar11 + 1;
        *(undefined4 *)(uVar6 + uVar11 * 0x20) = 0;
      }
      iVar4 = *(int *)(uVar6 + uVar12 * 0x20);
      if (iVar4 == 0) {
        *(int *)(uVar6 + uVar12 * 0x20) = iVar10;
      }
      else if (iVar4 != iVar10) goto LAB_00104fb0;
      goto LAB_00105544;
    }
    if ((long)uVar13 < 0) {
      if (uVar12 != 0xffffffffffffffff) goto LAB_001053b0;
LAB_00105374:
      uVar13 = uVar12 + 1;
      if (uVar13 < uVar12) goto LAB_001053b0;
    }
    else {
      uVar13 = uVar13 << 1;
      if (uVar13 <= uVar12) goto LAB_00105374;
    }
    if (uVar13 < 0x800000000000000) {
      if (__src_00 == (ulong *)param_3[1]) {
        pvVar7 = malloc(uVar13 << 5);
        if (pvVar7 != (void *)0x0) {
LAB_001054dc:
          pvVar7 = memcpy(pvVar7,__src_00,*param_3 << 5);
          goto LAB_0010550c;
        }
      }
      else {
        pvVar7 = realloc((ulong *)param_3[1],uVar13 << 5);
        if (pvVar7 != (void *)0x0) {
          if (__src_00 == (ulong *)param_3[1]) goto LAB_001054dc;
LAB_0010550c:
          param_3[1] = (ulong)pvVar7;
          goto LAB_00105510;
        }
      }
    }
  }
  else {
    if (100 < bVar15) {
      if (bVar15 == 0x6f) goto LAB_001053f0;
      if (bVar15 < 0x70) {
        if (bVar15 == 0x69) goto LAB_00105418;
        if (bVar15 < 0x6a) {
          if (bVar15 < 0x68) goto LAB_001052ec;
        }
        else if (bVar15 == 0x6e) {
          if (((int)uVar3 < 0x10) && ((uVar3 >> 2 & 1) == 0)) {
            if ((int)uVar3 < 8) {
              if ((uVar3 >> 1 & 1) == 0) {
                iVar10 = ((uVar6 & 1) == 0) + 0x13;
              }
              else {
                iVar10 = 0x12;
              }
            }
            else {
              iVar10 = 0x15;
            }
          }
          else {
            iVar10 = 0x16;
          }
          goto LAB_00105348;
        }
      }
      else {
        if (bVar15 == 0x73) {
          iVar10 = (7 < (int)uVar3) + 0xf;
          goto LAB_00105348;
        }
        if (bVar15 < 0x74) {
          if (bVar15 == 0x70) {
            iVar10 = 0x11;
            goto LAB_00105348;
          }
        }
        else if ((bVar15 == 0x75) || (bVar15 == 0x78)) goto LAB_001053f0;
      }
LAB_00104fb0:
      if (__src_00 != (ulong *)param_3[1]) {
        free((ulong *)param_3[1]);
      }
      if (__src != (ulong *)param_2[1]) {
        free((ulong *)param_2[1]);
      }
      piVar9 = __errno_location();
      iVar10 = 0x16;
      goto LAB_00104fdc;
    }
    if (0x47 < bVar15) {
      if (bVar15 != 0x58) {
        if (bVar15 < 0x59) {
          if (bVar15 == 0x53) {
            iVar10 = 0x10;
            bVar15 = 0x73;
            goto LAB_00105348;
          }
        }
        else {
          if (bVar15 == 0x61) goto LAB_001052ec;
          if (bVar15 == 99) {
            iVar10 = (7 < (int)uVar3) + 0xd;
            goto LAB_00105348;
          }
        }
        goto LAB_00104fb0;
      }
LAB_001053f0:
      if (((int)uVar3 < 0x10) && ((uVar3 >> 2 & 1) == 0)) {
        if ((int)uVar3 < 8) {
          if ((uVar3 >> 1 & 1) == 0) {
            iVar10 = 6;
            iVar4 = 4;
            goto LAB_0010543c;
          }
          iVar10 = 2;
        }
        else {
          iVar10 = 8;
        }
      }
      else {
        iVar10 = 10;
      }
      goto LAB_00105348;
    }
    if ((0x44 < bVar15) || (bVar15 == 0x41)) {
LAB_001052ec:
      if ((int)uVar3 < 0x10) {
        iVar10 = ((uint)(uVar6 >> 2) & 1) + 0xb;
      }
      else {
        iVar10 = 0xc;
      }
      goto LAB_00105348;
    }
    if (bVar15 == 0x43) {
      iVar10 = 0xe;
      bVar15 = 99;
      goto LAB_00105348;
    }
    if (bVar15 != 0x25) goto LAB_00104fb0;
LAB_00105544:
    *(byte *)(lVar1 + 0x48) = bVar15;
    uVar12 = *param_2;
    *(byte **)(lVar1 + 8) = param_1;
    *param_2 = uVar12 + 1;
    if (uVar12 + 1 < local_20) goto LAB_001055c0;
    if ((-1 < (long)local_20) && (local_20 * 2 < 0x2e8ba2e8ba2e8bb)) {
      if (__src == (ulong *)param_2[1]) {
        pvVar7 = malloc(local_20 * 0xb0);
        if (pvVar7 != (void *)0x0) {
LAB_001055e4:
          pvVar7 = memcpy(pvVar7,__src,*param_2 * 0x58);
          goto LAB_001055bc;
        }
      }
      else {
        pvVar7 = realloc((ulong *)param_2[1],local_20 * 0xb0);
        if (pvVar7 != (void *)0x0) {
          if (__src == (ulong *)param_2[1]) goto LAB_001055e4;
LAB_001055bc:
          param_2[1] = (ulong)pvVar7;
          local_20 = local_20 * 2;
LAB_001055c0:
          goto LAB_00104c14;
        }
      }
    }
  }
LAB_001053b0:
  if (__src_00 != (ulong *)param_3[1]) {
    free((ulong *)param_3[1]);
  }
  if (__src != (ulong *)param_2[1]) {
    free((ulong *)param_2[1]);
  }
  piVar9 = __errno_location();
  iVar10 = 0xc;
LAB_00104fdc:
  *piVar9 = iVar10;
  return 0xffffffff;
}

