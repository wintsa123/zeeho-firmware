// 功能：功能未能确认；可见对 memcmp、fegetround 的调用。
// rea decompile_all
// name: FUN_0032e160
// address: 0x32e160
// body: available
// range: 0x32e160-0x32ea4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032e160(long param_1,uint param_2,long param_3,undefined8 *param_4,undefined8 param_5)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *__s2;
  undefined4 *__s1;
  float fVar22;
  uint local_54;
  undefined8 local_10 [2];
  
  bVar6 = true;
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = param_4[1];
  *(undefined8 *)(param_1 + 0x2d8c8) = *param_4;
  *(undefined8 *)(param_1 + 0x2d8d0) = uVar1;
  uVar3 = ~param_2;
  uVar1 = param_4[1];
  *(undefined8 *)(param_1 + 0x2d8b8) = *param_4;
  *(undefined8 *)(param_1 + 0x2d8c0) = uVar1;
  __s1 = (undefined4 *)(param_1 + 0x2d874);
  __s2 = (undefined4 *)(param_3 + 0xc);
  uVar20 = 0;
  *(int *)(param_1 + 0x2d8c0) = *(int *)(param_1 + 0x2d8c0) + -1;
  *(int *)(param_1 + 0x2d8c4) = *(int *)(param_1 + 0x2d8c4) + -1;
  uVar21 = uVar3 & *(uint *)(param_1 + 0x28fc8);
  local_54 = 0;
  *(uint *)(param_1 + 0x28fc8) = uVar21;
  do {
    uVar2 = 1 << (ulong)(uVar20 & 0x1f);
    if ((uVar2 & param_2) == 0) {
      iVar10 = 1;
      iVar8 = 0;
    }
    else {
      iVar8 = memcmp(__s1 + -3,__s2 + -3,4);
      if (iVar8 == 0) {
        iVar10 = 2;
        iVar8 = 1;
      }
      else {
        iVar10 = 2;
        local_54 = local_54 | uVar2;
        __s1[-3] = __s2[-3];
        iVar8 = 1;
      }
    }
    uVar2 = 2 << (ulong)(uVar20 & 0x1f);
    if ((uVar2 & param_2) != 0) {
      iVar9 = memcmp(__s1 + -2,__s2 + -2,4);
      iVar8 = iVar10;
      if (iVar9 != 0) {
        local_54 = local_54 | uVar2;
        __s1[-2] = __s2[-2];
      }
    }
    uVar2 = 4 << (ulong)(uVar20 & 0x1f);
    if ((uVar2 & param_2) != 0) {
      iVar8 = iVar8 + 1;
      iVar10 = memcmp(__s1 + -1,__s2 + -1,4);
      if (iVar10 != 0) {
        local_54 = local_54 | uVar2;
        __s1[-1] = __s2[-1];
      }
    }
    uVar2 = 8 << (ulong)(uVar20 & 0x1f);
    if ((uVar2 & param_2) != 0) {
      iVar8 = iVar8 + 1;
      iVar10 = memcmp(__s1,__s2,4);
      if (iVar10 != 0) {
        local_54 = local_54 | uVar2;
        *__s1 = *__s2;
      }
    }
    uVar20 = uVar20 + 4;
    __s1 = __s1 + 4;
    if (iVar8 - 1U < 3) {
      bVar6 = false;
    }
    __s2 = __s2 + 4;
  } while (uVar20 != 0x10);
  if (((param_2 >> 0x18 & 1) != 0) && (*(float *)(param_1 + 0x2d8a8) != *(float *)(param_3 + 0x40)))
  {
    *(float *)(param_1 + 0x2d8a8) = *(float *)(param_3 + 0x40);
    local_54 = local_54 | 0x1000000;
  }
  uVar20 = param_2 & 0xff0000;
  if (uVar20 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x2d8ac) & (uVar20 >> 0x10 ^ 0xffffffff) |
            uVar20 >> 0x10 & (uint)*(byte *)(param_3 + 0x44);
    if (*(byte *)(param_1 + 0x2d8ac) != uVar2) {
      *(char *)(param_1 + 0x2d8ac) = (char)uVar2;
      local_54 = local_54 | 0xff0000;
    }
    bVar6 = (bool)(bVar6 & uVar20 == 0xff0000);
  }
  if ((param_2 >> 0x19 & 1) == 0) {
    lVar16 = param_1 + 0xf8;
    lVar15 = param_1 + 0x2d868;
    uVar21 = 0;
    do {
      if ((0xf << (ulong)(uVar21 & 0x1f) & param_2) != 0) {
        local_10[0] = 0;
        local_10[1] = 0;
        if ((*(int *)(lVar16 + 0x40) != 0) &&
           (cVar7 = thunk_FUN_00342c80(lVar16,local_10), cVar7 != '\0')) {
          lVar12 = 0;
          do {
            if (((1 << (ulong)((uint)lVar12 & 0x1f)) << (ulong)(uVar21 & 0x1f) & param_2) != 0) {
              fVar22 = *(float *)(lVar15 + lVar12 * 4);
              if (fVar22 <= 0.0) {
                fVar22 = 0.0;
              }
              else if (1.0 < fVar22) {
                fVar22 = 1.0;
              }
              uVar2 = *(uint *)((long)local_10 + lVar12 * 4);
              iVar8 = fegetround();
              if (iVar8 != 0) {
                fesetround(0);
                fesetround(iVar8);
              }
              *(float *)(lVar15 + lVar12 * 4) =
                   (float)(uint)(int)(float)(int)((float)((1 << (ulong)(uVar2 & 0x1f)) + -1) *
                                                 fVar22) /
                   (float)((1 << (ulong)(*(uint *)((long)local_10 + lVar12 * 4) & 0x1f)) + -1);
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 != 4);
        }
      }
      uVar21 = uVar21 + 4;
      lVar16 = lVar16 + 0x60;
      lVar15 = lVar15 + 0x10;
    } while (uVar21 != 0x10);
    uVar21 = *(uint *)(param_1 + 0x28fc8);
  }
  uVar18 = 0;
  uVar2 = *(uint *)(param_1 + 0x2d8b0);
  uVar19 = param_2 & *(uint *)(param_1 + 0x430) | uVar2;
  *(uint *)(param_1 + 0x2d8b0) = uVar19;
  *(uint *)(param_1 + 0x43c) = *(uint *)(param_1 + 0x43c) & ((uVar21 | uVar19) ^ 0xffffffff);
  uVar21 = *(uint *)(param_1 + 0x28fd0);
  do {
    uVar17 = (uint)uVar18;
    uVar19 = uVar17;
    if (uVar17 < 3) {
      if (uVar17 != 0) {
        uVar11 = 0;
        if (2 < (int)uVar17) {
          uVar19 = 2;
        }
        goto joined_r0x0032e638;
      }
LAB_0032e644:
      uVar19 = uVar20;
    }
    else {
      uVar11 = uVar17 - 2;
      if (2 < (int)uVar17) {
        uVar19 = 2;
      }
joined_r0x0032e638:
      if (uVar19 == 1) {
        uVar19 = param_2 & 0x1000000;
      }
      else {
        if (uVar19 != 2) goto LAB_0032e644;
        uVar19 = 0xf << (ulong)((uVar11 & 7) << 2) & param_2;
      }
    }
    if ((uVar19 != 0) && (uVar21 != 0)) {
      lVar16 = 0;
      uVar19 = 0;
      do {
        if (*(uint *)(param_1 + 0x28fd0) <= uVar19) {
          *(undefined1 *)(uVar18 << 5) = 0;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x32e530);
          (*pcVar4)();
        }
        uVar19 = uVar19 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x28fd8) + uVar18 * 0x20 + lVar16) = 0;
        lVar16 = lVar16 + 0xe0;
      } while (uVar19 != uVar21);
    }
    uVar18 = (ulong)(uVar17 + 1);
  } while (uVar17 + 1 != 6);
  uVar20 = *(uint *)(param_1 + 0xd8);
  if (uVar20 != 0) {
    if (*(uint *)(param_1 + 0xf4) == (param_2 & *(uint *)(param_1 + 0xf4))) {
      FUN_00325fa0(param_1 + 0xe8,param_1);
      uVar20 = *(uint *)(param_1 + 0xd8);
    }
    if (1 < uVar20) {
      if (*(uint *)(param_1 + 0x154) == (param_2 & *(uint *)(param_1 + 0x154))) {
        FUN_00325fa0(param_1 + 0x148,param_1);
        uVar20 = *(uint *)(param_1 + 0xd8);
      }
      if (2 < uVar20) {
        if (*(uint *)(param_1 + 0x1b4) == (param_2 & *(uint *)(param_1 + 0x1b4))) {
          FUN_00325fa0(param_1 + 0x1a8,param_1);
          uVar20 = *(uint *)(param_1 + 0xd8);
        }
        if ((3 < uVar20) && (*(uint *)(param_1 + 0x214) == (param_2 & *(uint *)(param_1 + 0x214))))
        {
          FUN_00325fa0(param_1 + 0x208,param_1);
        }
      }
    }
  }
  if (*(uint *)(param_1 + 0x274) == (param_2 & *(uint *)(param_1 + 0x274))) {
    FUN_00325fa0(param_1 + 0x268,param_1);
  }
  if (*(uint *)(param_1 + 0x2d4) == (param_2 & *(uint *)(param_1 + 0x2d4))) {
    FUN_00325fa0(param_1 + 0x2c8,param_1);
  }
  if (*(uint *)(param_1 + 0x430) ==
      ((*(uint *)(param_1 + 0x2d8b0) | *(uint *)(param_1 + 0x28fc8) | *(uint *)(param_1 + 0x2d8b4))
      & *(uint *)(param_1 + 0x430))) {
    piVar14 = *(int **)(param_1 + 0x2da38);
    if (*(int *)(param_1 + 0x2da44) == 0) {
LAB_0032e710:
      if (((*(char *)(param_1 + 0x2da2f) == '\0') && (*(char *)(param_1 + 0x2da30) == '\0')) &&
         (*(char *)(param_1 + 0x2da31) == '\0')) {
        FUN_0032a900(param_1);
        iVar10 = FUN_00325a60(param_1,0x1ffffff);
      }
      else {
        iVar8 = FUN_0032dfa0(param_1,param_5,1,0,0,0);
        FUN_0032a900(param_1);
        iVar10 = FUN_00325a60(param_1,0x1ffffff);
        if (iVar8 != 0) goto LAB_0032e4f4;
      }
      iVar8 = iVar10;
      if (iVar8 != 0) goto LAB_0032e4f4;
      uVar21 = param_2 | *(uint *)(param_1 + 0x2d8b4);
      goto LAB_0032e4dc;
    }
    if (*piVar14 == 0) {
      piVar13 = piVar14 + (ulong)(*(int *)(param_1 + 0x2da44) - 1) * 10 + 10;
      do {
        piVar14 = piVar14 + 10;
        if (piVar14 == piVar13) goto LAB_0032e710;
      } while (*piVar14 == 0);
    }
  }
  piVar14 = (int *)(param_1 + 0x38);
  uVar20 = *(uint *)(param_1 + 0x58);
  uVar21 = param_2;
  if (uVar20 != 0) {
    piVar13 = piVar14;
    do {
      if (uVar20 < 0x20) {
        bVar5 = (1 << (ulong)(uVar20 & 0x1f)) + -1 == *piVar13;
LAB_0032e548:
        if (bVar5) {
          uVar18 = (ulong)*(uint *)(param_1 + 0x9ab0) + 0x1f >> 5;
          if (uVar18 == 0) goto LAB_0032e584;
          iVar8 = *(int *)(param_1 + 0x9a90);
          uVar20 = 0;
          goto joined_r0x0032e568;
        }
        break;
      }
      bVar5 = *piVar13 == -1;
      uVar20 = uVar20 - 0x20;
      if (uVar20 == 0) goto LAB_0032e548;
      piVar13 = piVar13 + 1;
    } while (bVar5);
    goto LAB_0032e4d4;
  }
  if (!bVar6) goto LAB_0032e4dc;
