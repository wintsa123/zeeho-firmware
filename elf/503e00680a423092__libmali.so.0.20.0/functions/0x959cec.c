// 功能：功能未能确认；可见将 0xffffffff 写入 puVar6 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00959cec
// address: 0x959cec
// body: available
// range: 0x959cec-0x95a2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00959cec(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  void *pvVar18;
  ulong local_10;
  ulong *local_8;
  
  lVar5 = FUN_009594fc(param_1 + 3,*param_1 + 8);
  *(undefined8 *)(lVar5 + 0x20) = *param_3;
  lVar5 = *param_1;
  lVar17 = param_1[1] - lVar5 >> 3;
  if (lVar17 == 1) {
    return;
  }
  lVar1 = param_2 + 0x18;
  lVar16 = 8;
  lVar15 = 1;
  do {
    local_10 = *(ulong *)(lVar5 + lVar16);
    uVar2 = *(uint *)(param_2 + 0x28);
    lVar5 = *(long *)(param_2 + 0x18);
    if (uVar2 == 0) {
LAB_00959db4:
      FUN_00954268(lVar1,uVar2 * 2);
      lVar5 = *(long *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x28) == 0) goto LAB_00959f9c;
      uVar2 = *(int *)(param_2 + 0x28) - 1;
      uVar7 = (ulong)(uVar2 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
      puVar11 = (ulong *)(lVar5 + uVar7 * 0x10);
      uVar12 = *(ulong *)(lVar5 + uVar7 * 0x10);
      if ((local_10 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar4 = 1;
        puVar6 = (ulong *)0x0;
        do {
          if ((puVar6 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar6 = puVar11;
          }
          uVar10 = (int)uVar7 + iVar4;
          iVar4 = iVar4 + 1;
          uVar7 = (ulong)(uVar10 & uVar2);
          puVar11 = (ulong *)(lVar5 + uVar7 * 0x10);
          uVar12 = *(ulong *)(lVar5 + uVar7 * 0x10);
          if (local_10 == uVar12) goto LAB_00959df4;
        } while (uVar12 != 0xfffffffffffffff8);
        if (puVar6 != (ulong *)0x0) {
          iVar4 = *(int *)(param_2 + 0x20) + 1;
          goto LAB_00959e54;
        }
      }
LAB_00959df4:
      iVar4 = *(int *)(param_2 + 0x20) + 1;
      puVar6 = puVar11;
LAB_00959e54:
      *(int *)(param_2 + 0x20) = iVar4;
      if (*puVar6 != 0xfffffffffffffff8) {
        *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
      }
      *puVar6 = local_10;
      puVar6[1] = 0;
LAB_00959e78:
      uVar2 = *(uint *)(param_1 + 5);
      uVar8 = 0;
      lVar5 = param_1[3];
      if (uVar2 != 0) {
        uVar10 = uVar2 - 1 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9);
        lVar14 = (ulong)uVar10 * 0x48;
        if (local_10 == *(ulong *)(lVar5 + lVar14)) {
LAB_00959eb4:
          uVar8 = 0;
          if (lVar5 + lVar14 != lVar5 + (ulong)uVar2 * 0x48) {
            uVar8 = *(undefined8 *)(lVar5 + lVar14 + 0x20);
          }
        }
        else if (*(ulong *)(lVar5 + lVar14) != 0xfffffffffffffff8) {
          iVar4 = 1;
          do {
            uVar10 = uVar10 + iVar4;
            iVar4 = iVar4 + 1;
            uVar10 = uVar10 & uVar2 - 1;
            lVar14 = (ulong)uVar10 * 0x48;
            if (local_10 == *(ulong *)(lVar5 + lVar14)) goto LAB_00959eb4;
          } while (*(ulong *)(lVar5 + lVar14) != 0xfffffffffffffff8);
          uVar8 = 0;
        }
      }
      uVar7 = FUN_00954848(param_1,uVar8,param_2);
      uVar2 = *(uint *)(param_2 + 0x28);
      lVar5 = *(long *)(param_2 + 0x18);
      if (uVar2 == 0) {
LAB_00959fe8:
        FUN_00954268(lVar1,uVar2 * 2);
        lVar5 = *(long *)(param_2 + 0x18);
        if (*(int *)(param_2 + 0x28) == 0) {
LAB_00959f9c:
          *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x959fb4);
          (*pcVar3)();
        }
        uVar2 = *(int *)(param_2 + 0x28) - 1;
        uVar12 = (ulong)(uVar2 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
        puVar11 = (ulong *)(lVar5 + uVar12 * 0x10);
        uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
        if ((local_10 == uVar13) || (uVar13 == 0xfffffffffffffff8)) {
LAB_0095a028:
          iVar4 = *(int *)(param_2 + 0x20) + 1;
        }
        else {
          iVar4 = 1;
          puVar6 = (ulong *)0x0;
          do {
            if ((puVar6 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar6 = puVar11;
            }
            uVar10 = (int)uVar12 + iVar4;
            iVar4 = iVar4 + 1;
            uVar12 = (ulong)(uVar10 & uVar2);
            puVar11 = (ulong *)(lVar5 + uVar12 * 0x10);
            uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
            if (local_10 == uVar13) goto LAB_0095a028;
          } while (uVar13 != 0xfffffffffffffff8);
LAB_0095a128:
          if (puVar6 == (ulong *)0x0) goto LAB_0095a028;
          iVar4 = *(int *)(param_2 + 0x20) + 1;
          puVar11 = puVar6;
        }
LAB_0095a030:
        *(int *)(param_2 + 0x20) = iVar4;
        if (*puVar11 != 0xfffffffffffffff8) {
          *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
        }
        *puVar11 = local_10;
        puVar11[1] = 0;
      }
      else {
        uVar12 = (ulong)(uVar2 - 1 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
        puVar6 = (ulong *)(lVar5 + uVar12 * 0x10);
        uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
        puVar11 = puVar6;
        if (local_10 != uVar13) {
          if (uVar13 != 0xfffffffffffffff8) {
            iVar4 = 1;
            puVar6 = (ulong *)0x0;
            do {
              if ((puVar6 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar6 = puVar11;
              }
              uVar10 = (int)uVar12 + iVar4;
              iVar4 = iVar4 + 1;
              uVar12 = (ulong)(uVar10 & uVar2 - 1);
              puVar11 = (ulong *)(lVar5 + uVar12 * 0x10);
              uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
              if (local_10 == uVar13) goto LAB_00959f14;
            } while (uVar13 != 0xfffffffffffffff8);
            if (puVar6 == (ulong *)0x0) {
              puVar6 = puVar11;
            }
          }
          iVar4 = *(int *)(param_2 + 0x20) + 1;
          if (uVar2 * 3 <= (uint)(iVar4 * 4)) goto LAB_00959fe8;
          puVar11 = puVar6;
          if (uVar2 >> 3 < (uVar2 - *(int *)(param_2 + 0x24)) - iVar4) goto LAB_0095a030;
          FUN_00954268(lVar1);
          lVar5 = *(long *)(param_2 + 0x18);
          if (*(int *)(param_2 + 0x28) == 0) goto LAB_00959f9c;
          uVar2 = *(int *)(param_2 + 0x28) - 1;
          uVar12 = (ulong)(uVar2 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
          puVar11 = (ulong *)(lVar5 + uVar12 * 0x10);
          uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
          if ((local_10 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
            iVar4 = 1;
            puVar6 = (ulong *)0x0;
            do {
              if ((puVar6 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar6 = puVar11;
              }
              uVar10 = (int)uVar12 + iVar4;
              iVar4 = iVar4 + 1;
              uVar12 = (ulong)(uVar10 & uVar2);
              puVar11 = (ulong *)(lVar5 + uVar12 * 0x10);
              uVar13 = *(ulong *)(lVar5 + uVar12 * 0x10);
              if (local_10 == uVar13) goto LAB_0095a028;
            } while (uVar13 != 0xfffffffffffffff8);
            goto LAB_0095a128;
          }
          goto LAB_0095a028;
        }
      }
LAB_00959f14:
      uVar12 = local_10;
      puVar6 = operator_new(0x38);
      *puVar6 = uVar12;
      puVar6[1] = uVar7;
      if (uVar7 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(uVar7 + 0x10) + 1;
      }
      *(int *)(puVar6 + 2) = iVar4;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      *(undefined4 *)(puVar6 + 6) = 0xffffffff;
      *(undefined4 *)((long)puVar6 + 0x34) = 0xffffffff;
      puVar9 = *(undefined8 **)(uVar7 + 0x20);
      local_8 = puVar6;
      if (puVar9 == *(undefined8 **)(uVar7 + 0x28)) {
        FUN_009533a0(uVar7 + 0x18,&local_8);
      }
      else {
        lVar5 = 0;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = puVar6;
          lVar5 = *(long *)(uVar7 + 0x20);
        }
        *(long *)(uVar7 + 0x20) = lVar5 + 8;
      }
      pvVar18 = (void *)puVar11[1];
      puVar11[1] = (ulong)puVar6;
      if (pvVar18 != (void *)0x0) {
        if (*(void **)((long)pvVar18 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar18 + 0x18));
        }
        operator_delete(pvVar18);
      }
    }
    else {
      uVar7 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar2 - 1);
      puVar6 = (ulong *)(lVar5 + uVar7 * 0x10);
      uVar12 = *(ulong *)(lVar5 + uVar7 * 0x10);
      puVar11 = puVar6;
      if (local_10 != uVar12) {
        if (uVar12 != 0xfffffffffffffff8) {
          iVar4 = 1;
          puVar6 = (ulong *)0x0;
          do {
            if ((puVar6 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar6 = puVar11;
            }
            uVar10 = (int)uVar7 + iVar4;
            iVar4 = iVar4 + 1;
            uVar7 = (ulong)(uVar10 & uVar2 - 1);
            puVar11 = (ulong *)(lVar5 + uVar7 * 0x10);
            uVar12 = *(ulong *)(lVar5 + uVar7 * 0x10);
            if (local_10 == uVar12) goto LAB_00959d84;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar6 == (ulong *)0x0) {
            puVar6 = puVar11;
          }
        }
        iVar4 = *(int *)(param_2 + 0x20) + 1;
        if (uVar2 * 3 <= (uint)(iVar4 * 4)) goto LAB_00959db4;
        if ((uVar2 - *(int *)(param_2 + 0x24)) - iVar4 <= uVar2 >> 3) {
          FUN_00954268(lVar1);
          FUN_009530fc(lVar1,&local_10,&local_8);
          iVar4 = *(int *)(param_2 + 0x20) + 1;
          puVar6 = local_8;
        }
        goto LAB_00959e54;
      }
LAB_00959d84:
      if (puVar11[1] == 0) goto LAB_00959e78;
    }
    lVar15 = lVar15 + 1;
    lVar16 = lVar16 + 8;
    if (lVar15 == lVar17) {
      return;
    }
    lVar5 = *param_1;
  } while( true );
}

