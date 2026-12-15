// 功能：功能未能确认；函数体调用了 FUN_00f0cba0、FUN_005deaf0。
// rea decompile_all
// name: FUN_00e42c84
// address: 0xe42c84
// body: available
// range: 0xe42c84-0xe42e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e42c84(undefined8 param_1,long *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined1 auVar12 [12];
  long local_18 [2];
  int local_8;
  
  lVar3 = FUN_00f0cba0();
  if (*(char *)(lVar3 + 0x10) == 'N') {
    auVar12 = FUN_005deaf0(param_2,lVar3);
    plVar4 = auVar12._0_8_;
    if (*param_2 == param_2[1]) {
      plVar9 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
    }
    else {
      plVar9 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
    }
    if (plVar4 != plVar9) {
      lVar8 = *plVar4;
      while ((lVar8 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar9))) {
        lVar8 = *plVar4;
      }
    }
    if ((auVar12._8_4_ & 0xff) == 0) {
      return 0xffffffffffffffff;
    }
    if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
      uVar5 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
      puVar10 = (undefined8 *)(lVar3 + uVar5 * -0x18);
    }
    else {
      puVar10 = *(undefined8 **)(lVar3 + -8);
      uVar5 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar10 + uVar5 * 3;
    uVar5 = 0xffffffffffffffff;
    if (puVar10 != puVar1) {
      do {
        uVar7 = *puVar10;
        puVar10 = puVar10 + 3;
        uVar6 = FUN_00e42c84(uVar7,param_2,param_3);
        if (uVar6 == 0) {
          return 0;
        }
        if (uVar6 != 0xffffffffffffffff) {
          if ((uVar5 != 0xffffffffffffffff) && (uVar6 != uVar5)) {
            return 0;
          }
          uVar5 = uVar6;
        }
        if (puVar1 == puVar10) {
          return uVar5;
        }
      } while( true );
    }
  }
  else {
    if (*(char *)(lVar3 + 0x10) != 'P') {
      cVar2 = FUN_00e42aa8(lVar3,local_18,param_3,0);
      if (cVar2 == '\0') {
        return 0;
      }
      if ((local_18[0] == 0) || (local_8 == 0)) {
        return 1;
      }
      iVar11 = 0;
      do {
        lVar3 = FUN_00e8fa60(local_18[0],iVar11 + (int)local_18[1]);
        if (lVar3 == 0) {
          return (ulong)(iVar11 + 1);
        }
        iVar11 = iVar11 + 1;
      } while (local_8 != iVar11);
      return (ulong)(local_8 + 1);
    }
    uVar5 = FUN_00e42c84(*(undefined8 *)(lVar3 + -0x30),param_2,param_3);
    if (uVar5 == 0) {
      return 0;
    }
    uVar6 = FUN_00e42c84(*(undefined8 *)(lVar3 + -0x18),param_2,param_3);
    if (uVar6 == 0) {
      return 0;
    }
    if (uVar5 == 0xffffffffffffffff) {
      return uVar6;
    }
    if ((uVar6 != 0xffffffffffffffff) && (uVar5 != uVar6)) {
      return 0;
    }
  }
  return uVar5;
}

