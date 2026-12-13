// 功能：功能未能确认；可见对 LZCOUNT、NEON_fmax 的调用。
// rea decompile_all
// name: FUN_002dd140
// address: 0x2dd140
// body: available
// range: 0x2dd140-0x2dd70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002dd140(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5,uint param_6,
            float param_7)

{
  float fVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  void *__dest;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  float *__s2;
  float fVar17;
  ulong uVar18;
  void *pvVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float local_44;
  uint local_8;
  uint local_4;
  
  uVar16 = (uint)param_7 / 3;
  if (0x7f < uVar16) {
    uVar10 = (1 << (ulong)(0x1fU - (int)LZCOUNT(uVar16) & 0x1f)) + 0x7fU >> 7;
    if (0x100 < uVar10) {
      uVar10 = 0x100;
    }
    uVar4 = uVar10 * 2 - 1;
    *(uint *)(param_1 + 1) = uVar4;
    uVar5 = 0;
    if (uVar10 != 0) {
      uVar5 = uVar16 / uVar10;
    }
    fVar20 = (float)(uVar5 * 3);
    puVar8 = (undefined8 *)FUN_003a45c0(param_2,(ulong)uVar4 * 0x30);
    if (puVar8 != (undefined8 *)0x0) {
      uVar18 = 0;
      if ((int)param_1[1] != 0) {
        do {
          uVar16 = (int)uVar18 + 1;
          puVar8[uVar18 * 6] = 0;
          uVar18 = (ulong)uVar16;
        } while (uVar16 < *(uint *)(param_1 + 1));
      }
      fVar17 = 0.0;
      uVar16 = 0;
      __s2 = (float *)(puVar8 + (ulong)(uVar4 - uVar10) * 6 + 2);
      local_44 = param_7;
      do {
        *(undefined1 *)((long)__s2 + -3) = 1;
        *(undefined1 *)((long)__s2 + -2) = 0;
        *(undefined1 *)(__s2 + -1) = 0;
        __s2[6] = fVar17;
        if (uVar16 == uVar10 - 1) {
          __s2[7] = local_44;
          fVar1 = local_44;
        }
        else {
          __s2[7] = fVar20;
          fVar1 = fVar20;
        }
        uVar18 = 0xffffffff;
        FUN_002e3aa0(param_5 + (ulong)(uint)fVar17 * 2,&local_8,&local_4,param_3,fVar1);
        pvVar19 = (void *)param_1[2];
        auVar21._8_8_ = 0x7f8000007f800000;
        auVar21._0_8_ = 0x7f8000007f800000;
        iVar6 = 0x10;
        auVar22._8_8_ = 0xff800000ff800000;
        auVar22._0_8_ = 0xff800000ff800000;
        while (local_8 <= local_4) {
          while (uVar7 = *(uint *)(param_3 + (ulong)local_8 * 4), uVar7 == 0) {
            local_8 = local_8 + 1;
            iVar6 = iVar6 + 0x20;
            if (local_4 < local_8) goto LAB_002dd31c;
          }
          iVar11 = local_8 * 0x20;
          *(undefined4 *)(param_3 + (ulong)local_8 * 4) = 0;
          lVar13 = LZCOUNT(uVar7);
          pauVar9 = (undefined1 (*) [16])(param_4 + (ulong)(iVar11 * param_6));
          do {
            while (uVar3 = uVar7 & 1, uVar7 = uVar7 >> 1, uVar3 != 0) {
              uVar12 = (long)(int)uVar18 * 8;
              auVar22 = NEON_fmax(auVar22,*pauVar9,4);
              auVar21 = NEON_fmin(auVar21,*pauVar9,4);
              if (0xf < iVar6) {
                uVar3 = (int)uVar18 + 1;
                uVar18 = (ulong)uVar3;
                uVar12 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
                *(int *)((long)pvVar19 + uVar12) = iVar11;
              }
              *(int *)((long)pvVar19 + uVar12 + 4) = iVar11;
              pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_6);
              iVar6 = 0;
              iVar11 = iVar11 + 1;
              if (uVar7 == 0) goto LAB_002dd62c;
            }
            iVar6 = iVar6 + 1;
            iVar11 = iVar11 + 1;
            pauVar9 = (undefined1 (*) [16])(*pauVar9 + param_6);
          } while (uVar7 != 0);
LAB_002dd62c:
          iVar6 = iVar6 + (int)lVar13;
          local_8 = local_8 + 1;
        }
LAB_002dd31c:
        *__s2 = auVar22._0_4_;
        __s2[1] = auVar22._4_4_;
        __s2[2] = auVar22._8_4_;
        __s2[3] = auVar21._0_4_;
        __s2[4] = auVar21._4_4_;
        __s2[5] = auVar21._8_4_;
        iVar6 = memcmp(__s2 + 3,__s2,0xc);
        if (iVar6 == 0) {
          *(undefined1 *)((long)__s2 + -2) = 1;
        }
        fVar1 = (float)((int)uVar18 + 1);
        __s2[-2] = fVar1;
        __dest = (void *)FUN_003a45c0(param_2,-(ulong)((uint)fVar1 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)(uint)fVar1 << 3);
        *(void **)(__s2 + -4) = __dest;
        if (__dest == (void *)0x0) {
          lVar13 = param_1[1];
          if ((int)lVar13 != 0) {
            puVar15 = puVar8;
            do {
              puVar14 = puVar15 + 6;
              FUN_003a4640(*puVar15);
              puVar15 = puVar14;
            } while (puVar14 != puVar8 + ((ulong)((int)lVar13 - 1) + 1) * 6);
          }
          goto LAB_002dd66c;
        }
        uVar16 = uVar16 + 1;
        fVar17 = (float)((int)fVar17 + (int)fVar20);
        local_44 = (float)((int)local_44 + uVar5 * -3);
        memcpy(__dest,pvVar19,(ulong)(uint)__s2[-2] << 3);
        *__s2 = *__s2 + ABS(*__s2 * 1.4305115e-06);
        __s2[1] = __s2[1] + ABS(__s2[1] * 1.4305115e-06);
        __s2[2] = __s2[2] + ABS(__s2[2] * 1.4305115e-06);
        __s2[3] = __s2[3] - ABS(__s2[3] * 1.4305115e-06);
        __s2[4] = __s2[4] - ABS(__s2[4] * 1.4305115e-06);
        __s2[5] = __s2[5] - ABS(__s2[5] * 1.4305115e-06);
        __s2 = __s2 + 0xc;
        if (uVar16 == uVar10) {
          uVar16 = (uVar4 - uVar10) - 1;
          if (-1 < (int)uVar16) {
            do {
              uVar18 = (ulong)uVar16;
              puVar15 = puVar8 + uVar18 * 6;
              puVar14 = puVar8 + (ulong)(uVar16 * 2 + 1) * 6;
              puVar2 = puVar8 + (ulong)(uVar16 * 2 + 2) * 6;
              *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar14 + 5);
              iVar6 = *(int *)((long)puVar2 + 0x2c);
              iVar11 = *(int *)((long)puVar14 + 0x2c);
              *(undefined1 *)((long)puVar15 + 0xc) = 0;
              *(undefined1 *)((long)puVar15 + 0xd) = 0;
              *(undefined1 *)((long)puVar15 + 0xe) = 0;
              *(int *)((long)puVar15 + 0x2c) = iVar6 + iVar11;
              fVar20 = *(float *)(puVar2 + 2);
              if (*(float *)(puVar2 + 2) <= *(float *)(puVar14 + 2)) {
                fVar20 = *(float *)(puVar14 + 2);
              }
              *(float *)(puVar15 + 2) = fVar20;
              fVar20 = *(float *)((long)puVar2 + 0x14);
              if (*(float *)((long)puVar2 + 0x14) <= *(float *)((long)puVar14 + 0x14)) {
                fVar20 = *(float *)((long)puVar14 + 0x14);
              }
              *(float *)((long)puVar15 + 0x14) = fVar20;
              fVar20 = *(float *)(puVar2 + 3);
              if (*(float *)(puVar2 + 3) <= *(float *)(puVar14 + 3)) {
                fVar20 = *(float *)(puVar14 + 3);
              }
              *(float *)(puVar15 + 3) = fVar20;
              fVar20 = *(float *)((long)puVar14 + 0x1c);
              if (*(float *)((long)puVar2 + 0x1c) <= *(float *)((long)puVar14 + 0x1c)) {
                fVar20 = *(float *)((long)puVar2 + 0x1c);
              }
              *(float *)((long)puVar15 + 0x1c) = fVar20;
              fVar20 = *(float *)(puVar14 + 4);
              if (*(float *)(puVar2 + 4) <= *(float *)(puVar14 + 4)) {
                fVar20 = *(float *)(puVar2 + 4);
              }
              *(float *)(puVar15 + 4) = fVar20;
              fVar20 = *(float *)((long)puVar14 + 0x24);
              if (*(float *)((long)puVar2 + 0x24) <= *(float *)((long)puVar14 + 0x24)) {
                fVar20 = *(float *)((long)puVar2 + 0x24);
              }
              *(float *)((long)puVar15 + 0x24) = fVar20;
              iVar6 = memcmp(puVar14 + 2,puVar2 + 2,0x18);
              if (iVar6 == 0) {
                *(undefined1 *)((long)puVar14 + 0xc) = 1;
                *(undefined1 *)((long)puVar2 + 0xc) = 1;
                *(undefined1 *)((long)puVar15 + 0xd) = *(undefined1 *)((long)puVar14 + 0xd);
                *(undefined1 *)((long)puVar15 + 0xe) = *(undefined1 *)((long)puVar14 + 0xe);
              }
              else {
                iVar6 = memcmp(puVar15 + 2,puVar2 + 2,0x18);
                if (iVar6 == 0) {
                  *(undefined1 *)((long)puVar2 + 0xc) = 1;
                }
                else {
                  iVar6 = memcmp(puVar15 + 2,puVar14 + 2,0x18);
                  if (iVar6 == 0) {
                    *(undefined1 *)((long)puVar14 + 0xc) = 1;
                  }
                }
              }
              if ((*(char *)((long)puVar14 + 0xe) != '\0') &&
                 (*(char *)((long)puVar2 + 0xe) != '\0')) {
                *(undefined1 *)((long)puVar15 + 0xe) = 1;
              }
              puVar8[uVar18 * 6] = param_1[2];
              FUN_002e21e0(puVar14,puVar2,puVar15);
              pvVar19 = (void *)FUN_003a45c0(param_2,(ulong)*(uint *)(puVar15 + 1) << 3);
              if (pvVar19 == (void *)0x0) {
                *puVar15 = 0;
                lVar13 = param_1[1];
                if ((int)lVar13 != 0) {
                  puVar15 = puVar8;
                  do {
                    puVar14 = puVar15 + 6;
                    FUN_003a4640(*puVar15);
                    puVar15 = puVar14;
                  } while (puVar14 != puVar8 + ((ulong)((int)lVar13 - 1) + 1) * 6);
                }
LAB_002dd66c:
                FUN_003a4640(puVar8);
                return 2;
              }
              uVar16 = uVar16 - 1;
              memcpy(pvVar19,(void *)puVar8[uVar18 * 6],(ulong)*(uint *)(puVar15 + 1) << 3);
              puVar8[uVar18 * 6] = pvVar19;
            } while (uVar16 != 0xffffffff);
          }
          *param_1 = (long)puVar8;
          return 0;
        }
      } while( true );
    }
  }
  return 2;
}

