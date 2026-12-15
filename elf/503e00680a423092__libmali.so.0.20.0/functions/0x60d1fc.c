// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0060d1fc
// address: 0x60d1fc
// body: available
// range: 0x60d1fc-0x60da3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060d1fc(long param_1,long param_2,ulong param_3,undefined8 *param_4,long param_5,
                 char param_6)

{
  void *__src;
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *__src_00;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 *puVar27;
  uint uVar28;
  undefined8 *puVar29;
  long lVar30;
  long lVar31;
  size_t local_98;
  int local_58;
  uint local_50;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  int local_8;
  
  lVar26 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar26) {
    puVar20 = (undefined8 *)(param_1 + param_2 * 0x58 + 0x30);
    lVar15 = param_2;
    do {
      uVar8 = *(uint *)(param_5 + 0x368);
      lVar30 = (lVar15 + 1) * 2;
      lVar14 = *(long *)(param_5 + 0x358);
      lVar19 = (lVar15 + 1) * 0xb0;
      puVar25 = (undefined8 *)(param_1 + lVar19);
      lVar23 = lVar19 + -0x58;
      lVar31 = param_1 + lVar23;
      iVar13 = *(int *)(puVar25 + 10);
      if (uVar8 == 0) {
        if (param_6 != '\0') {
          uVar24 = 0;
          uVar22 = 0;
          goto LAB_0060d364;
        }
LAB_0060d348:
        bVar10 = *(uint *)(lVar31 + 0x38) < *(uint *)(puVar25 + 7);
      }
      else {
        uVar28 = uVar8 - 1;
        uVar16 = (ulong)(uVar28 & iVar13 * 0x25);
        lVar9 = uVar16 * 8;
        if (iVar13 == *(int *)(lVar14 + lVar9)) {
LAB_0060d2a0:
          if (lVar14 + lVar9 == lVar14 + (ulong)uVar8 * 8) {
LAB_0060d578:
            uVar24 = 0;
          }
          else {
            uVar24 = *(uint *)(lVar14 + lVar9 + 4);
          }
        }
        else {
          uVar24 = 0;
          if (*(int *)(lVar14 + lVar9) != -1) {
            iVar21 = 1;
            do {
              uVar24 = (int)uVar16 + iVar21;
              iVar21 = iVar21 + 1;
              uVar16 = (ulong)(uVar24 & uVar28);
              lVar9 = uVar16 * 8;
              if (iVar13 == *(int *)(lVar14 + lVar9)) goto LAB_0060d2a0;
            } while (*(int *)(lVar14 + lVar9) != -1);
            goto LAB_0060d578;
          }
        }
        iVar13 = *(int *)(lVar31 + 0x50);
        uVar16 = (ulong)(uVar28 & iVar13 * 0x25);
        lVar9 = uVar16 * 8;
        if (iVar13 == *(int *)(lVar14 + lVar9)) {
LAB_0060d2d0:
          if (lVar14 + lVar9 == lVar14 + (ulong)uVar8 * 8) {
LAB_0060d5b8:
            uVar22 = 0;
          }
          else {
            uVar22 = *(uint *)(lVar14 + lVar9 + 4);
          }
        }
        else {
          uVar22 = 0;
          if (*(int *)(lVar14 + lVar9) != -1) {
            iVar21 = 1;
            do {
              uVar22 = (int)uVar16 + iVar21;
              iVar21 = iVar21 + 1;
              uVar16 = (ulong)(uVar22 & uVar28);
              lVar9 = uVar16 * 8;
              if (iVar13 == *(int *)(lVar14 + lVar9)) goto LAB_0060d2d0;
            } while (*(int *)(lVar14 + lVar9) != -1);
            goto LAB_0060d5b8;
          }
        }
        if (param_6 == '\0') {
LAB_0060d2e4:
          bVar10 = uVar24 < uVar22;
          if (uVar24 == uVar22) goto LAB_0060d348;
        }
        else {
LAB_0060d364:
          iVar13 = *(int *)(param_1 + lVar19);
          if (iVar13 == 1) {
            cVar12 = FUN_006cd260(*(undefined4 *)(puVar25 + 5));
            if (cVar12 == '\0') {
              iVar13 = *(int *)(param_1 + lVar19);
              goto LAB_0060d370;
            }
LAB_0060d4e0:
            iVar13 = *(int *)(param_1 + lVar23);
            bVar10 = false;
            bVar11 = false;
            if (iVar13 == 1) goto LAB_0060d4f0;
LAB_0060d3a8:
            bVar10 = bVar11;
            if ((iVar13 == 0) &&
               (*(ulong *)(lVar31 + 0x28) == (*(ulong *)(lVar31 + 0x28) & 0xfffffffff))) {
              bVar11 = true;
            }
            else {
              if (*(char *)(lVar31 + 8) == '\0') goto LAB_0060d538;
              bVar11 = (*(uint *)(lVar31 + 8) >> 8 & 0xfff) != 0;
            }
          }
          else {
LAB_0060d370:
            if ((iVar13 == 0) && (puVar25[5] == (puVar25[5] & 0xfffffffff))) {
              bVar10 = true;
            }
            else {
              if (*(char *)(puVar25 + 1) == '\0') goto LAB_0060d4e0;
              bVar10 = (*(uint *)(puVar25 + 1) >> 8 & 0xfff) != 0;
            }
            iVar13 = *(int *)(param_1 + lVar23);
            bVar11 = bVar10;
            if (iVar13 != 1) goto LAB_0060d3a8;
LAB_0060d4f0:
            cVar12 = FUN_006cd260(*(undefined4 *)(lVar31 + 0x28));
            if (cVar12 == '\0') {
              iVar13 = *(int *)(param_1 + lVar23);
              bVar11 = bVar10;
              goto LAB_0060d3a8;
            }
LAB_0060d538:
            bVar11 = false;
          }
          if (bVar10 == bVar11) goto LAB_0060d2e4;
        }
      }
      if (bVar10 != false) {
        lVar30 = lVar30 + -1;
        puVar25 = (undefined8 *)(param_1 + lVar30 * 0x58);
      }
      puVar29 = (undefined8 *)(param_1 + lVar15 * 0x58);
      uVar4 = puVar25[1];
      puVar27 = puVar25 + 6;
      *puVar29 = *puVar25;
      puVar29[1] = uVar4;
      uVar4 = puVar25[3];
      puVar29[2] = puVar25[2];
      puVar29[3] = uVar4;
      uVar4 = puVar25[5];
      puVar29[4] = puVar25[4];
      puVar29[5] = uVar4;
      FUN_0060d0cc(puVar20,puVar27);
      *(undefined4 *)(puVar29 + 10) = *(undefined4 *)(puVar25 + 10);
      if (lVar26 <= lVar30) goto LAB_0060d3f0;
      puVar20 = puVar27;
      lVar15 = lVar30;
    } while( true );
  }
  puVar25 = (undefined8 *)(param_1 + param_2 * 0x58);
  puVar27 = puVar25 + 6;
  lVar30 = param_2;
