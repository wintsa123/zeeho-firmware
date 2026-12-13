// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00a61ed0
// address: 0xa61ed0
// body: available
// range: 0xa61ed0-0xa627bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a61ed0(undefined8 *param_1,long param_2,long param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  char *__src;
  long lVar17;
  long lVar18;
  size_t __size;
  ulong uVar19;
  size_t sVar20;
  char *__src_00;
  uint uVar21;
  ulong uVar22;
  void *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf0;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  param_1[3] = *(undefined8 *)(param_3 + 0x18);
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  *(undefined2 *)((long)param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = *(undefined8 *)(param_3 + 0x40);
  lVar14 = *(long *)(param_3 + 0x48);
  param_1[9] = lVar14;
  if (lVar14 != 0) {
    FUN_00ef4498(param_1 + 9,lVar14,2);
  }
  if (((ulong)*(uint *)(param_3 + 0x30) == 0) ||
     (lVar14 = (ulong)*(uint *)(param_3 + 0x30) - 1, lVar14 == 0)) {
    uVar6 = 0;
    uVar15 = 0;
  }
  else {
    uVar6 = 0x40 - (int)LZCOUNT(lVar14);
    uVar15 = (ulong)(byte)uVar6;
  }
  *(char *)((long)param_1 + 0x34) = (char)uVar15;
  if (uVar6 < *(uint *)(param_2 + 0xf0)) {
    __src_00 = *(char **)(*(long *)(param_2 + 0xe8) + uVar15 * 8);
    if (__src_00 != (char *)0x0) {
      *(undefined8 *)(*(long *)(param_2 + 0xe8) + uVar15 * 8) = *(undefined8 *)__src_00;
      goto LAB_00a61f94;
    }
  }
  lVar16 = 0x20L << (uVar15 & 0x3f);
  *(long *)(param_2 + 200) = lVar16 + *(long *)(param_2 + 200);
  lVar17 = *(long *)(param_2 + 0x78);
  lVar14 = (lVar17 + 7U & 0xfffffffffffffff8) - lVar17;
  if ((ulong)(*(long *)(param_2 + 0x80) - lVar17) < (ulong)(lVar16 + lVar14)) {
    uVar15 = lVar16 + 7;
    if (uVar15 < 0x1001) {
      uVar6 = *(uint *)(param_2 + 0x90);
      sVar20 = 0x40000000000;
      if (uVar6 >> 7 < 0x1e) {
        sVar20 = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
      }
      pvVar13 = malloc(sVar20);
      if (pvVar13 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar6 = *(uint *)(param_2 + 0x90);
      }
      local_20 = pvVar13;
      if (*(uint *)(param_2 + 0x94) <= uVar6) {
        FUN_00ffe354(param_2 + 0x88,param_2 + 0x98,0,8);
        uVar6 = *(uint *)(param_2 + 0x90);
      }
      __src_00 = (char *)((long)pvVar13 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_2 + 0x88) + (ulong)uVar6 * 8) = local_20;
      *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
      *(size_t *)(param_2 + 0x80) = (long)pvVar13 + sVar20;
      *(char **)(param_2 + 0x78) = __src_00 + lVar16;
    }
    else {
      lVar14 = FUN_00a58b9c(uVar15);
      uVar6 = *(uint *)(param_2 + 0xc0);
      if (*(uint *)(param_2 + 0xc4) <= uVar6) {
        FUN_005bea4c(param_2 + 0xb8,0);
        uVar6 = *(uint *)(param_2 + 0xc0);
      }
      lVar16 = *(long *)(param_2 + 0xb8) + (ulong)uVar6 * 0x10;
      if (lVar16 != 0) {
        *(long *)(*(long *)(param_2 + 0xb8) + (ulong)uVar6 * 0x10) = lVar14;
        *(ulong *)(lVar16 + 8) = uVar15;
        uVar6 = *(uint *)(param_2 + 0xc0);
      }
      __src_00 = (char *)(lVar14 + 7U & 0xfffffffffffffff8);
      *(uint *)(param_2 + 0xc0) = uVar6 + 1;
    }
  }
  else {
    __src_00 = (char *)(lVar17 + lVar14);
    *(char **)(param_2 + 0x78) = __src_00 + lVar16;
  }
