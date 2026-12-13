// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00989544
// address: 0x989544
// body: available
// range: 0x989544-0x9897cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00989544(long param_1)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 local_28 [16];
  char *local_18;
  undefined1 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    return;
  }
  lVar5 = *(long *)(param_1 + 8);
  plVar10 = *(long **)(lVar5 + 0x90);
  if (*(char *)(param_1 + 0x1a) == '\0') {
    if (*(char *)(param_1 + 0x18) == '\0') goto LAB_009895e8;
    lVar11 = *plVar10;
    uVar1 = *(ushort *)(lVar11 + 0x12);
  }
  else {
    lVar11 = *plVar10;
    uVar1 = *(ushort *)(lVar11 + 0x12);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    iVar4 = 0;
    if (*(char *)(param_1 + 0x1c) != '\0') goto LAB_00989634;
LAB_00989584:
    (**(code **)(**(long **)(lVar5 + 0x88) + 0x3d8))(*(long **)(lVar5 + 0x88),0);
    if (iVar4 == 9) goto LAB_009896c8;
LAB_009895a4:
    auVar3._8_8_ = local_28._8_8_;
    auVar3._0_8_ = local_28._0_8_;
    auVar2._8_8_ = local_28._8_8_;
    auVar2._0_8_ = local_28._0_8_;
    if (((iVar4 == 8) && (local_28 = auVar2, *(char *)((long)plVar10 + 0x213) != '\0')) &&
       (local_28 = auVar3, *(char *)(*(long *)(param_1 + 0x20) + 0xb7) == '\0')) {
      FUN_009890d4(param_1,plVar10);
    }
  }
  else {
    FUN_00ec7548(lVar11);
    FUN_00f0cba0();
    iVar4 = FUN_00d89610();
    lVar5 = *(long *)(param_1 + 8);
    if (*(char *)(param_1 + 0x1c) == '\0') goto LAB_00989584;
LAB_00989634:
    (**(code **)(**(long **)(lVar5 + 0x88) + 0xa0))
              (*(long **)(lVar5 + 0x88),*(undefined8 *)(param_1 + 0x28),0);
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar8 + 0x380))(plVar8,0);
    uVar9 = 0;
    lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x88);
    if (*(uint *)(lVar5 + 0x70) != 0) {
      uVar9 = *(undefined8 *)
               (*(long *)(lVar5 + 0x68) + (ulong)*(uint *)(lVar5 + 0x70) * 0x20 + -0x20);
    }
    uVar9 = FUN_00f96040(lVar5,uVar9);
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar8 + 0xa0))(plVar8,uVar9,0);
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar8 + 0x3d8))(plVar8,0);
    if (iVar4 != 9) goto LAB_009895a4;
LAB_009896c8:
    auVar12._8_8_ = local_28._8_8_;
    auVar12._0_8_ = local_28._0_8_;
    if ((*(char *)(param_1 + 0x18) != '\0') &&
       (local_28 = auVar12, *(char *)(*(long *)(param_1 + 0x20) + 0xb8) == '\0')) {
      auVar12 = FUN_00f0c9c8(lVar11);
      auVar12._0_8_ = auVar12._0_8_;
      local_28._8_8_ = 0;
      local_28._0_8_ = auVar12._0_8_;
      if ((auVar12._8_8_ != 0) && (local_28 = auVar12, *auVar12._0_8_ == '\x01')) {
        local_28._8_8_ = auVar12._8_8_ + -1;
        local_28._0_8_ = auVar12._0_8_ + 1;
      }
      local_18 = "$cppxdata$";
      local_10 = local_28;
      local_8 = 3;
      local_7 = 5;
      lVar5 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_18);
      lVar11 = *(long *)(param_1 + 8);
      uVar9 = *(undefined8 *)(lVar11 + 0x88);
      if (lVar5 == 0) {
        uVar6 = FUN_00f82444(0,*(undefined8 *)(lVar11 + 0x80));
      }
      else {
        uVar7 = 100;
        if (*(char *)(param_1 + 0x1b) == '\0') {
          uVar7 = 0;
        }
        uVar6 = FUN_00f827e8(lVar5,uVar7,*(undefined8 *)(lVar11 + 0x80),0);
      }
      FUN_00f95854(uVar9,uVar6,4,0);
    }
  }
  plVar10 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  (**(code **)(*plVar10 + 0xa0))(plVar10,*(undefined8 *)(param_1 + 0x28),0);
  plVar10 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  (**(code **)(*plVar10 + 0x378))(plVar10,0);
LAB_009895e8:
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