LAB_0032e5f8:
  if ((uVar2 == 0) &&
     (((local_54 | *(uint *)(param_1 + 0x2d8b4) ^ 0xffffffff) & *(uint *)(param_1 + 0x2d8b0)) == 0))
  {
    *(uint *)(param_1 + 0x2d8b0) = uVar3 & *(uint *)(param_1 + 0x2d8b0);
  }
LAB_0032e4dc:
  iVar8 = FUN_00324d20(param_1,1,0,uVar21,0);
LAB_0032e4f4:
  FUN_00335260(param_1 + 200,param_2);
  return iVar8;
joined_r0x0032e568:
  if (iVar8 != 0) goto LAB_0032e4d4;
  uVar20 = uVar20 + 1;
  if (uVar18 <= uVar20) goto LAB_0032e584;
  iVar8 = *(int *)(param_1 + 0x9a90 + (ulong)uVar20 * 4);
  goto joined_r0x0032e568;
LAB_0032e584:
  uVar18 = (ulong)*(uint *)(param_1 + 0x9ad4) + 0x1f >> 5;
  if (uVar18 == 0) {
LAB_0032e5b8:
    cVar7 = FUN_003496c0(param_1 + 0x480);
    if (cVar7 == '\0') {
      if (bVar6) {
        cVar7 = FUN_0034e6c0(param_1 + 0x480,param_1 + 0x2d868,0x1ffffff);
        if (cVar7 != '\0') {
          *(undefined1 *)(param_1 + 0x2d8d8) = 1;
        }
        *(uint *)(param_1 + 0x2d8b0) = uVar3 & *(uint *)(param_1 + 0x2d8b0);
        *(uint *)(param_1 + 0x2d8b4) =
             param_2 & *(uint *)(param_1 + 0x430) | *(uint *)(param_1 + 0x2d8b4);
        FUN_00329ca0(param_1,param_4);
        iVar8 = FUN_00325a60(param_1,param_2);
        if (iVar8 != 0) goto LAB_0032e4f4;
      }
    }
    else if (bVar6) {
      uVar20 = *(uint *)(param_1 + 0x58);
      if (uVar20 == 0) goto LAB_0032e5f8;
      goto LAB_0032e5d8;
    }
  }
  else {
    uVar20 = 0;
    iVar8 = *(int *)(param_1 + 0x9ab4);
    while (iVar8 == 0) {
      uVar20 = uVar20 + 1;
      if (uVar18 <= uVar20) goto LAB_0032e5b8;
      iVar8 = *(int *)(param_1 + 0x9ab4 + (ulong)uVar20 * 4);
    }
LAB_0032e4d4:
    if (bVar6) {
      uVar20 = *(uint *)(param_1 + 0x58);
LAB_0032e5d8:
      do {
        if (uVar20 < 0x20) {
          bVar6 = (1 << (ulong)(uVar20 & 0x1f)) + -1 == *piVar14;
LAB_0032e8b4:
          if (bVar6) {
            uVar18 = (ulong)*(uint *)(param_1 + 0x9ab0) + 0x1f >> 5;
            if (uVar18 == 0) goto LAB_0032e4dc;
            iVar8 = *(int *)(param_1 + 0x9a90);
            uVar20 = 0;
            goto joined_r0x0032e8d4;
          }
          break;
        }
        bVar6 = *piVar14 == -1;
        uVar20 = uVar20 - 0x20;
        if (uVar20 == 0) goto LAB_0032e8b4;
        piVar14 = piVar14 + 1;
      } while (bVar6);
      goto LAB_0032e5f8;
    }
  }
  goto LAB_0032e4dc;
joined_r0x0032e8d4:
  if (iVar8 != 0) goto LAB_0032e5f8;
  uVar20 = uVar20 + 1;
  if (uVar18 <= uVar20) goto LAB_0032e4dc;
  iVar8 = *(int *)(param_1 + 0x9a90 + (ulong)uVar20 * 4);
  goto joined_r0x0032e8d4;
}