LAB_00a61f94:
  param_1[5] = __src_00;
  pcVar9 = *(char **)(param_3 + 0x28);
  pcVar1 = pcVar9 + (ulong)*(uint *)(param_3 + 0x30) * 0x20;
  if (pcVar9 == pcVar1) {
LAB_00a62540:
    *(ushort *)((long)param_1 + 0x36) =
         *(ushort *)((long)param_1 + 0x36) & 0xc | *(ushort *)(param_3 + 0x36) & 0xfff3;
    return;
  }
  do {
    uVar6 = *(uint *)(param_1 + 6);
    uVar15 = (ulong)uVar6;
    if ((pcVar9 < __src_00) || (__src_00 + uVar15 * 0x20 <= pcVar9)) {
      if ((*pcVar9 != '\0') || (((byte)pcVar9[3] >> 1 & 1) == 0)) {
        if (*(short *)param_1[3] == 1) {
          bVar5 = false;
          goto LAB_00a61ffc;
        }
        if (uVar6 == 0) {
          uVar22 = 0;
LAB_00a624ac:
          sVar20 = 0;
          uVar19 = 0;
          bVar5 = false;
          goto LAB_00a62008;
        }
        lVar14 = (ulong)(uVar6 - 1) * 0x20;
        if ((__src_00[lVar14] == '\0') && (((byte)__src_00[lVar14 + 3] >> 1 & 1) != 0)) {
          uVar8 = uVar6;
          do {
            uVar21 = uVar8 - 1;
            uVar22 = (ulong)uVar21;
            lVar14 = (ulong)(uVar8 - 2) * 0x20;
            if (uVar21 == 0) goto LAB_00a624ac;
            if (__src_00[lVar14] != '\0') {
              bVar5 = false;
              sVar20 = uVar22 << 5;
              uVar19 = uVar22;
              goto LAB_00a62008;
            }
            uVar8 = uVar21;
          } while (((byte)__src_00[lVar14 + 3] >> 1 & 1) != 0);
          uVar19 = (ulong)uVar21;
          bVar5 = false;
          sVar20 = uVar19 << 5;
          goto LAB_00a62008;
        }
        lVar14 = param_1[4];
        uVar19 = (ulong)uVar6;
        uVar22 = (ulong)uVar6;
        bVar5 = false;
        sVar20 = uVar19 << 5;
        if (lVar14 != 0) goto LAB_00a62010;
LAB_00a62318:
        lVar14 = 0;
        bVar4 = *(byte *)((long)param_1 + 0x34);
        if (__src_00 != (char *)0x0) goto LAB_00a62020;
LAB_00a62324:
        uVar8 = (uint)bVar4;
        uVar15 = 0;
        *(undefined1 *)((long)param_1 + 0x34) = 0;
        if (*(int *)(param_2 + 0xf0) != 0) goto LAB_00a624d8;
        goto LAB_00a6233c;
      }
      bVar5 = true;
LAB_00a61ffc:
      sVar20 = uVar15 << 5;
      uVar19 = uVar15;
      uVar22 = uVar15;
LAB_00a62008:
      lVar14 = param_1[4];
      if (lVar14 == 0) goto LAB_00a62318;
LAB_00a62010:
      bVar4 = *(byte *)((long)param_1 + 0x34);
      lVar14 = *(long *)(*(long *)(lVar14 + 0x38) + 0x28);
      if (__src_00 == (char *)0x0) goto LAB_00a62324;
LAB_00a62020:
      uVar8 = (uint)bVar4;
      uVar21 = (uint)uVar22;
      if (1L << ((ulong)bVar4 & 0x3f) == uVar15) {
        bVar4 = (byte)(uVar8 + 1);
        uVar15 = (ulong)bVar4;
        *(byte *)((long)param_1 + 0x34) = bVar4;
        if ((uVar8 + 1 & 0xff) < *(uint *)(param_2 + 0xf0)) {
LAB_00a624d8:
          pcVar10 = *(char **)(*(long *)(param_2 + 0xe8) + uVar15 * 8);
          if (pcVar10 == (char *)0x0) goto LAB_00a6233c;
          *(undefined8 *)(*(long *)(param_2 + 0xe8) + uVar15 * 8) = *(undefined8 *)pcVar10;
LAB_00a624ec:
          param_1[5] = pcVar10;
          iVar7 = (int)uVar22;
        }
        else {
LAB_00a6233c:
          iVar7 = (int)uVar22;
          lVar18 = (1L << (uVar15 & 0x3f)) * 0x20;
          *(long *)(param_2 + 200) = lVar18 + *(long *)(param_2 + 200);
          lVar17 = *(long *)(param_2 + 0x78);
          lVar16 = (lVar17 + 7U & 0xfffffffffffffff8) - lVar17;
          if ((ulong)(lVar18 + lVar16) <= (ulong)(*(long *)(param_2 + 0x80) - lVar17)) {
            pcVar10 = (char *)(lVar17 + lVar16);
            *(char **)(param_2 + 0x78) = pcVar10 + lVar18;
            goto LAB_00a624ec;
          }
          uVar15 = lVar18 + 7;
          if (0x1000 < uVar15) {
            pvVar13 = malloc(uVar15);
            if (pvVar13 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            uVar6 = *(uint *)(param_2 + 0xc0);
            if (*(uint *)(param_2 + 0xc4) <= uVar6) {
              FUN_005bea4c(param_2 + 0xb8,0);
              uVar6 = *(uint *)(param_2 + 0xc0);
            }
            lVar16 = *(long *)(param_2 + 0xb8) + (ulong)uVar6 * 0x10;
            if (lVar16 != 0) {
              *(void **)(*(long *)(param_2 + 0xb8) + (ulong)uVar6 * 0x10) = pvVar13;
              *(ulong *)(lVar16 + 8) = uVar15;
              uVar6 = *(uint *)(param_2 + 0xc0);
            }
            pcVar10 = (char *)((long)pvVar13 + 7U & 0xfffffffffffffff8);
            *(uint *)(param_2 + 0xc0) = uVar6 + 1;
            goto LAB_00a624ec;
          }
          uVar6 = *(uint *)(param_2 + 0x90);
          __size = 0x40000000000;
          if (uVar6 >> 7 < 0x1e) {
            __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
          }
          pvVar13 = malloc(__size);
          if (pvVar13 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar6 = *(uint *)(param_2 + 0x90);
          }
          local_20 = pvVar13;
          if (*(uint *)(param_2 + 0x94) <= uVar6) {
            FUN_00ffe354(param_2 + 0x88,param_2 + 0x98,0,8);
            uVar6 = *(uint *)(param_2 + 0x90);
          }
          *(void **)(*(long *)(param_2 + 0x88) + (ulong)uVar6 * 8) = local_20;
          pcVar10 = (char *)((long)pvVar13 + 7U & 0xfffffffffffffff8);
          *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
          *(size_t *)(param_2 + 0x80) = (long)pvVar13 + __size;
          *(char **)(param_2 + 0x78) = pcVar10 + lVar18;
          param_1[5] = pcVar10;
        }
        if (iVar7 == 0) {
          uVar21 = 0;
          uVar6 = *(uint *)(param_1 + 6);
          goto LAB_00a62034;
        }
        uVar6 = (uint)uVar22;
        uVar21 = uVar6;
        if (lVar14 == 0) {
          memmove(pcVar10,__src_00,sVar20);
          if (uVar6 == *(uint *)(param_1 + 6)) goto LAB_00a625b8;
          __src = __src_00 + sVar20;
          uVar15 = (ulong)(*(uint *)(param_1 + 6) - uVar6);
          pcVar10 = (char *)(param_1[5] + (uVar19 + 1) * 0x20);
          goto LAB_00a625a4;
        }
        FUN_00a80d78(lVar14,pcVar10,__src_00,uVar22);
        if (uVar6 != *(uint *)(param_1 + 6)) {
          __src = __src_00 + sVar20;
          uVar15 = (ulong)(*(uint *)(param_1 + 6) - uVar6);
          pcVar10 = (char *)(param_1[5] + (uVar19 + 1) * 0x20);
          goto LAB_00a62050;
        }
LAB_00a625b8:
        pcVar10 = (char *)param_1[5];
      }
      else {
        pcVar10 = __src_00;
LAB_00a62034:
        if (uVar21 != uVar6) {
          __src = __src_00 + sVar20;
          uVar15 = (ulong)(uVar6 - uVar21);
          pcVar10 = pcVar10 + (uVar19 + 1) * 0x20;
          if (lVar14 == 0) {
LAB_00a625a4:
            memmove(pcVar10,__src,uVar15 << 5);
            uVar6 = *(uint *)(param_1 + 6);
            pcVar10 = (char *)param_1[5];
          }
          else {
LAB_00a62050:
            FUN_00a80d78(lVar14,pcVar10,__src,uVar15);
            uVar6 = *(uint *)(param_1 + 6);
            pcVar10 = (char *)param_1[5];
          }
        }
      }
      *(uint *)(param_1 + 6) = uVar6 + 1;
      if ((__src_00 != pcVar10) && (__src_00 != (char *)0x0)) {
        uVar15 = (ulong)(byte)uVar8;
        if (uVar8 < *(uint *)(param_2 + 0xf0)) {
LAB_00a620a0:
          lVar16 = *(long *)(param_2 + 0xe8);
        }
        else {
          uVar11 = (ulong)*(uint *)(param_2 + 0xf0);
          uVar22 = uVar15 + 1;
          if (uVar22 < uVar11) {
            *(int *)(param_2 + 0xf0) = (int)uVar22;
            goto LAB_00a620a0;
          }
          if (uVar22 <= uVar11) goto LAB_00a620a0;
          if (*(uint *)(param_2 + 0xf4) < uVar22) {
            FUN_00ffe354(param_2 + 0xe8,param_2 + 0xf8,uVar22,8);
            uVar11 = (ulong)*(uint *)(param_2 + 0xf0);
          }
          lVar16 = *(long *)(param_2 + 0xe8);
          puVar12 = (undefined8 *)(lVar16 + uVar11 * 8);
          puVar2 = (undefined8 *)(lVar16 + uVar22 * 8);
          if (puVar12 != puVar2) {
            do {
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0;
              }
              puVar12 = puVar12 + 1;
            } while (puVar2 != puVar12);
            lVar16 = *(long *)(param_2 + 0xe8);
          }
          *(int *)(param_2 + 0xf0) = (int)uVar22;
        }
        *(undefined8 *)__src_00 = *(undefined8 *)(lVar16 + uVar15 * 8);
        *(char **)(*(long *)(param_2 + 0xe8) + uVar15 * 8) = __src_00;
        pcVar10 = (char *)param_1[5];
      }
      pcVar10 = pcVar10 + sVar20;
      if (pcVar10 != (char *)0x0) {
        uVar3 = *(undefined8 *)(pcVar9 + 8);
        *(undefined8 *)pcVar10 = *(undefined8 *)pcVar9;
        *(undefined8 *)(pcVar10 + 8) = uVar3;
        uVar3 = *(undefined8 *)(pcVar9 + 0x18);
        *(undefined8 *)(pcVar10 + 0x10) = *(undefined8 *)(pcVar9 + 0x10);
        *(undefined8 *)(pcVar10 + 0x18) = uVar3;
      }
      *(undefined8 **)(pcVar10 + 8) = param_1;
      if (*pcVar10 == '\0') {
        pcVar10[0x10] = '\0';
        pcVar10[0x11] = '\0';
        pcVar10[0x12] = '\0';
        pcVar10[0x13] = '\0';
        pcVar10[0x14] = '\0';
        pcVar10[0x15] = '\0';
        pcVar10[0x16] = '\0';
        pcVar10[0x17] = '\0';
        pcVar10[2] = pcVar10[2] & 0xf;
        if (lVar14 != 0) {
          FUN_00a80c8c(lVar14,pcVar10);
        }
        if (!bVar5) {
          if ((pcVar10[3] & 1U) == 0) {
            if (uVar21 < *(ushort *)(param_1[3] + 2)) {
              uVar6 = *(uint *)(*(long *)(param_1[3] + 0x28) + uVar19 * 8 + 4);
              if ((uVar6 & 1) != 0) {
                uVar15 = (ulong)(uVar6 >> 0x10) & 0xf;
                iVar7 = (int)uVar15;
                lVar14 = param_1[5] + uVar15 * 0x20;
                lVar16 = param_1[5] + sVar20;
                uVar6 = 0xf;
                if (iVar7 != 0xf) {
                  uVar6 = iVar7 + 1U & 0xf;
                }
                uVar8 = uVar21 + 1;
                *(byte *)(lVar16 + 2) = *(byte *)(lVar16 + 2) & 0xf | (byte)(uVar6 << 4);
                if (0xf < uVar8) {
                  uVar8 = 0xf;
                }
                *(byte *)(lVar14 + 2) = *(byte *)(lVar14 + 2) & 0xf | (byte)((uVar8 & 0xf) << 4);
                goto LAB_00a62178;
              }
              goto LAB_00a62194;
            }
          }
          else {
LAB_00a62178:
            if (uVar21 < *(ushort *)(param_1[3] + 2)) {
              uVar6 = *(uint *)(*(long *)(param_1[3] + 0x28) + uVar19 * 8 + 4);
LAB_00a62194:
              if ((uVar6 >> 1 & 1) != 0) {
                pcVar10[3] = pcVar10[3] | 0x40;
              }
            }
          }
        }
      }
    }
    else {
      local_20 = *(void **)pcVar9;
      uStack_18 = *(undefined8 *)(pcVar9 + 8);
      local_10 = *(undefined8 *)(pcVar9 + 0x10);
      uStack_8 = *(undefined8 *)(pcVar9 + 0x18);
      FUN_00a5f49c(param_1,param_2,&local_20);
    }
    if (pcVar1 == pcVar9 + 0x20) goto LAB_00a62540;
    pcVar9 = pcVar9 + 0x20;
    __src_00 = (char *)param_1[5];
  } while( true );
}

