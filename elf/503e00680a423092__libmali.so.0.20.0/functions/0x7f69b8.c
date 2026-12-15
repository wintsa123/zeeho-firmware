// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007f69b8
// address: 0x7f69b8
// body: available
// range: 0x7f69b8-0x7f6cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7f6a08 to 0x83e6a8 FUN_0083e6a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f69b8(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 2);
  if (iVar2 == 0) {
    if (*(int *)((long)param_1 + 0x14) != 0) {
      uVar4 = *(uint *)(param_1 + 3);
      if ((uVar4 == 0) || (uVar4 < 0x41)) goto LAB_007f6b6c;
      operator_delete((void *)param_1[1]);
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 3);
    if (((uint)(iVar2 * 4) < uVar4) && (0x40 < uVar4)) {
      if ((iVar2 + -1 == 0) ||
         (uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar6 < 0x41)) {
        uVar6 = 0x40;
      }
      else if (uVar6 == uVar4) {
        puVar5 = (undefined8 *)param_1[1];
        *(undefined4 *)(param_1 + 2) = 0;
        *(undefined4 *)((long)param_1 + 0x14) = 0;
        puVar3 = puVar5 + (ulong)uVar6 * 3;
        for (; puVar5 != puVar3; puVar5 = puVar5 + 3) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_007f69d4;
      }
      operator_delete((void *)param_1[1]);
      uVar4 = (uVar6 << 2) / 3 + 1;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      lVar1 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
      *(int *)(param_1 + 3) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x18);
      *(undefined4 *)(param_1 + 2) = 0;
      param_1[1] = puVar5;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      puVar3 = puVar5 + (ulong)*(uint *)(param_1 + 3) * 3;
      for (; puVar5 != puVar3; puVar5 = puVar5 + 3) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_007f6b6c:
      puVar3 = (undefined8 *)param_1[1];
      puVar5 = puVar3 + (ulong)uVar4 * 3;
      for (; puVar3 != puVar5; puVar3 = puVar3 + 3) {
        *puVar3 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
    }
  }
LAB_007f69d4:
  iVar2 = *(int *)(param_1 + 5);
  if (iVar2 == 0) {
    if (*(int *)((long)param_1 + 0x2c) == 0) goto LAB_007f69e4;
    uVar4 = *(uint *)(param_1 + 6);
    if ((uVar4 != 0) && (0x40 < uVar4)) {
      operator_delete((void *)param_1[4]);
      *(undefined4 *)(param_1 + 6) = 0;
      param_1[4] = 0;
      *(undefined4 *)(param_1 + 5) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      goto LAB_007f69e4;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 6);
    if (((uint)(iVar2 * 4) < uVar4) && (0x40 < uVar4)) {
      if ((iVar2 + -1 == 0) ||
         (uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar6 < 0x41)) {
        uVar6 = 0x40;
      }
      else if (uVar4 == uVar6) {
        puVar5 = (undefined8 *)param_1[4];
        *(undefined4 *)(param_1 + 5) = 0;
        *(undefined4 *)((long)param_1 + 0x2c) = 0;
        puVar3 = puVar5 + (ulong)uVar4 * 3;
        for (; puVar5 != puVar3; puVar5 = puVar5 + 3) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_007f69e4;
      }
      operator_delete((void *)param_1[4]);
      uVar4 = (uVar6 << 2) / 3 + 1;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      lVar1 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
      *(int *)(param_1 + 6) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x18);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[4] = puVar5;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      puVar3 = puVar5 + (ulong)*(uint *)(param_1 + 6) * 3;
      for (; puVar5 != puVar3; puVar5 = puVar5 + 3) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      goto LAB_007f69e4;
    }
  }
  puVar3 = (undefined8 *)param_1[4];
  puVar5 = puVar3 + (ulong)uVar4 * 3;
  for (; puVar3 != puVar5; puVar3 = puVar3 + 3) {
    *puVar3 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
LAB_007f69e4:
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x3f) = 1;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  FUN_0083e6a8(param_1 + 0x1c);
  return;
}