LAB_0060d3f0:
  if (((param_3 & 1) == 0) && (lVar30 == (long)(param_3 - 2) / 2)) {
    lVar26 = lVar30 + 1;
    lVar30 = lVar26 * 2 + -1;
    lVar26 = param_1 + lVar26 * 0xb0;
    uVar4 = *(undefined8 *)(lVar26 + -0x50);
    *puVar25 = *(undefined8 *)(lVar26 + -0x58);
    puVar25[1] = uVar4;
    uVar4 = *(undefined8 *)(lVar26 + -0x40);
    puVar25[2] = *(undefined8 *)(lVar26 + -0x48);
    puVar25[3] = uVar4;
    uVar4 = *(undefined8 *)(lVar26 + -0x30);
    puVar25[4] = *(undefined8 *)(lVar26 + -0x38);
    puVar25[5] = uVar4;
    FUN_0060d0cc(puVar27,lVar26 + -0x28);
    *(undefined4 *)(puVar25 + 10) = *(undefined4 *)(lVar26 + -8);
    puVar25 = (undefined8 *)(param_1 + lVar30 * 0x58);
    puVar27 = puVar25 + 6;
  }
  local_20 = 0;
  local_28 = auStack_18;
  uVar4 = *param_4;
  uVar5 = param_4[1];
  uVar2 = param_4[2];
  uVar6 = param_4[3];
  local_1c = 4;
  uVar3 = param_4[4];
  uVar16 = param_4[5];
  if (*(int *)(param_4 + 7) != 0) {
    FUN_0060d0cc(&local_28,param_4 + 6);
  }
  local_8 = *(int *)(param_4 + 10);
  if (lVar30 <= param_2) {
LAB_0060d478:
    *puVar25 = uVar4;
    puVar25[1] = uVar5;
    puVar25[2] = uVar2;
    puVar25[3] = uVar6;
    puVar25[4] = uVar3;
    puVar25[5] = uVar16;
    FUN_0060d0cc(puVar27,&local_28);
    *(int *)(puVar25 + 10) = local_8;
    if (local_28 != auStack_18) {
      free(local_28);
    }
    return;
  }
  uVar8 = *(uint *)(param_5 + 0x368);
  lVar26 = (lVar30 + -1) / 2;
  lVar31 = lVar26 * 0x58;
  lVar15 = *(long *)(param_5 + 0x358);
  puVar25 = (undefined8 *)(param_1 + lVar31);
  iVar13 = *(int *)(puVar25 + 10);
  if (uVar8 == 0) goto LAB_0060d77c;
