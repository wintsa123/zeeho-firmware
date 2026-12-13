// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_008f9268
// address: 0x8f9268
// body: available
// range: 0x8f9268-0x8f9643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f9268(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  size_t __n;
  ulong *puVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  byte bVar11;
  ulong uVar12;
  ulong *puVar13;
  uint *puVar14;
  ulong local_18 [2];
  ulong *local_8;
  
  local_18[0] = param_3;
  FUN_008f4078(*(undefined8 *)(param_1 + 0x18));
  puVar14 = *(uint **)(param_1 + 0x20);
  if ((*puVar14 & 1) == 0) {
    puVar9 = *(uint **)(puVar14 + 2);
    if (puVar14[4] != 0) {
      uVar3 = puVar14[4] - 1;
      goto LAB_008f9298;
    }
    if (*(int *)(local_18[0] + 0x1c) != -1) {
      return;
    }
    bVar11 = 0;
LAB_008f94ec:
    puVar10 = puVar14 + 2;
    puVar9 = *(uint **)(puVar14 + 2);
    if (puVar14[4] != 0) {
      uVar3 = puVar14[4] - 1;
      goto LAB_008f942c;
    }
    uVar3 = 0;
    puVar6 = (ulong *)0x0;
    iVar1 = (*puVar14 >> 1) + 1;
LAB_008f9510:
    uVar5 = uVar3 * 3;
  }
  else {
    puVar9 = puVar14 + 2;
    uVar3 = 0xf;
LAB_008f9298:
    uVar2 = (ulong)(uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    if (*(ulong *)(puVar9 + uVar2 * 2) == param_2) {
LAB_008f92b8:
      (puVar9 + uVar2 * 2)[0] = 0xfffffff0;
      (puVar9 + uVar2 * 2)[1] = 0xffffffff;
      uVar3 = puVar14[0x24];
      puVar6 = *(ulong **)(puVar14 + 0x22);
      puVar14[1] = puVar14[1] + 1;
      *puVar14 = *puVar14 & 1 | ((*puVar14 >> 1) - 1) * 2;
      lVar8 = (long)((ulong)uVar3 * 8) >> 5;
      puVar13 = puVar6 + uVar3;
      if (lVar8 != 0) {
        if (*puVar6 == param_2) {
          puVar4 = puVar6;
        }
        else if (param_2 == puVar6[1]) {
          puVar4 = puVar6 + 1;
        }
        else if (param_2 == puVar6[2]) {
          puVar4 = puVar6 + 2;
        }
        else {
          puVar7 = puVar6;
          if (param_2 != puVar6[3]) {
            while( true ) {
              lVar8 = lVar8 + -1;
              puVar6 = puVar7 + 4;
              if (lVar8 == 0) break;
              puVar4 = puVar6;
              if (puVar7[4] == param_2) goto LAB_008f93dc;
              if (puVar7[5] == param_2) {
                puVar4 = puVar7 + 5;
                goto LAB_008f93dc;
              }
              if (puVar7[6] == param_2) {
                puVar4 = puVar7 + 6;
                goto LAB_008f93dc;
              }
              if (puVar7[7] == param_2) {
                puVar4 = puVar7 + 7;
                goto LAB_008f93dc;
              }
              puVar7 = puVar6;
            }
            goto LAB_008f9374;
          }
          puVar4 = puVar6 + 3;
        }
        goto LAB_008f93dc;
      }
LAB_008f9374:
      lVar8 = (long)puVar13 - (long)puVar6 >> 3;
      if (lVar8 == 2) {
LAB_008f9580:
        puVar4 = puVar6;
        if (*puVar6 != param_2) {
          puVar6 = puVar6 + 1;
LAB_008f9394:
          puVar4 = puVar13;
          if (*puVar6 == param_2) {
            puVar4 = puVar6;
          }
        }
      }
      else if (lVar8 == 3) {
        puVar4 = puVar6;
        if (*puVar6 != param_2) {
          puVar6 = puVar6 + 1;
          goto LAB_008f9580;
        }
      }
      else {
        puVar4 = puVar13;
        if (lVar8 == 1) goto LAB_008f9394;
      }
LAB_008f93dc:
      __n = (long)puVar13 - (long)(puVar4 + 1);
      if ((long)__n >> 3 != 0) {
        memmove(puVar4,puVar4 + 1,__n);
        uVar3 = puVar14[0x24];
      }
      puVar14[0x24] = uVar3 - 1;
    }
    else if (*(ulong *)(puVar9 + uVar2 * 2) != 0xfffffffffffffff8) {
      iVar1 = 1;
      do {
        uVar5 = (int)uVar2 + iVar1;
        iVar1 = iVar1 + 1;
        uVar2 = (ulong)(uVar5 & uVar3);
        if (*(ulong *)(puVar9 + uVar2 * 2) == param_2) goto LAB_008f92b8;
      } while (*(ulong *)(puVar9 + uVar2 * 2) != 0xfffffffffffffff8);
    }
    if (*(int *)(local_18[0] + 0x1c) != -1) {
      return;
    }
    puVar14 = *(uint **)(param_1 + 0x20);
    bVar11 = (byte)*puVar14 & 1;
    if (((byte)*puVar14 & 1) == 0) goto LAB_008f94ec;
    puVar9 = puVar14 + 2;
    bVar11 = 1;
    uVar3 = 0xf;
    puVar10 = puVar9;
LAB_008f942c:
    uVar2 = (ulong)(uVar3 & ((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9));
    puVar6 = (ulong *)(puVar9 + uVar2 * 2);
    uVar12 = *(ulong *)(puVar9 + uVar2 * 2);
    if (local_18[0] == uVar12) {
      return;
    }
    if (uVar12 != 0xfffffffffffffff8) {
      iVar1 = 1;
      puVar4 = (ulong *)0x0;
      puVar13 = puVar6;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar1 & uVar3);
        if ((puVar4 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar4 = puVar13;
        }
        uVar12 = *(ulong *)(puVar9 + uVar2 * 2);
        iVar1 = iVar1 + 1;
        puVar13 = (ulong *)(puVar9 + uVar2 * 2);
        if (local_18[0] == uVar12) {
          return;
        }
      } while (uVar12 != 0xfffffffffffffff8);
      puVar6 = puVar4;
      if (puVar4 == (ulong *)0x0) {
        puVar6 = puVar13;
      }
    }
    iVar1 = (*puVar14 >> 1) + 1;
    if (bVar11 == 0) {
      uVar3 = puVar10[2];
      goto LAB_008f9510;
    }
    uVar5 = 0x30;
    uVar3 = 0x10;
  }
  if ((uint)(iVar1 * 4) < uVar5) {
    if (uVar3 >> 3 < (uVar3 - puVar14[1]) - iVar1) goto LAB_008f9488;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_008b2a38(puVar14,uVar3);
  FUN_0087abdc(puVar14,local_18,&local_8);
  puVar6 = local_8;
LAB_008f9488:
  *puVar14 = *puVar14 & 1 | ((*puVar14 >> 1) + 1) * 2;
  if (*puVar6 != 0xfffffffffffffff8) {
    puVar14[1] = puVar14[1] - 1;
  }
  *puVar6 = local_18[0];
  uVar3 = puVar14[0x24];
  if (puVar14[0x25] <= uVar3) {
    FUN_00ffe354(puVar14 + 0x22,puVar14 + 0x26,0,8);
    uVar3 = puVar14[0x24];
  }
  *(ulong *)(*(long *)(puVar14 + 0x22) + (ulong)uVar3 * 8) = local_18[0];
  puVar14[0x24] = puVar14[0x24] + 1;
  return;
}

