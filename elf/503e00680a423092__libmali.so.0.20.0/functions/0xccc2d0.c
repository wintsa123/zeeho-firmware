// 功能：功能未能确认；可见将 0 写入 puVar14 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ccc2d0
// address: 0xccc2d0
// body: available
// range: 0xccc2d0-0xccc71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccc2d0(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong local_80 [2];
  undefined4 local_70 [28];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar13 = (ulong)param_1[4];
    puVar15 = *(ulong **)(param_1 + 2);
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar14 = puVar15 + uVar13 * 4;
    puVar6 = puVar15;
  }
  else {
    uVar3 = param_2 - 1 | param_2 - 1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    uVar13 = (ulong)uVar3;
    if ((*param_1 & 1) != 0) {
      puVar6 = (ulong *)(param_1 + 2);
      puVar15 = local_80;
      puVar14 = puVar15;
      if ((ulong *)(param_1 + 0x22) != puVar6) {
        puVar5 = puVar6;
        do {
          uVar4 = *puVar5;
          if ((uVar4 != 0xfffffffffffffff8) && (uVar4 != 0xfffffffffffffff0)) {
            if (puVar14 != (ulong *)0x0) {
              *puVar14 = uVar4;
            }
            if (puVar14 + 1 != (ulong *)0x0) {
              uVar4 = puVar5[2];
              puVar14[1] = (ulong)(puVar14 + 3);
              *(undefined4 *)(puVar14 + 2) = 0;
              *(undefined4 *)((long)puVar14 + 0x14) = 1;
              if ((uint)uVar4 != 0) {
                FUN_00bcd324(puVar14 + 1,puVar5 + 1);
              }
            }
            puVar14 = puVar14 + 4;
            if ((ulong *)puVar5[1] != puVar5 + 3) {
              free((ulong *)puVar5[1]);
            }
          }
          puVar5 = puVar5 + 4;
        } while ((ulong *)(param_1 + 0x22) != puVar5);
      }
      uVar13 = uVar13 << 5;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar5 = operator_new(uVar13);
      *(ulong **)(param_1 + 2) = puVar5;
      uVar1 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar1 & 1;
      param_1[1] = 0;
      if ((uVar1 & 1) != 0) {
        uVar13 = 0x80;
        puVar5 = puVar6;
      }
      puVar8 = (ulong *)((long)puVar5 + uVar13);
      for (; puVar8 != puVar5; puVar5 = puVar5 + 4) {
        if (puVar5 != (ulong *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      do {
        if (puVar14 == puVar15) {
          return;
        }
        uVar13 = *puVar15;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          if ((*param_1 & 1) == 0) {
            puVar5 = (ulong *)*puVar6;
            if (param_1[4] == 0) goto LAB_00ccc5e0;
            uVar3 = param_1[4] - 1;
          }
          else {
            uVar3 = 3;
            puVar5 = puVar6;
          }
          uVar4 = (ulong)(uVar3 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
          puVar8 = puVar5 + uVar4 * 4;
          uVar10 = puVar5[uVar4 * 4];
          if ((uVar13 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar11 = (ulong *)0x0;
            do {
              if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar11 = puVar8;
              }
              uVar1 = (int)uVar4 + iVar12;
              iVar12 = iVar12 + 1;
              uVar4 = (ulong)(uVar1 & uVar3);
              puVar8 = puVar5 + uVar4 * 4;
              uVar10 = puVar5[uVar4 * 4];
              if (uVar13 == uVar10) goto LAB_00ccc444;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar11 != (ulong *)0x0) {
              puVar8 = puVar11;
            }
          }
LAB_00ccc444:
          *puVar8 = uVar13;
          puVar8[1] = (ulong)(puVar8 + 3);
          *(uint *)(puVar8 + 2) = 0;
          *(uint *)((long)puVar8 + 0x14) = 1;
          if ((int)puVar15[2] != 0) {
            FUN_00bcd324(puVar8 + 1,puVar15 + 1);
          }
          puVar5 = (ulong *)puVar15[1];
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
          if (puVar5 != puVar15 + 3) {
            free(puVar5);
          }
        }
        puVar15 = puVar15 + 4;
      } while( true );
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar6 = operator_new(uVar13 << 5);
    param_1[4] = uVar3;
    *(ulong **)(param_1 + 2) = puVar6;
    puVar14 = puVar15 + (ulong)uVar1 * 4;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar7 = uVar13 << 5;
  }
  else {
    puVar6 = (ulong *)(param_1 + 2);
    lVar7 = 0x80;
  }
  puVar5 = (ulong *)((long)puVar6 + lVar7);
  for (; puVar8 = puVar15, puVar5 != puVar6; puVar6 = puVar6 + 4) {
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
    }
  }
  do {
    if (puVar14 == puVar8) {
      operator_delete(puVar15);
      return;
    }
    uVar13 = *puVar8;
    if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
      if ((*param_1 & 1) == 0) {
        puVar9 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00ccc5e0:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xccc5ec);
          uRam0000000000000000 = uVar13;
          (*pcVar2)();
        }
        uVar3 = param_1[4] - 1;
      }
      else {
        puVar9 = param_1 + 2;
        uVar3 = 3;
      }
      uVar4 = (ulong)(uVar3 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
      puVar6 = (ulong *)(puVar9 + uVar4 * 8);
      uVar10 = *(ulong *)(puVar9 + uVar4 * 8);
      puVar5 = puVar6;
      if ((uVar13 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar12 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar11 = puVar6;
          }
          uVar1 = (int)uVar4 + iVar12;
          iVar12 = iVar12 + 1;
          uVar4 = (ulong)(uVar1 & uVar3);
          puVar6 = (ulong *)(puVar9 + uVar4 * 8);
          uVar10 = *(ulong *)(puVar9 + uVar4 * 8);
          puVar5 = puVar6;
          if (uVar13 == uVar10) goto LAB_00ccc564;
        } while (uVar10 != 0xfffffffffffffff8);
        puVar5 = puVar11;
        if (puVar11 == (ulong *)0x0) {
          puVar5 = puVar6;
        }
      }
LAB_00ccc564:
      *puVar5 = uVar13;
      puVar5[1] = (ulong)(puVar5 + 3);
      *(uint *)(puVar5 + 2) = 0;
      *(uint *)((long)puVar5 + 0x14) = 1;
      if ((uint)puVar8[2] != 0) {
        FUN_00bcd324(puVar5 + 1,puVar8 + 1);
      }
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      if ((ulong *)puVar8[1] != puVar8 + 3) {
        free((ulong *)puVar8[1]);
      }
    }
    puVar8 = puVar8 + 4;
  } while( true );
}