LAB_0060d634:
  uVar24 = uVar8 - 1;
  uVar17 = (ulong)(uVar24 & iVar13 * 0x25);
  lVar14 = uVar17 * 8;
  if (iVar13 == *(int *)(lVar15 + lVar14)) {
LAB_0060d658:
    if (lVar15 + lVar14 == lVar15 + (ulong)uVar8 * 8) {
LAB_0060da04:
      uVar22 = 0;
    }
    else {
      uVar22 = *(uint *)(lVar15 + lVar14 + 4);
    }
  }
  else {
    uVar22 = 0;
    if (*(int *)(lVar15 + lVar14) != -1) {
      iVar21 = 1;
      do {
        uVar22 = (int)uVar17 + iVar21;
        iVar21 = iVar21 + 1;
        uVar17 = (ulong)(uVar22 & uVar24);
        lVar14 = uVar17 * 8;
        if (iVar13 == *(int *)(lVar15 + lVar14)) goto LAB_0060d658;
      } while (*(int *)(lVar15 + lVar14) != -1);
      goto LAB_0060da04;
    }
  }
  uVar17 = (ulong)(local_8 * 0x25 & uVar24);
  lVar14 = uVar17 * 8;
  if (local_8 == *(int *)(lVar15 + lVar14)) {
LAB_0060d688:
    if (lVar15 + lVar14 != lVar15 + (ulong)uVar8 * 8) {
      uVar28 = *(uint *)(lVar15 + lVar14 + 4);
      goto LAB_0060d698;
    }
  }
  else {
    uVar28 = 0;
    if (*(int *)(lVar15 + lVar14) == -1) goto LAB_0060d698;
    iVar13 = 1;
    do {
      uVar28 = (int)uVar17 + iVar13;
      iVar13 = iVar13 + 1;
      uVar17 = (ulong)(uVar28 & uVar24);
      lVar14 = uVar17 * 8;
      if (local_8 == *(int *)(lVar15 + lVar14)) goto LAB_0060d688;
    } while (*(int *)(lVar15 + lVar14) != -1);
  }
  uVar28 = 0;
