// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b52254
// address: 0xb52254
// body: available
// range: 0xb52254-0xb5287f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b52254(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong local_30;
  long local_28;
  ulong *local_20;
  void *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  FUN_00d89aa8(&local_18);
  lVar20 = *(long *)(param_1 + 0x50);
  if (param_1 + 0x48 != lVar20) {
    lVar1 = param_2 + 0x30;
    do {
      if (lVar20 == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = lVar20 - 0x18;
      }
      uVar7 = FUN_00e7d0bc(uVar21);
      if (*(char *)(uVar7 + 0x10) == '\x1d') {
        uVar19 = (uint)uVar7;
        local_30 = uVar21;
        if (local_8 == 0) {
LAB_00b5253c:
          uVar12 = local_8 * 2;
LAB_00b52540:
          FUN_00b510f0(&local_18,uVar12);
          FUN_00b50c98(&local_18,&local_30,&local_20);
          puVar11 = local_20;
          iVar18 = local_10 + 1;
LAB_00b52510:
          local_10 = iVar18;
          if (*puVar11 != 0xfffffffffffffff8) {
            local_c = local_c + -1;
          }
          *puVar11 = local_30;
          puVar13 = (undefined8 *)0x0;
          puVar11[1] = 0;
LAB_00b52340:
          lVar9 = FUN_00e7d184(*(undefined8 *)*puVar13);
          bVar4 = *(byte *)(lVar9 + 0x10);
          if (1 < bVar4 - 0x4a) goto LAB_00b52360;
LAB_00b523ec:
          if (bVar4 == 0x4b) {
            lVar10 = *(long *)(lVar9 + -0x18);
            if ((*(ushort *)(lVar10 + 0x12) & 1) == 0) {
              lVar10 = 0;
            }
            else {
              if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                lVar10 = lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar10 = *(long *)(lVar10 + -8);
              }
              lVar10 = *(long *)(lVar10 + 0x18);
            }
            goto LAB_00b52368;
          }
          lVar10 = FUN_00b4f6b0();
          lVar16 = *(long *)(uVar7 - 0x30);
          if (lVar10 == lVar16) goto LAB_00b52408;
        }
        else {
          uVar8 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & local_8 - 1);
          puVar11 = (ulong *)((long)local_18 + uVar8 * 0x10);
          uVar15 = *(ulong *)((long)local_18 + uVar8 * 0x10);
          puVar17 = puVar11;
          if (uVar21 != uVar15) {
            if (uVar15 != 0xfffffffffffffff8) {
              iVar18 = 1;
              puVar11 = (ulong *)0x0;
              do {
                if ((puVar11 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar11 = puVar17;
                }
                uVar12 = (int)uVar8 + iVar18;
                iVar18 = iVar18 + 1;
                uVar8 = (ulong)(uVar12 & local_8 - 1);
                puVar17 = (ulong *)((long)local_18 + uVar8 * 0x10);
                uVar15 = *(ulong *)((long)local_18 + uVar8 * 0x10);
                if (uVar21 == uVar15) goto LAB_00b52334;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar11 == (ulong *)0x0) {
                puVar11 = puVar17;
              }
            }
            iVar18 = local_10 + 1;
            if (local_8 * 3 <= (uint)(iVar18 * 4)) goto LAB_00b5253c;
            uVar12 = local_8;
            if ((local_8 - local_c) - iVar18 <= local_8 >> 3) goto LAB_00b52540;
            goto LAB_00b52510;
          }
LAB_00b52334:
          puVar13 = (undefined8 *)(puVar17[1] & 0xfffffffffffffff8);
          if ((((uint)puVar17[1] >> 2 & 1) != 0) || (puVar13 == (undefined8 *)0x0))
          goto LAB_00b52340;
          lVar9 = FUN_00e7d184(puVar13);
          bVar4 = *(byte *)(lVar9 + 0x10);
          if (bVar4 - 0x4a < 2) goto LAB_00b523ec;
LAB_00b52360:
          lVar9 = 0;
          lVar10 = 0;
LAB_00b52368:
          lVar16 = *(long *)(uVar7 - 0x30);
          if (lVar10 == lVar16) {
LAB_00b52408:
            local_28 = lVar9;
            cVar6 = FUN_00b509b8(param_2 + 0x18,&local_28,&local_20);
            if (((cVar6 != '\0') &&
                (local_20 !=
                 (ulong *)(*(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_2 + 0x28) * 0x10))) &&
               (iVar18 = (int)local_20[1], iVar18 != -1)) {
              uVar12 = *(uint *)(param_2 + 0x40);
              lVar9 = *(long *)(param_2 + 0x30);
              local_30 = uVar7;
              if (uVar12 == 0) {
LAB_00b525d0:
                uVar12 = uVar12 * 2;
LAB_00b525d4:
                FUN_00b51898(lVar1,uVar12);
                FUN_00b50d44(lVar1,&local_30,&local_20);
                iVar14 = *(int *)(param_2 + 0x38) + 1;
                puVar11 = local_20;
              }
              else {
                uVar21 = (ulong)((uVar19 >> 4 ^ uVar19 >> 9) & uVar12 - 1);
                puVar11 = (ulong *)(lVar9 + uVar21 * 0x10);
                uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
                puVar17 = puVar11;
                if (uVar7 == uVar8) {
LAB_00b52484:
                  *(int *)(puVar17 + 1) = iVar18;
                  goto LAB_00b522c8;
                }
                if (uVar8 != 0xfffffffffffffff8) {
                  iVar14 = 1;
                  puVar11 = (ulong *)0x0;
                  do {
                    if ((puVar11 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                      puVar11 = puVar17;
                    }
                    uVar19 = (int)uVar21 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar21 = (ulong)(uVar19 & uVar12 - 1);
                    puVar17 = (ulong *)(lVar9 + uVar21 * 0x10);
                    uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
                    if (uVar7 == uVar8) goto LAB_00b52484;
                  } while (uVar8 != 0xfffffffffffffff8);
                  if (puVar11 == (ulong *)0x0) {
                    puVar11 = puVar17;
                  }
                }
                iVar14 = *(int *)(param_2 + 0x38) + 1;
                if (uVar12 * 3 <= (uint)(iVar14 * 4)) goto LAB_00b525d0;
                if ((uVar12 - *(int *)(param_2 + 0x3c)) - iVar14 <= uVar12 >> 3) goto LAB_00b525d4;
              }
              *(int *)(param_2 + 0x38) = iVar14;
              if (*puVar11 != 0xfffffffffffffff8) {
                *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + -1;
              }
              *(undefined4 *)(puVar11 + 1) = 0;
              *puVar11 = local_30;
              *(int *)(puVar11 + 1) = iVar18;
              goto LAB_00b522c8;
            }
          }
        }
        puVar11 = (ulong *)FUN_00e7d184(lVar16);
        uVar12 = *(uint *)(param_2 + 0x40);
        lVar9 = *(long *)(param_2 + 0x30);
        if (uVar12 == 0) {
LAB_00b52660:
          FUN_00b51898(lVar1,uVar12 * 2);
          lVar9 = *(long *)(param_2 + 0x30);
          if (*(int *)(param_2 + 0x40) == 0) {
LAB_00b52748:
            *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + 1;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb52760);
            (*pcVar5)();
          }
          uVar12 = *(int *)(param_2 + 0x40) - 1;
          uVar21 = (ulong)((uVar19 >> 4 ^ uVar19 >> 9) & uVar12);
          puVar22 = (ulong *)(lVar9 + uVar21 * 0x10);
          uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
          if ((uVar7 == uVar8) || (uVar8 == 0xfffffffffffffff8)) {
LAB_00b526a4:
            iVar18 = *(int *)(param_2 + 0x38) + 1;
          }
          else {
            iVar18 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar17 = puVar22;
              }
              uVar19 = (int)uVar21 + iVar18;
              iVar18 = iVar18 + 1;
              uVar21 = (ulong)(uVar19 & uVar12);
              puVar22 = (ulong *)(lVar9 + uVar21 * 0x10);
              uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
              if (uVar7 == uVar8) goto LAB_00b526a4;
            } while (uVar8 != 0xfffffffffffffff8);
LAB_00b52734:
            if (puVar17 == (ulong *)0x0) goto LAB_00b526a4;
            iVar18 = *(int *)(param_2 + 0x38) + 1;
            puVar22 = puVar17;
          }
LAB_00b52638:
          *(int *)(param_2 + 0x38) = iVar18;
          if (*puVar22 != 0xfffffffffffffff8) {
            *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + -1;
          }
          *puVar22 = uVar7;
          *(undefined4 *)(puVar22 + 1) = 0;
        }
        else {
          uVar3 = (uint)(uVar7 >> 4) & 0xfffffff ^ uVar19 >> 9;
          uVar8 = (ulong)(uVar3 & uVar12 - 1);
          puVar17 = (ulong *)(lVar9 + uVar8 * 0x10);
          uVar21 = *(ulong *)(lVar9 + uVar8 * 0x10);
          puVar22 = puVar17;
          if (uVar7 != uVar21) {
            if (uVar21 != 0xfffffffffffffff8) {
              iVar18 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar17 = puVar22;
                }
                uVar2 = (int)uVar8 + iVar18;
                iVar18 = iVar18 + 1;
                uVar8 = (ulong)(uVar2 & uVar12 - 1);
                puVar22 = (ulong *)(lVar9 + uVar8 * 0x10);
                uVar21 = *(ulong *)(lVar9 + uVar8 * 0x10);
                if (uVar7 == uVar21) goto LAB_00b523b0;
              } while (uVar21 != 0xfffffffffffffff8);
              if (puVar17 == (ulong *)0x0) {
                puVar17 = puVar22;
              }
            }
            iVar18 = *(int *)(param_2 + 0x38) + 1;
            if (uVar12 * 3 <= (uint)(iVar18 * 4)) goto LAB_00b52660;
            puVar22 = puVar17;
            if (uVar12 >> 3 < (uVar12 - *(int *)(param_2 + 0x3c)) - iVar18) goto LAB_00b52638;
            FUN_00b51898(lVar1);
            lVar9 = *(long *)(param_2 + 0x30);
            if (*(int *)(param_2 + 0x40) == 0) goto LAB_00b52748;
            uVar19 = *(int *)(param_2 + 0x40) - 1;
            uVar21 = (ulong)(uVar3 & uVar19);
            puVar22 = (ulong *)(lVar9 + uVar21 * 0x10);
            uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
            if ((uVar7 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                  puVar17 = puVar22;
                }
                uVar12 = (int)uVar21 + iVar18;
                iVar18 = iVar18 + 1;
                uVar21 = (ulong)(uVar12 & uVar19);
                puVar22 = (ulong *)(lVar9 + uVar21 * 0x10);
                uVar8 = *(ulong *)(lVar9 + uVar21 * 0x10);
                if (uVar7 == uVar8) goto LAB_00b526a4;
              } while (uVar8 != 0xfffffffffffffff8);
              goto LAB_00b52734;
            }
            goto LAB_00b526a4;
          }
        }
LAB_00b523b0:
        local_20 = puVar11;
        lVar9 = FUN_00b51bd0(param_2,&local_20);
        *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(lVar9 + 8);
      }
LAB_00b522c8:
      lVar20 = *(long *)(lVar20 + 8);
    } while (param_1 + 0x48 != lVar20);
  }
  FUN_00b5014c(&local_18);
  operator_delete(local_18);
  return;
}

