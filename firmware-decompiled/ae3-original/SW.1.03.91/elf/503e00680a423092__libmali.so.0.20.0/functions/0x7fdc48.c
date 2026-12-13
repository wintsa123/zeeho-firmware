// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_007fdc48
// address: 0x7fdc48
// body: available
// range: 0x7fdc48-0x7fdf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fdc48(undefined8 param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  void *__src;
  long lVar13;
  ulong uVar14;
  long *local_20;
  uint local_18;
  long *local_10;
  uint local_8;
  
  lVar8 = *param_2;
  lVar11 = param_2[1];
  if (lVar8 == lVar11) {
    lVar11 = lVar8;
  }
  else {
    FUN_007fd96c(lVar8,lVar11,(0x3f - LZCOUNT((lVar11 - lVar8 >> 3) * -0x3333333333333333)) * 2,0);
    if (lVar11 - lVar8 < 0x2a8) {
      FUN_007eef44(lVar8,lVar11);
    }
    else {
      lVar10 = lVar8 + 0x280;
      FUN_007eef44(lVar8,lVar10);
      for (; lVar11 != lVar10; lVar10 = lVar10 + 0x28) {
        FUN_007eeb04(lVar10);
      }
    }
    lVar8 = *param_2;
    lVar11 = param_2[1];
  }
  uVar9 = (lVar11 - lVar8 >> 3) * -0x3333333333333333;
  if ((int)uVar9 == 0) {
    uVar14 = 0;
  }
  else {
    lVar11 = 0;
    uVar14 = 0;
    lVar10 = (ulong)((int)uVar9 - 1) * 0x28 + 0x28;
    do {
      while( true ) {
        __src = (void *)(lVar8 + lVar11);
        lVar12 = *(long *)((long)__src + 8);
        iVar5 = (int)uVar14;
        if (iVar5 != 0) break;
LAB_007fdd0c:
        lVar12 = uVar14 * 0x28;
        lVar11 = lVar11 + 0x28;
        uVar14 = (ulong)(iVar5 + 1);
        memmove((void *)(lVar8 + lVar12),__src,0x28);
        lVar8 = *param_2;
        if (lVar11 == lVar10) goto LAB_007fde08;
      }
      lVar13 = (ulong)(iVar5 - 1U) * 0x28;
      lVar6 = lVar8 + lVar13;
      if (*(long *)(lVar6 + 0x18) != *(long *)((long)__src + 0x18)) goto LAB_007fdd0c;
      local_18 = *(uint *)(lVar12 + 0x20);
      if (local_18 < 0x41) {
        local_20 = *(long **)(lVar12 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_20);
        lVar6 = *param_2 + lVar13;
      }
      FUN_00fd90d4(&local_20,*(long *)(lVar6 + 0x10) + 0x18);
      uVar1 = local_18;
      plVar3 = local_20;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      if (uVar1 < 0x41) {
        bVar2 = true;
        if (local_20 != (long *)0x1) {
LAB_007fddb0:
          bVar2 = false;
          if (0x40 < uVar1) goto LAB_007fdeac;
        }
      }
      else {
        iVar4 = FUN_00fd9f6c(&local_10);
        if (uVar1 - iVar4 < 0x41) {
          if (*plVar3 != 1) goto LAB_007fddb0;
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
LAB_007fdeac:
        if (((local_10 != (long *)0x0) && (operator_delete__(local_10), 0x40 < local_18)) &&
           (local_20 != (long *)0x0)) {
          operator_delete__(local_20);
        }
      }
      lVar8 = *param_2;
      if (!bVar2) {
        __src = (void *)(lVar8 + lVar11);
        goto LAB_007fdd0c;
      }
      lVar6 = (ulong)(iVar5 - 1U) * 0x28;
      lVar11 = lVar11 + 0x28;
      *(long *)(lVar8 + lVar6 + 0x10) = lVar12;
      lVar6 = *param_2 + lVar6;
      uVar1 = *(uint *)(lVar6 + 0x20);
      iVar5 = *(uint *)((long)__src + 0x20) + uVar1;
      if (0x80000000 < (ulong)uVar1 + (ulong)*(uint *)((long)__src + 0x20)) {
        iVar5 = -0x80000000;
      }
      *(int *)(lVar6 + 0x20) = iVar5;
      lVar8 = *param_2;
    } while (lVar11 != lVar10);
LAB_007fde08:
    puVar7 = (undefined4 *)param_2[1];
    lVar11 = (long)puVar7 - lVar8 >> 3;
    uVar9 = lVar11 * -0x3333333333333333;
    if (uVar9 < uVar14) {
      uVar14 = uVar14 + lVar11 * 0x3333333333333333;
      if (uVar14 == 0) {
        return;
      }
      if ((ulong)((param_2[2] - (long)puVar7 >> 3) * -0x3333333333333333) < uVar14) {
        FUN_007eedc4(param_2);
        return;
      }
      uVar9 = uVar14;
      do {
        uVar9 = uVar9 - 1;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0;
          *(undefined8 *)(puVar7 + 2) = 0;
          *(undefined8 *)(puVar7 + 4) = 0;
          *(undefined8 *)(puVar7 + 6) = 0;
          puVar7[8] = 0xffffffff;
        }
        puVar7 = puVar7 + 10;
      } while (uVar9 != 0);
      param_2[1] = param_2[1] + uVar14 * 0x28;
      return;
    }
  }
  if (uVar14 < uVar9) {
    param_2[1] = lVar8 + uVar14 * 0x28;
  }
  return;
}

