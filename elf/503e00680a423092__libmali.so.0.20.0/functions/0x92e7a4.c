// 功能：功能未能确认；函数体调用了 FUN_00913cd4、FUN_0062f260。
// rea decompile_all
// name: FUN_0092e7a4
// address: 0x92e7a4
// body: available
// range: 0x92e7a4-0x92e917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092e7a4(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  short sVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined7 uStack_37;
  undefined1 local_28 [16];
  char local_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  plVar8 = *(long **)(param_2 + 0x20);
  sVar11 = *(short *)(param_2 + 0x18);
  lVar13 = *plVar8;
  uVar12 = plVar8[1];
  uVar1 = *(uint *)(plVar8 + 1);
  uVar2 = *(undefined1 *)(*(long *)(plVar8[5] + 0x28) + (ulong)*(uint *)(plVar8 + 6) * 0x10);
  uVar9 = *(undefined8 *)(*(long *)(plVar8[5] + 0x28) + (ulong)*(uint *)(plVar8 + 6) * 0x10 + 8);
  if (sVar11 == 0x95) {
    lVar7 = FUN_00913cd4();
    if (lVar7 != 0) {
      return;
    }
    sVar11 = *(short *)(param_2 + 0x18);
  }
  if (sVar11 == 0x94) {
    local_28 = FUN_0062f260();
  }
  else {
    local_28._1_7_ = uStack_37;
    local_28[0] = uVar2;
    local_28._8_8_ = uVar9;
  }
  lVar10 = *(long *)(lVar13 + 0x28);
  lVar7 = (ulong)uVar1 * 0x10;
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar10 + lVar7),
               *(undefined8 *)(lVar10 + lVar7 + 8));
  cVar3 = (char)local_10;
  local_18[0] = (char)local_10;
  local_10 = local_8;
  if (cVar3 == '\0') {
    uVar4 = FUN_00b44b5c(local_18);
  }
  else {
    uVar4 = FUN_005c814c(local_18);
  }
  if (local_28[0] == '\0') {
    uVar5 = FUN_00b44b5c(local_28);
  }
  else {
    uVar5 = FUN_005c814c(local_28);
  }
  if (uVar5 < uVar4) {
    pcVar6 = local_18;
  }
  else {
    pcVar6 = local_28;
  }
  auVar14 = FUN_008f0184(param_1,lVar13,uVar12 & 0xffffffff00000000 | (ulong)uVar1,
                         *(undefined8 *)pcVar6,*(undefined8 *)(pcVar6 + 8));
  lVar13 = *(long *)(param_2 + 0x20);
  FUN_007dc1c8(param_1[1],param_2,auVar14._0_8_,
               uVar12 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff,
               *(undefined8 *)(lVar13 + 0x28),*(undefined8 *)(lVar13 + 0x30),
               *(undefined8 *)(lVar13 + 0x50),*(undefined8 *)(lVar13 + 0x58));
  return;
}

