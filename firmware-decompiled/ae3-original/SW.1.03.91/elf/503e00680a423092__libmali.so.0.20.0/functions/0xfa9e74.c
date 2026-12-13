// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fa9e74
// address: 0xfa9e74
// body: available
// range: 0xfa9e74-0xfaa3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00fa9e74(long *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  ulong uVar1;
  undefined1 *__src;
  void *__src_00;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  size_t sVar12;
  size_t sVar13;
  long lVar14;
  undefined8 uVar15;
  
  lVar4 = *param_1;
  uVar6 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar6;
  puVar9 = (undefined1 *)(lVar4 + uVar7);
  if (param_2 == puVar9) {
    sVar13 = (long)param_4 - (long)param_3;
    lVar14 = lVar4;
    puVar9 = param_2;
    if (*(uint *)((long)param_1 + 0xc) - uVar7 < sVar13) {
      FUN_00ffe354(param_1,param_1 + 2,uVar7 + sVar13,1);
      lVar14 = *param_1;
      uVar6 = *(uint *)(param_1 + 1);
      puVar9 = (undefined1 *)(lVar14 + (ulong)uVar6);
    }
    if (param_3 != param_4) {
      memcpy(puVar9,param_3,sVar13);
      lVar14 = *param_1;
      uVar6 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar6 + (int)sVar13;
    return param_2 + (lVar14 - lVar4);
  }
  sVar13 = (long)param_4 - (long)param_3;
  lVar14 = lVar4;
  if ((ulong)*(uint *)((long)param_1 + 0xc) < uVar7 + sVar13) {
    FUN_00ffe354(param_1,param_1 + 2,uVar7 + sVar13,1);
    lVar14 = *param_1;
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    puVar9 = (undefined1 *)(lVar14 + uVar7);
  }
  __src = param_2 + (lVar14 - lVar4);
  sVar12 = (long)puVar9 - (long)__src;
  if (sVar13 <= sVar12) {
    __src_00 = (void *)(lVar14 + (uVar7 - sVar13));
    sVar12 = (long)puVar9 - (long)__src_00;
    puVar3 = puVar9;
    if (*(uint *)((long)param_1 + 0xc) - uVar7 < sVar12) {
      FUN_00ffe354(param_1,param_1 + 2,sVar12 + uVar7,1);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      puVar3 = (undefined1 *)(*param_1 + uVar7);
    }
    iVar5 = (int)uVar7;
    if (sVar12 != 0) {
      memmove(puVar3,__src_00,sVar12);
      iVar5 = (int)param_1[1];
    }
    puVar3 = puVar9 + (-(long)__src - sVar13);
    *(int *)(param_1 + 1) = iVar5 + (int)sVar12;
    if (puVar3 != (undefined1 *)0x0) {
      memmove(puVar9 + -(long)puVar3,__src,(size_t)puVar3);
    }
    if (sVar13 == 0) {
      return __src;
    }
    memmove(__src,param_3,sVar13);
    return __src;
  }
  *(int *)(param_1 + 1) = (int)(uVar7 + sVar13);
  if (__src != puVar9) {
    memcpy((void *)(lVar14 + ((uVar7 + sVar13 & 0xffffffff) - sVar12)),__src,sVar12);
  }
  if (sVar12 == 0) goto LAB_00faa234;
  if ((sVar12 < 0x16) ||
     (param_2 + (lVar14 - lVar4) < param_3 + 0x10 && param_3 < param_2 + lVar14 + (0x10 - lVar4))) {
    sVar13 = 0;
    do {
      __src[sVar13] = param_3[sVar13];
      sVar13 = sVar13 + 1;
    } while (sVar12 != sVar13);
  }
  else {
    uVar7 = sVar12;
    if ((-(long)param_3 & 0xfU) < sVar12) {
      uVar7 = -(long)param_3 & 0xfU;
    }
    if (uVar7 == 0) {
      puVar2 = __src;
      puVar3 = param_3;
      sVar13 = sVar12;
    }
    else {
      *__src = *param_3;
      puVar2 = __src + 1;
      puVar3 = param_3 + 1;
      sVar13 = sVar12 - 1;
      if (uVar7 != 1) {
        __src[1] = param_3[1];
        puVar2 = __src + 2;
        puVar3 = param_3 + 2;
        sVar13 = sVar12 - 2;
        if (uVar7 != 2) {
          __src[2] = param_3[2];
          puVar2 = __src + 3;
          puVar3 = param_3 + 3;
          sVar13 = sVar12 - 3;
          if (uVar7 != 3) {
            __src[3] = param_3[3];
            puVar2 = __src + 4;
            puVar3 = param_3 + 4;
            sVar13 = sVar12 - 4;
            if (uVar7 != 4) {
              __src[4] = param_3[4];
              puVar2 = __src + 5;
              puVar3 = param_3 + 5;
              sVar13 = sVar12 - 5;
              if (uVar7 != 5) {
                __src[5] = param_3[5];
                puVar2 = __src + 6;
                puVar3 = param_3 + 6;
                sVar13 = sVar12 - 6;
                if (uVar7 != 6) {
                  __src[6] = param_3[6];
                  puVar2 = __src + 7;
                  puVar3 = param_3 + 7;
                  sVar13 = sVar12 - 7;
                  if (uVar7 != 7) {
                    __src[7] = param_3[7];
                    puVar2 = __src + 8;
                    puVar3 = param_3 + 8;
                    sVar13 = sVar12 - 8;
                    if (uVar7 != 8) {
                      __src[8] = param_3[8];
                      puVar2 = __src + 9;
                      puVar3 = param_3 + 9;
                      sVar13 = sVar12 - 9;
                      if (uVar7 != 9) {
                        __src[9] = param_3[9];
                        puVar2 = __src + 10;
                        puVar3 = param_3 + 10;
                        sVar13 = sVar12 - 10;
                        if (uVar7 != 10) {
                          __src[10] = param_3[10];
                          puVar2 = __src + 0xb;
                          puVar3 = param_3 + 0xb;
                          sVar13 = sVar12 - 0xb;
                          if (uVar7 != 0xb) {
                            __src[0xb] = param_3[0xb];
                            puVar2 = __src + 0xc;
                            puVar3 = param_3 + 0xc;
                            sVar13 = sVar12 - 0xc;
                            if (uVar7 != 0xc) {
                              __src[0xc] = param_3[0xc];
                              puVar2 = __src + 0xd;
                              puVar3 = param_3 + 0xd;
                              sVar13 = sVar12 - 0xd;
                              if (uVar7 != 0xd) {
                                __src[0xd] = param_3[0xd];
                                puVar2 = __src + 0xe;
                                puVar3 = param_3 + 0xe;
                                sVar13 = sVar12 - 0xe;
                                if (uVar7 == 0xf) {
                                  __src[0xe] = param_3[0xe];
                                  puVar2 = __src + 0xf;
                                  puVar3 = param_3 + 0xf;
                                  sVar13 = sVar12 - 0xf;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar1 = ((sVar12 - uVar7) - 0x10 >> 4) + 1;
    lVar8 = uVar1 * 0x10;
    if (0xe < (sVar12 - 1) - uVar7) {
      lVar10 = 0;
      uVar11 = 0;
      do {
        uVar15 = *(undefined8 *)(param_3 + lVar10 + uVar7);
        uVar11 = uVar11 + 1;
        *(undefined8 *)((long)(param_2 + lVar10 + lVar14 + (uVar7 - lVar4)) + 8) =
             *(undefined8 *)((long)(param_3 + lVar10 + uVar7) + 8);
        *(undefined8 *)(param_2 + lVar10 + lVar14 + (uVar7 - lVar4)) = uVar15;
        lVar10 = lVar10 + 0x10;
      } while (uVar11 < uVar1);
      puVar3 = puVar3 + lVar8;
      sVar13 = sVar13 + uVar1 * -0x10;
      puVar2 = puVar2 + lVar8;
      if (lVar8 == sVar12 - uVar7) goto LAB_00faa230;
    }
    *puVar2 = *puVar3;
    if (((((sVar13 != 1) && (puVar2[1] = puVar3[1], sVar13 != 2)) &&
         (puVar2[2] = puVar3[2], sVar13 != 3)) &&
        ((((puVar2[3] = puVar3[3], sVar13 != 4 && (puVar2[4] = puVar3[4], sVar13 != 5)) &&
          ((puVar2[5] = puVar3[5], sVar13 != 6 &&
           ((puVar2[6] = puVar3[6], sVar13 != 7 && (puVar2[7] = puVar3[7], sVar13 != 8)))))) &&
         (puVar2[8] = puVar3[8], sVar13 != 9)))) &&
       ((((puVar2[9] = puVar3[9], sVar13 != 10 && (puVar2[10] = puVar3[10], sVar13 != 0xb)) &&
         (puVar2[0xb] = puVar3[0xb], sVar13 != 0xc)) &&
        ((puVar2[0xc] = puVar3[0xc], sVar13 != 0xd && (puVar2[0xd] = puVar3[0xd], sVar13 != 0xe)))))
       ) {
      puVar2[0xe] = puVar3[0xe];
    }
  }
LAB_00faa230:
  param_3 = param_3 + sVar12;
LAB_00faa234:
  if (param_3 == param_4) {
    return __src;
  }
  memcpy(puVar9,param_3,(long)param_4 - (long)param_3);
  return __src;
}

