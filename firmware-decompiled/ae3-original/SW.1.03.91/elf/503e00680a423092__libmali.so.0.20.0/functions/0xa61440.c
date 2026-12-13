// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a61440
// address: 0xa61440
// body: available
// range: 0xa61440-0xa61bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a61708) */
/* WARNING: Removing unreachable block (ram,0x00a619b8) */
/* WARNING: Removing unreachable block (ram,0x00a61718) */
/* WARNING: Removing unreachable block (ram,0x00a618f4) */
/* WARNING: Removing unreachable block (ram,0x00a6171c) */
/* WARNING: Removing unreachable block (ram,0x00a61730) */
/* WARNING: Removing unreachable block (ram,0x00a618a8) */
/* WARNING: Removing unreachable block (ram,0x00a618ac) */
/* WARNING: Removing unreachable block (ram,0x00a618f8) */
/* WARNING: Removing unreachable block (ram,0x00a618c0) */
/* WARNING: Removing unreachable block (ram,0x00a618cc) */
/* WARNING: Removing unreachable block (ram,0x00a618dc) */
/* WARNING: Removing unreachable block (ram,0x00a618e4) */
/* WARNING: Removing unreachable block (ram,0x00a61738) */
/* WARNING: Removing unreachable block (ram,0x00a6166c) */
/* WARNING: Removing unreachable block (ram,0x00a61674) */
/* WARNING: Removing unreachable block (ram,0x00a61684) */
/* WARNING: Removing unreachable block (ram,0x00a61948) */
/* WARNING: Removing unreachable block (ram,0x00a61968) */
/* WARNING: Removing unreachable block (ram,0x00a61970) */
/* WARNING: Removing unreachable block (ram,0x00a61988) */
/* WARNING: Removing unreachable block (ram,0x00a61998) */
/* WARNING: Removing unreachable block (ram,0x00a619a8) */
/* WARNING: Removing unreachable block (ram,0x00a61694) */
/* WARNING: Removing unreachable block (ram,0x00a61698) */

