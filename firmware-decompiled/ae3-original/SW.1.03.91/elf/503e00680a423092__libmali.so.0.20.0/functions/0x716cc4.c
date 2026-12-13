// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00716cc4
// address: 0x716cc4
// body: available
// range: 0x716cc4-0x717047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00716cc4(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 local_8;
  
  plVar15 = *(long **)(param_1 + 8);
  if ((DAT_013f9cf8 != '\0') && (DAT_013e46b0 == 0)) {
    if (((DAT_013e4678 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013e4678), iVar6 != 0)) {
      __cxa_guard_release(&DAT_013e4678);
    }
    if (DAT_013e4680 == 0) {
      FUN_00ff43a4(&DAT_013e4680,FUN_00711224,FUN_007112b8);
    }
    DAT_013e46b0 = DAT_013e4680;
  }
  if ((char)plVar15[1] != '\0') {
    if ((undefined8 *)(*plVar15 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined1 *)(plVar15 + 1) = 0;
    }
    else {
      FUN_00711270((undefined8 *)(*plVar15 + -0x18),&local_8);
      *(undefined1 *)(plVar15 + 1) = 0;
    }
  }
  if (DAT_013f9998 == 2) {
    FUN_007114c8(plVar15[0x11],plVar15[0x11] + 0x1a8,0);
  }
  bVar3 = FUN_00716bb8(plVar15[0x11],param_2);
  local_8 = param_2;
  bVar4 = FUN_007168f8(plVar15[0x11],&local_8);
  bVar5 = FUN_00715f4c(plVar15[0x11],param_2);
  bVar5 = bVar4 | bVar3 | bVar5;
  if ((int)plVar15[4] == 0) {
    plVar14 = (long *)(plVar15[3] + (ulong)*(uint *)(plVar15 + 5) * 0x10);
    plVar10 = plVar14;
  }
  else {
    plVar7 = (long *)plVar15[3];
    plVar14 = plVar7 + (ulong)*(uint *)(plVar15 + 5) * 2;
    plVar10 = plVar14;
    if ((plVar7 != plVar14) && ((*plVar7 == -4 || (plVar10 = plVar7, *plVar7 == -8)))) {
      plVar7 = plVar7 + 2;
      do {
        plVar10 = plVar7;
        if (plVar14 == plVar10) break;
        plVar7 = plVar10 + 2;
      } while ((*plVar10 == -4) || (*plVar10 == -8));
    }
  }
joined_r0x00716d8c:
  if (plVar10 != plVar14) {
    if (plVar10[1] != 0) {
      FUN_00715b6c();
    }
    plVar7 = plVar10 + 2;
    do {
      plVar8 = plVar7;
      plVar10 = plVar14;
      if (plVar8 == plVar14) break;
      plVar7 = plVar8 + 2;
    } while ((*plVar8 == -4) || (plVar10 = plVar8, *plVar8 == -8));
    goto joined_r0x00716d8c;
  }
  iVar6 = (int)plVar15[4];
  if (iVar6 == 0) {
    if (*(int *)((long)plVar15 + 0x24) != 0) {
      uVar2 = *(uint *)(plVar15 + 5);
      uVar11 = (ulong)uVar2;
      if ((uVar2 == 0) || (uVar2 < 0x41)) goto LAB_00716e94;
      operator_delete((void *)plVar15[3]);
      *(undefined4 *)(plVar15 + 5) = 0;
      plVar15[3] = 0;
      *(undefined4 *)(plVar15 + 4) = 0;
      *(undefined4 *)((long)plVar15 + 0x24) = 0;
    }
  }
  else {
    uVar2 = *(uint *)(plVar15 + 5);
    uVar11 = (ulong)uVar2;
    if ((uVar2 <= (uint)(iVar6 * 4)) || (uVar2 < 0x41)) {
LAB_00716e94:
      puVar9 = (undefined8 *)plVar15[3];
      puVar12 = puVar9 + uVar11 * 2;
      for (; puVar9 != puVar12; puVar9 = puVar9 + 2) {
        *puVar9 = 0xfffffffffffffffc;
      }
      *(undefined4 *)(plVar15 + 4) = 0;
      *(undefined4 *)((long)plVar15 + 0x24) = 0;
      return bVar5;
    }
    if ((iVar6 + -1 == 0) ||
       (uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar6 + -1) & 0x1f), (int)uVar13 < 0x41)) {
      uVar13 = 0x40;
    }
    else if (uVar2 == uVar13) {
      puVar12 = (undefined8 *)plVar15[3];
      *(undefined4 *)(plVar15 + 4) = 0;
      puVar9 = puVar12 + uVar11 * 2;
      *(undefined4 *)((long)plVar15 + 0x24) = 0;
      for (; puVar12 != puVar9; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffffc;
        }
      }
      return bVar5;
    }
    operator_delete((void *)plVar15[3]);
    uVar2 = (uVar13 << 2) / 3 + 1;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    lVar1 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
    *(int *)(plVar15 + 5) = (int)lVar1;
    puVar12 = operator_new(lVar1 * 0x10);
    *(undefined4 *)(plVar15 + 4) = 0;
    plVar15[3] = (long)puVar12;
    *(undefined4 *)((long)plVar15 + 0x24) = 0;
    puVar9 = puVar12 + (ulong)*(uint *)(plVar15 + 5) * 2;
    for (; puVar12 != puVar9; puVar12 = puVar12 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffffc;
      }
    }
  }
  return bVar5;
}

