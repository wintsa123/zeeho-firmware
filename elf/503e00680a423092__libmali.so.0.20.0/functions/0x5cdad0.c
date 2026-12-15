// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005cdad0
// address: 0x5cdad0
// body: available
// range: 0x5cdad0-0x5cded7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5cdb38 to 0xa86c94 FUN_00a86c94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005cdad0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_2 + 0x20);
  lVar2 = *(long *)(lVar11 + 0x30);
  if (lVar2 == 0) {
    lVar2 = FUN_005c90c4(lVar11 + 0x78,0x60,8);
    FUN_005c8d90(lVar2,lVar11);
    *(long *)(lVar11 + 0x30) = lVar2;
  }
  iVar1 = *(int *)(param_1 + 0x378);
  *(long *)(param_1 + 0x3a0) = lVar2;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x37c) != 0) {
      uVar6 = *(uint *)(param_1 + 0x380);
      uVar7 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_005cdc94;
      operator_delete(*(void **)(param_1 + 0x370));
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined8 *)(param_1 + 0x370) = 0;
      *(undefined4 *)(param_1 + 0x378) = 0;
      *(undefined4 *)(param_1 + 0x37c) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x380);
    uVar7 = (ulong)uVar6;
    if (((uint)(iVar1 * 4) < uVar6) && (0x40 < uVar6)) {
      if (iVar1 + -1 == 0) {
LAB_005cdde8:
        uVar10 = 0x40;
      }
      else {
        uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar10 < 0x41) goto LAB_005cdde8;
        if (uVar10 == uVar6) {
          puVar9 = *(undefined8 **)(param_1 + 0x370);
          *(undefined4 *)(param_1 + 0x378) = 0;
          puVar3 = puVar9 + (ulong)uVar10 * 2;
          *(undefined4 *)(param_1 + 0x37c) = 0;
          for (; puVar9 != puVar3; puVar9 = puVar9 + 2) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          goto LAB_005cdb04;
        }
      }
      operator_delete(*(void **)(param_1 + 0x370));
      uVar6 = (uVar10 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0x380) = (int)lVar2;
      puVar9 = operator_new(lVar2 * 0x10);
      *(undefined4 *)(param_1 + 0x378) = 0;
      *(undefined8 **)(param_1 + 0x370) = puVar9;
      *(undefined4 *)(param_1 + 0x37c) = 0;
      puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 0x380) * 2;
      for (; puVar9 != puVar3; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_005cdc94:
      puVar3 = *(undefined8 **)(param_1 + 0x370);
      puVar9 = puVar3 + uVar7 * 2;
      for (; puVar3 != puVar9; puVar3 = puVar3 + 2) {
        *puVar3 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x378) = 0;
      *(undefined4 *)(param_1 + 0x37c) = 0;
    }
  }
LAB_005cdb04:
  iVar1 = *(int *)(param_1 + 0x390);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x394) == 0) goto LAB_005cdb18;
    uVar6 = *(uint *)(param_1 + 0x398);
    if ((uVar6 != 0) && (0x40 < uVar6)) {
      operator_delete(*(void **)(param_1 + 0x388));
      *(undefined4 *)(param_1 + 0x398) = 0;
      *(undefined8 *)(param_1 + 0x388) = 0;
      *(undefined4 *)(param_1 + 0x390) = 0;
      *(undefined4 *)(param_1 + 0x394) = 0;
      goto LAB_005cdb18;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x398);
    if (((uint)(iVar1 * 4) < uVar6) && (0x40 < uVar6)) {
      if ((iVar1 + -1 == 0) ||
         (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), (int)uVar10 < 0x41)) {
        uVar10 = 0x40;
      }
      else if (uVar6 == uVar10) {
        puVar3 = *(undefined8 **)(param_1 + 0x388);
        *(undefined4 *)(param_1 + 0x390) = 0;
        puVar9 = puVar3 + uVar6;
        *(undefined4 *)(param_1 + 0x394) = 0;
        for (; puVar3 != puVar9; puVar3 = puVar3 + 1) {
          if (puVar3 != (undefined8 *)0x0) {
            *puVar3 = 0xfffffffffffffff8;
          }
        }
        goto LAB_005cdb18;
      }
      operator_delete(*(void **)(param_1 + 0x388));
      uVar6 = (uVar10 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0x398) = (int)lVar2;
      puVar9 = operator_new(lVar2 * 8);
      *(undefined4 *)(param_1 + 0x390) = 0;
      *(undefined8 **)(param_1 + 0x388) = puVar9;
      *(undefined4 *)(param_1 + 0x394) = 0;
      puVar3 = puVar9 + *(uint *)(param_1 + 0x398);
      for (; puVar9 != puVar3; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      goto LAB_005cdb18;
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0x388);
  if (puVar9 != puVar9 + uVar6) {
    puVar3 = puVar9 + 1;
    uVar4 = (ulong)puVar9 >> 3 & 1;
    uVar8 = (ulong)((long)(puVar9 + uVar6) - (long)puVar3) >> 3;
    uVar7 = uVar8 + 1;
    uVar5 = uVar7;
    if (uVar4 < uVar7) {
      uVar5 = uVar4;
    }
    if (uVar7 < 7) {
      uVar5 = uVar7;
LAB_005cdcfc:
      *puVar9 = 0xfffffffffffffff8;
      if (uVar5 != 1) {
        puVar9[1] = 0xfffffffffffffff8;
        puVar3 = puVar9 + 2;
        if (uVar5 != 2) {
          puVar9[2] = 0xfffffffffffffff8;
          puVar3 = puVar9 + 3;
          if (uVar5 != 3) {
            puVar9[3] = 0xfffffffffffffff8;
            puVar3 = puVar9 + 4;
            if (uVar5 != 4) {
              puVar9[4] = 0xfffffffffffffff8;
              puVar3 = puVar9 + 5;
              if (uVar5 == 6) {
                puVar9[5] = 0xfffffffffffffff8;
                puVar3 = puVar9 + 6;
              }
            }
          }
        }
      }
      if (uVar7 == uVar5) goto LAB_005cdda8;
    }
    else {
      if (uVar5 != 0) goto LAB_005cdcfc;
      puVar3 = puVar9;
    }
    uVar4 = ((uVar7 - uVar5) - 2 >> 1) + 1;
    if (uVar5 != uVar8) {
      uVar8 = 0;
      puVar9 = puVar9 + uVar5;
      do {
        puVar9[1] = 0xfffffffffffffff8;
        *puVar9 = 0xfffffffffffffff8;
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 2;
      } while (uVar8 < uVar4);
      puVar3 = puVar3 + uVar4 * 2;
      if (uVar4 * 2 == uVar7 - uVar5) goto LAB_005cdda8;
    }
    *puVar3 = 0xfffffffffffffff8;
  }
LAB_005cdda8:
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
LAB_005cdb18:
  FUN_005cd74c(param_1 + 0x388,param_2);
  FUN_00a86c94(param_1,param_2);
  return;
}

