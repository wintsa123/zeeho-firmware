// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_008eec90
// address: 0x8eec90
// body: available
// range: 0x8eec90-0x8eedeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008eec90(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong unaff_x24;
  undefined1 auVar6 [16];
  long local_10;
  undefined8 local_8;
  
  lVar5 = (param_3 & 0xffffffff) * 0x10;
  cVar1 = *(char *)(*(long *)(param_2 + 0x28) + lVar5);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar5 + 8);
  local_10 = CONCAT71(local_10._1_7_,cVar1);
  if (cVar1 == '\0') {
    uVar2 = FUN_00b44b5c(&local_10);
  }
  else {
    uVar2 = FUN_005c814c(&local_10);
  }
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  lVar5 = *(long *)(param_1 + 8);
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  if (uVar2 == 0x10) {
    uVar3 = 4;
  }
  else if (uVar2 < 0x11) {
    if (uVar2 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
      if (uVar2 != 8) {
LAB_008eed28:
        auVar6 = FUN_00b44aa4(*(undefined8 *)(lVar5 + 0x30),uVar2);
        uVar4 = auVar6._8_8_;
        unaff_x24 = auVar6._0_8_;
        uVar3 = unaff_x24 & 0xff;
        goto LAB_008eed6c;
      }
    }
  }
  else if (uVar2 == 0x40) {
    uVar3 = 6;
  }
  else if (uVar2 == 0x80) {
    uVar3 = 7;
  }
  else {
    if (uVar2 != 0x20) goto LAB_008eed28;
    uVar3 = 5;
  }
  uVar4 = 0;
LAB_008eed6c:
  auVar6 = FUN_007df47c(lVar5,0xac,&local_10,unaff_x24 & 0xffffffffffffff00 | uVar3,uVar4,param_2,
                        param_3,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar6;
}

