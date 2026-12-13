// 功能：功能未能确认；可见对 _M_erase、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a65e04
// address: 0xa65e04
// body: available
// range: 0xa65e04-0xa66087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a65e04(long param_1)

{
  long lVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  
  *(undefined4 *)(param_1 + 0x240) = 0;
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              *)(param_1 + 0x2c8),*(_Rb_tree_node **)(param_1 + 0x2d8));
  puVar12 = *(undefined8 **)(param_1 + 0x358);
  *(long *)(param_1 + 0x2e0) = param_1 + 0x2d0;
  *(long *)(param_1 + 0x2e8) = param_1 + 0x2d0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  puVar7 = puVar12 + (ulong)*(uint *)(param_1 + 0x360) * 6;
  while (puVar8 = puVar7, puVar12 != puVar7) {
    while( true ) {
      puVar7 = puVar8 + -6;
      if ((undefined8 *)*puVar7 == puVar8 + -4) break;
      free((undefined8 *)*puVar7);
      puVar8 = puVar7;
      if (puVar12 == puVar7) goto LAB_00a65e80;
    }
  }
LAB_00a65e80:
  iVar4 = *(int *)(param_1 + 0x670);
  *(undefined4 *)(param_1 + 0x360) = 0;
  if ((iVar4 == 0) && (*(int *)(param_1 + 0x674) == 0)) {
    return;
  }
  uVar11 = *(uint *)(param_1 + 0x678);
  if ((uVar11 <= (uint)(iVar4 * 4)) || (uVar11 < 0x41)) {
    piVar9 = *(int **)(param_1 + 0x668);
    piVar2 = piVar9 + (ulong)uVar11 * 8;
    for (; piVar9 != piVar2; piVar9 = piVar9 + 8) {
      if (*piVar9 != -1) {
        if ((*piVar9 != -2) && (*(void **)(piVar9 + 2) != (void *)0x0)) {
          operator_delete(*(void **)(piVar9 + 2));
        }
        *piVar9 = -1;
      }
    }
LAB_00a65f6c:
    *(undefined4 *)(param_1 + 0x670) = 0;
    *(undefined4 *)(param_1 + 0x674) = 0;
    return;
  }
  piVar9 = *(int **)(param_1 + 0x668);
  piVar2 = piVar9 + (ulong)uVar11 * 8;
  if (piVar9 == piVar2) {
    if (iVar4 == 0) goto LAB_00a65ef8;
    if (iVar4 == 1) {
      uVar10 = 0x40;
      goto LAB_00a65f98;
    }
LAB_00a66014:
    uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
    if ((int)uVar6 < 0x41) {
      uVar6 = 0x40;
    }
    uVar10 = (ulong)uVar6;
  }
  else {
    do {
      if ((1 < *piVar9 + 2U) && (*(void **)(piVar9 + 2) != (void *)0x0)) {
        operator_delete(*(void **)(piVar9 + 2));
      }
      piVar9 = piVar9 + 8;
    } while (piVar2 != piVar9);
    uVar11 = *(uint *)(param_1 + 0x678);
    if (iVar4 == 0) {
      if (uVar11 == 0) goto LAB_00a65f6c;
LAB_00a65ef8:
      operator_delete(*(void **)(param_1 + 0x668));
      *(undefined4 *)(param_1 + 0x678) = 0;
      *(undefined8 *)(param_1 + 0x668) = 0;
      *(undefined4 *)(param_1 + 0x670) = 0;
      *(undefined4 *)(param_1 + 0x674) = 0;
      return;
    }
    uVar10 = 0x40;
    if (iVar4 != 1) goto LAB_00a66014;
  }
  if ((uint)uVar10 == uVar11) {
    puVar5 = *(undefined4 **)(param_1 + 0x668);
    *(undefined4 *)(param_1 + 0x670) = 0;
    puVar3 = puVar5 + uVar10 * 8;
    *(undefined4 *)(param_1 + 0x674) = 0;
    for (; puVar5 != puVar3; puVar5 = puVar5 + 8) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
      }
    }
    return;
  }
LAB_00a65f98:
  operator_delete(*(void **)(param_1 + 0x668));
  uVar11 = (uint)((int)uVar10 << 2) / 3 + 1;
  uVar11 = uVar11 | uVar11 >> 1;
  uVar11 = uVar11 | uVar11 >> 2;
  uVar11 = uVar11 | uVar11 >> 4;
  uVar11 = uVar11 | uVar11 >> 8;
  lVar1 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
  *(int *)(param_1 + 0x678) = (int)lVar1;
  puVar5 = operator_new(lVar1 * 0x20);
  *(undefined4 *)(param_1 + 0x670) = 0;
  *(undefined4 **)(param_1 + 0x668) = puVar5;
  *(undefined4 *)(param_1 + 0x674) = 0;
  puVar3 = puVar5 + (ulong)*(uint *)(param_1 + 0x678) * 8;
  for (; puVar5 != puVar3; puVar5 = puVar5 + 8) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xffffffff;
    }
  }
  return;
}