LAB_0060d698:
  if (param_6 != '\0') goto LAB_0060d828;
  do {
    bVar10 = uVar22 < uVar28;
    if (uVar22 == uVar28) goto LAB_0060d780;
    puVar20 = puVar27;
    lVar15 = lVar30;
    do {
      while( true ) {
        lVar30 = lVar26;
        if (bVar10 == false) {
          puVar25 = (undefined8 *)(param_1 + lVar15 * 0x58);
          puVar27 = puVar20;
          goto LAB_0060d478;
        }
        puVar27 = puVar25 + 6;
        uVar7 = puVar25[1];
        puVar29 = (undefined8 *)(param_1 + lVar15 * 0x58);
        *puVar29 = *puVar25;
        puVar29[1] = uVar7;
        uVar7 = puVar25[3];
        puVar29[2] = puVar25[2];
        puVar29[3] = uVar7;
        uVar7 = puVar25[5];
        puVar29[4] = puVar25[4];
        puVar29[5] = uVar7;
        if (puVar27 != puVar20) {
          __src_00 = (undefined8 *)puVar25[6];
          if (__src_00 == puVar25 + 8) {
            uVar8 = *(uint *)(puVar25 + 7);
            uVar17 = (ulong)*(uint *)(puVar29 + 7);
            uVar18 = (ulong)uVar8;
            if (uVar17 < uVar18) {
              if (*(uint *)((long)puVar29 + 0x3c) < uVar18) {
                *(undefined4 *)(puVar29 + 7) = 0;
                local_98 = 0;
                FUN_00ffe354(puVar20,puVar29 + 8,uVar18,4);
                __src_00 = (undefined8 *)puVar25[6];
                uVar18 = (ulong)*(uint *)(puVar25 + 7);
              }
              else {
                local_98 = 0;
                if (uVar17 != 0) {
                  local_98 = uVar17 << 2;
                  memmove((void *)puVar29[6],__src_00,local_98);
                  __src_00 = (undefined8 *)puVar25[6];
                  uVar18 = (ulong)*(uint *)(puVar25 + 7);
                }
              }
              __src = (void *)((long)__src_00 + local_98);
              pvVar1 = (void *)((long)__src_00 + uVar18 * 4);
              if (__src != pvVar1) {
                memcpy((void *)(puVar29[6] + local_98),__src,(long)pvVar1 - (long)__src);
              }
            }
            else if (uVar18 != 0) {
              memmove((void *)puVar29[6],__src_00,uVar18 << 2);
            }
            *(uint *)(puVar29 + 7) = uVar8;
            *(undefined4 *)(puVar25 + 7) = 0;
          }
          else {
            if ((undefined8 *)puVar29[6] != puVar29 + 8) {
              free((undefined8 *)puVar29[6]);
              __src_00 = (undefined8 *)*puVar27;
            }
            puVar29[6] = __src_00;
            *(undefined4 *)(puVar29 + 7) = *(undefined4 *)(puVar25 + 7);
            *(undefined4 *)((long)puVar29 + 0x3c) = *(undefined4 *)((long)puVar25 + 0x3c);
            puVar25[6] = puVar25 + 8;
            *(undefined4 *)((long)puVar25 + 0x3c) = 0;
            *(undefined4 *)(puVar25 + 7) = 0;
          }
        }
        *(undefined4 *)(puVar29 + 10) = *(undefined4 *)(puVar25 + 10);
        if (lVar30 <= param_2) goto LAB_0060d478;
        uVar8 = *(uint *)(param_5 + 0x368);
        lVar26 = (lVar30 + -1) / 2;
        lVar31 = lVar26 * 0x58;
        lVar15 = *(long *)(param_5 + 0x358);
        puVar25 = (undefined8 *)(param_1 + lVar31);
        iVar13 = *(int *)(puVar25 + 10);
        if (uVar8 != 0) goto LAB_0060d634;
LAB_0060d77c:
        if (param_6 != '\0') break;
LAB_0060d780:
        bVar10 = local_20 < *(uint *)(puVar25 + 7);
        puVar20 = puVar27;
        lVar15 = lVar30;
      }
      uVar28 = 0;
      uVar22 = 0;
LAB_0060d828:
      iVar13 = *(int *)(param_1 + lVar31);
      local_58 = (int)uVar4;
      if (iVar13 == 1) {
        cVar12 = FUN_006cd260(*(undefined4 *)(puVar25 + 5));
        if (cVar12 == '\0') {
          iVar13 = *(int *)(param_1 + lVar31);
          goto LAB_0060d834;
        }
LAB_0060d8d0:
        bVar10 = false;
        if (local_58 == 1) goto LAB_0060d8e0;
LAB_0060d86c:
        if ((local_58 == 0) && (uVar16 == (uVar16 & 0xfffffffff))) {
          bVar11 = true;
        }
        else {
          local_50._0_1_ = (char)uVar5;
          if ((char)local_50 == '\0') goto LAB_0060d908;
          local_50 = (uint)uVar5;
          bVar11 = (local_50 >> 8 & 0xfff) != 0;
        }
      }
      else {
LAB_0060d834:
        if ((iVar13 == 0) && (puVar25[5] == (puVar25[5] & 0xfffffffff))) {
          bVar10 = true;
        }
        else {
          if (*(char *)(puVar25 + 1) == '\0') goto LAB_0060d8d0;
          bVar10 = (*(uint *)(puVar25 + 1) >> 8 & 0xfff) != 0;
        }
        if (local_58 != 1) goto LAB_0060d86c;
LAB_0060d8e0:
        cVar12 = FUN_006cd260(uVar16 & 0xffffffff);
        if (cVar12 == '\0') goto LAB_0060d86c;
LAB_0060d908:
        bVar11 = false;
      }
      puVar20 = puVar27;
      lVar15 = lVar30;
    } while (bVar10 != bVar11);
  } while( true );
}

