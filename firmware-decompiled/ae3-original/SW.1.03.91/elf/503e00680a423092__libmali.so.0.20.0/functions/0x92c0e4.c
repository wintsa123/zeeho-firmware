// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_0092ae40。
// rea decompile_all
// name: FUN_0092c0e4
// address: 0x92c0e4
// body: available
// range: 0x92c0e4-0x92c2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092c0e4(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  char cVar8;
  ulong unaff_x22;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
  uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  auVar11 = FUN_0092ae40(param_1,uVar10,uVar6);
  auVar11._8_8_ = auVar11._8_8_;
  auVar11._0_8_ = auVar11._0_8_;
  lVar9 = *(long *)(param_1 + 8);
  lVar3 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  uVar10 = *(undefined8 *)(lVar9 + 0x30);
  lVar4 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  cVar8 = *(char *)(lVar4 + lVar3);
  local_8 = *(undefined8 *)(lVar4 + lVar3 + 8);
  local_10[0] = cVar8;
  if (cVar8 == '\0') {
    uVar2 = FUN_00b44b5c();
  }
  else {
    uVar2 = FUN_005c814c(local_10);
  }
  if (uVar2 == 0x10) {
    uVar7 = 4;
    goto LAB_0092c280;
  }
  if (uVar2 < 0x10) goto LAB_0092c2ac;
  if (uVar2 == 0x40) {
    uVar7 = 6;
    goto LAB_0092c280;
  }
  if (uVar2 == 0x80) {
    uVar7 = 7;
    goto LAB_0092c280;
  }
  if (uVar2 == 0x20) {
    uVar7 = 5;
    goto LAB_0092c280;
  }
LAB_0092c1a8:
  auVar11 = FUN_00b44aa4(uVar10,uVar2);
  uVar7 = auVar11._0_8_ & 0xff;
  lVar3 = *(long *)(auVar11._0_8_ + 0x28);
  lVar9 = *(long *)(param_1 + 8);
  cVar1 = *(char *)(lVar3 + (auVar11._8_8_ & 0xffffffff) * 0x10);
  cVar8 = local_10[0];
  do {
    unaff_x22 = auVar11._0_8_;
    uVar6 = 0xae;
    if (cVar1 == '\b') {
LAB_0092c1e4:
      auVar11 = FUN_007df47c(lVar9,uVar6,&local_20,unaff_x22,auVar11._8_8_,auVar11._0_8_,
                             auVar11._8_8_,0);
      puVar5 = *(undefined8 **)(param_2 + 0x20);
      auVar11 = FUN_007d805c(*(undefined8 *)(param_1 + 8),*puVar5,puVar5[1],&local_20,auVar11._0_8_,
                             auVar11._8_8_ & 0xffffffff,puVar5[10],puVar5[0xb],
                             *(undefined8 *)(param_2 + 0x60));
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
      return auVar11;
    }
    if (cVar8 == '\b') {
      uVar6 = 0xaf;
      goto LAB_0092c1e4;
    }
    uVar2 = FUN_00217fc0(cVar1,0xae,uVar7,lVar3,auVar11._8_8_);
LAB_0092c2ac:
    if (uVar2 == 1) {
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
      if (uVar2 != 8) goto LAB_0092c1a8;
    }
LAB_0092c280:
    lVar3 = *(long *)(auVar11._0_8_ + 0x28);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = unaff_x22 & 0xffffffffffffff00 | uVar7;
    cVar1 = *(char *)(lVar3 + (auVar11._8_8_ & 0xffffffff) * 0x10);
  } while( true );
}