void FUN_00a61440(long param_1,long param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ushort *puVar16;
  undefined8 *puVar17;
  long lVar18;
  size_t __size;
  undefined8 *__src;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + 0x18);
  puVar16 = *(ushort **)(lVar5 + 0x20);
  if ((puVar16 != (ushort *)0x0) && (uVar12 = (uint)*puVar16, *puVar16 != 0)) {
    do {
      local_18 = 0;
      local_20 = (void *)CONCAT44(uVar12,0x3000000);
      local_10 = 0;
      local_8 = 0;
      FUN_00a5f49c(param_1,param_2,&local_20);
      puVar16 = puVar16 + 1;
      uVar12 = (uint)*puVar16;
    } while (uVar12 != 0);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  puVar16 = *(ushort **)(lVar5 + 0x18);
  if ((puVar16 != (ushort *)0x0) && (uStack_3c = (uint)*puVar16, *puVar16 != 0)) {
    do {
      __src = *(undefined8 **)(param_1 + 0x28);
      local_38 = 0;
      local_40 = 0;
      uStack_3f = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_3d = 2;
      uStack_3e = 0;
      uVar12 = *(uint *)(param_1 + 0x30);
      uVar9 = (ulong)uVar12;
      if ((&local_40 < __src) || (__src + uVar9 * 4 <= &local_40)) {
        if (*(long *)(param_1 + 0x20) != 0) {
          uVar14 = (ulong)*(byte *)(param_1 + 0x34);
          lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x38) + 0x28);
          if (__src != (undefined8 *)0x0) goto LAB_00a61574;
LAB_00a6175c:
          uVar11 = 0;
          *(undefined1 *)(param_1 + 0x34) = 0;
          if (*(int *)(param_2 + 0xf0) != 0) goto LAB_00a61924;
          goto LAB_00a61774;
        }
        lVar5 = 0;
        uVar14 = (ulong)*(byte *)(param_1 + 0x34);
        if (__src == (undefined8 *)0x0) goto LAB_00a6175c;
LAB_00a61574:
        puVar17 = __src;
        uVar4 = uVar12;
        if (1L << (uVar14 & 0x3f) == uVar9) {
          uVar4 = (int)uVar14 + 1;
          bVar3 = (byte)uVar4;
          uVar11 = (ulong)bVar3;
          *(byte *)(param_1 + 0x34) = bVar3;
          if ((uVar4 & 0xff) < *(uint *)(param_2 + 0xf0)) {
LAB_00a61924:
            puVar17 = *(undefined8 **)(*(long *)(param_2 + 0xe8) + uVar11 * 8);
            if (puVar17 == (undefined8 *)0x0) goto LAB_00a61774;
            *(undefined8 *)(*(long *)(param_2 + 0xe8) + uVar11 * 8) = *puVar17;
LAB_00a61938:
            uVar13 = (uint)uVar14;
            *(undefined8 **)(param_1 + 0x28) = puVar17;
          }
          else {
LAB_00a61774:
            lVar10 = 1L << (uVar11 & 0x3f);
            lVar15 = lVar10 * 0x20;
            *(long *)(param_2 + 200) = lVar15 + *(long *)(param_2 + 200);
            lVar18 = *(long *)(param_2 + 0x78);
            lVar8 = (lVar18 + 7U & 0xfffffffffffffff8) - lVar18;
            if ((ulong)(lVar15 + lVar8) <= (ulong)(*(long *)(param_2 + 0x80) - lVar18)) {
              puVar17 = (undefined8 *)(lVar18 + lVar8);
              *(undefined8 **)(param_2 + 0x78) = puVar17 + lVar10 * 4;
              goto LAB_00a61938;
            }
            uVar11 = lVar15 + 7;
            uVar13 = (uint)uVar14;
            if (0x1000 < uVar11) {
              pvVar7 = malloc(uVar11);
              if (pvVar7 == (void *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
              }
              uVar4 = *(uint *)(param_2 + 0xc0);
              if (*(uint *)(param_2 + 0xc4) <= uVar4) {
                FUN_005bea4c(param_2 + 0xb8,0);
                uVar4 = *(uint *)(param_2 + 0xc0);
              }
              lVar8 = *(long *)(param_2 + 0xb8) + (ulong)uVar4 * 0x10;
              if (lVar8 != 0) {
                *(void **)(*(long *)(param_2 + 0xb8) + (ulong)uVar4 * 0x10) = pvVar7;
                *(ulong *)(lVar8 + 8) = uVar11;
                uVar4 = *(uint *)(param_2 + 0xc0);
              }
              puVar17 = (undefined8 *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
              *(uint *)(param_2 + 0xc0) = uVar4 + 1;
              goto LAB_00a61938;
            }
            uVar4 = *(uint *)(param_2 + 0x90);
            __size = 0x40000000000;
            if (uVar4 >> 7 < 0x1e) {
              __size = 0x1000L << ((ulong)(uVar4 >> 7) & 0x3f);
            }
            pvVar7 = malloc(__size);
            if (pvVar7 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar4 = *(uint *)(param_2 + 0x90);
            }
            local_20 = pvVar7;
            if (*(uint *)(param_2 + 0x94) <= uVar4) {
              FUN_00ffe354(param_2 + 0x88,param_2 + 0x98,0,8);
              uVar4 = *(uint *)(param_2 + 0x90);
            }
            puVar17 = (undefined8 *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
            *(void **)(*(long *)(param_2 + 0x88) + (ulong)uVar4 * 8) = local_20;
            *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
            *(size_t *)(param_2 + 0x80) = (long)pvVar7 + __size;
            *(undefined8 **)(param_2 + 0x78) = puVar17 + lVar10 * 4;
            *(undefined8 **)(param_1 + 0x28) = puVar17;
          }
          if (uVar12 == 0) {
            uVar4 = 0;
            uVar12 = *(uint *)(param_1 + 0x30);
            goto LAB_00a61588;
          }
          if (lVar5 == 0) {
            memmove(puVar17,__src,uVar9 * 0x20);
            if (uVar12 == *(uint *)(param_1 + 0x30)) goto LAB_00a619e4;
            uVar14 = (ulong)(*(uint *)(param_1 + 0x30) - uVar12);
            puVar17 = (undefined8 *)(*(long *)(param_1 + 0x28) + (uVar9 + 1) * 0x20);
            goto LAB_00a61a30;
          }
          FUN_00a80d78(lVar5,puVar17,__src,uVar9);
          if (uVar12 != *(uint *)(param_1 + 0x30)) {
            uVar14 = (ulong)(*(uint *)(param_1 + 0x30) - uVar12);
            puVar17 = (undefined8 *)(*(long *)(param_1 + 0x28) + (uVar9 + 1) * 0x20);
            goto LAB_00a615a4;
          }
LAB_00a619e4:
          uVar14 = (ulong)uVar13;
          puVar17 = *(undefined8 **)(param_1 + 0x28);
        }
        else {
LAB_00a61588:
          uVar13 = (uint)uVar14;
          if (uVar4 != uVar12) {
            uVar14 = (ulong)(uVar12 - uVar4);
            puVar17 = puVar17 + (uVar9 + 1) * 4;
            if (lVar5 == 0) {
LAB_00a61a30:
              memmove(puVar17,__src + uVar9 * 4,uVar14 << 5);
              puVar17 = *(undefined8 **)(param_1 + 0x28);
              uVar12 = *(uint *)(param_1 + 0x30);
              uVar14 = (ulong)uVar13;
            }
            else {
LAB_00a615a4:
              FUN_00a80d78(lVar5,puVar17,__src + uVar9 * 4,uVar14);
              puVar17 = *(undefined8 **)(param_1 + 0x28);
              uVar12 = *(uint *)(param_1 + 0x30);
              uVar14 = (ulong)uVar13;
            }
          }
        }
        *(uint *)(param_1 + 0x30) = uVar12 + 1;
        if ((__src != puVar17) && (__src != (undefined8 *)0x0)) {
          if ((uint)uVar14 < *(uint *)(param_2 + 0xf0)) {
LAB_00a61604:
            lVar8 = *(long *)(param_2 + 0xe8);
          }
          else {
            uVar6 = (ulong)*(uint *)(param_2 + 0xf0);
            uVar11 = uVar14 + 1;
            if (uVar11 < uVar6) {
              *(int *)(param_2 + 0xf0) = (int)uVar11;
              goto LAB_00a61604;
            }
            if (uVar11 <= uVar6) goto LAB_00a61604;
            if (*(uint *)(param_2 + 0xf4) < uVar11) {
              FUN_00ffe354(param_2 + 0xe8,param_2 + 0xf8,uVar11,8);
              uVar6 = (ulong)*(uint *)(param_2 + 0xf0);
            }
            lVar8 = *(long *)(param_2 + 0xe8);
            puVar17 = (undefined8 *)(lVar8 + uVar6 * 8);
            puVar2 = (undefined8 *)(lVar8 + uVar11 * 8);
            if (puVar17 != puVar2) {
              do {
                if (puVar17 != (undefined8 *)0x0) {
                  *puVar17 = 0;
                }
                puVar17 = puVar17 + 1;
              } while (puVar2 != puVar17);
              lVar8 = *(long *)(param_2 + 0xe8);
            }
            *(int *)(param_2 + 0xf0) = (int)uVar11;
          }
          *__src = *(undefined8 *)(lVar8 + uVar14 * 8);
          *(undefined8 **)(*(long *)(param_2 + 0xe8) + uVar14 * 8) = __src;
          puVar17 = *(undefined8 **)(param_1 + 0x28);
        }
        pcVar1 = (char *)(puVar17 + uVar9 * 4);
        if (pcVar1 != (char *)0x0) {
          *(ulong *)pcVar1 =
               CONCAT44(uStack_3c,
                        CONCAT13(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,local_40))));
          *(undefined8 *)(pcVar1 + 8) = local_38;
          *(undefined8 *)(pcVar1 + 0x10) = local_30;
          *(undefined8 *)(pcVar1 + 0x18) = local_28;
        }
        *(long *)(pcVar1 + 8) = param_1;
        if (*pcVar1 == '\0') {
          pcVar1[0x10] = '\0';
          pcVar1[0x11] = '\0';
          pcVar1[0x12] = '\0';
          pcVar1[0x13] = '\0';
          pcVar1[0x14] = '\0';
          pcVar1[0x15] = '\0';
          pcVar1[0x16] = '\0';
          pcVar1[0x17] = '\0';
          pcVar1[2] = pcVar1[2] & 0xf;
          if (lVar5 != 0) {
            FUN_00a80c8c(lVar5,pcVar1);
          }
        }
      }
      else {
        local_20 = (void *)CONCAT44(uStack_3c,0x2000000);
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        FUN_00a5f49c(param_1,param_2,&local_20);
      }
      puVar16 = puVar16 + 1;
      uStack_3c = (uint)*puVar16;
    } while (uStack_3c != 0);
  }
  return;
}

