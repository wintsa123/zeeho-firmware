// 功能：功能未能确认；函数体调用了 FUN_00a7e0ec、FUN_00a9204c。
// rea decompile_all
// name: FUN_00a9265c
// address: 0xa9265c
// body: available
// range: 0xa9265c-0xa92917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00a9265c(long param_1,uint param_2,undefined8 param_3,ulong param_4,ulong param_5,
            undefined8 param_6)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined1 local_1;
  
  if (param_4 == param_5) {
    return 0;
  }
  cVar4 = FUN_00a7e0ec(*(undefined8 *)(*(long *)(param_1 + 0x90) + 0x70),param_5,param_4);
  if (cVar4 == '\0') {
    return 1;
  }
  iVar9 = *(int *)(*(long *)(param_1 + 0x98) + 0x80);
  lVar11 = *(long *)(*(long *)(param_1 + 0x98) + 0x70);
  if (iVar9 == 0) {
    uVar8 = 0;
LAB_00a92874:
    uVar10 = 0;
  }
  else {
    uVar10 = iVar9 - 1;
    uVar6 = (ulong)(((uint)(param_4 >> 4) & 0xfffffff ^ (uint)param_4 >> 9) & uVar10);
    lVar12 = uVar6 * 0x10;
    if (param_4 == *(ulong *)(lVar11 + lVar12)) {
LAB_00a926f4:
      plVar7 = *(long **)(lVar11 + lVar12 + 8);
      if (plVar7 == (long *)0x0) {
LAB_00a928b4:
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
        for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          uVar8 = uVar8 + 1;
        }
      }
    }
    else {
      uVar8 = 0;
      if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar8 = (int)uVar6 + iVar9;
          iVar9 = iVar9 + 1;
          uVar6 = (ulong)(uVar8 & uVar10);
          lVar12 = uVar6 * 0x10;
          if (param_4 == *(ulong *)(lVar11 + lVar12)) goto LAB_00a926f4;
        } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
        goto LAB_00a928b4;
      }
    }
    uVar6 = (ulong)(uVar10 & ((uint)(param_5 >> 4) & 0xfffffff ^ (uint)param_5 >> 9));
    lVar12 = uVar6 * 0x10;
    if (param_5 == *(ulong *)(lVar11 + lVar12)) {
LAB_00a92734:
      plVar7 = *(long **)(lVar11 + lVar12 + 8);
      if (plVar7 == (long *)0x0) goto LAB_00a92874;
      uVar10 = 1;
      for (plVar7 = (long *)*plVar7; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        uVar10 = uVar10 + 1;
      }
    }
    else {
      if (*(ulong *)(lVar11 + lVar12) == 0xfffffffffffffff8) goto LAB_00a92874;
      iVar9 = 1;
      do {
        uVar1 = (int)uVar6 + iVar9;
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(uVar1 & uVar10);
        lVar12 = uVar6 * 0x10;
        if (param_5 == *(ulong *)(lVar11 + lVar12)) goto LAB_00a92734;
      } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
      uVar10 = 0;
    }
  }
  if (uVar10 < uVar8) {
    return 1;
  }
  if ((int)param_2 < 0) {
    lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                       ((ulong)param_2 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)param_2 * 8);
  }
  if (lVar11 != 0) {
    if ((*(byte *)(lVar11 + 3) & 0x81) == 0) goto LAB_00a927bc;
    lVar11 = *(long *)(lVar11 + 0x18);
    if (lVar11 != 0) {
      bVar2 = *(byte *)(lVar11 + 3);
      while (((bVar2 & 0x81) != 0 && (lVar11 = *(long *)(lVar11 + 0x18), lVar11 != 0))) {
        bVar2 = *(byte *)(lVar11 + 3);
      }
      goto LAB_00a927bc;
    }
  }
  lVar11 = 0;
LAB_00a927bc:
  bVar3 = false;
  while (lVar11 != 0) {
    lVar12 = *(long *)(lVar11 + 8);
    if (((param_5 == *(ulong *)(lVar12 + 0x20)) && (**(short **)(lVar12 + 0x18) != 0)) &&
       (**(short **)(lVar12 + 0x18) != 0x2d)) {
      bVar3 = true;
    }
    do {
      lVar11 = *(long *)(lVar11 + 0x18);
      if (lVar11 == 0) goto LAB_00a927f8;
    } while (((*(byte *)(lVar11 + 3) & 0x81) != 0) || (lVar12 == *(long *)(lVar11 + 8)));
  }
LAB_00a927f8:
  if (!bVar3) {
    return 1;
  }
  local_1 = 0;
  lVar11 = FUN_00a9204c(param_1,param_3,param_5,&local_1,param_6);
  if (lVar11 == 0) {
    return 0;
  }
  uVar5 = FUN_00a9265c(param_1,(ulong)param_2,param_3,param_5,lVar11,param_6);
  return uVar5;
}

