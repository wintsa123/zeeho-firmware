// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_0093db60
// address: 0x93db60
// body: available
// range: 0x93db60-0x93dd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093db60(undefined8 *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_38;
  undefined4 local_30;
  undefined1 local_28 [16];
  char local_18 [8];
  ulong local_10;
  ulong local_8;
  
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar3 = local_10;
  cVar2 = (char)local_10;
  plVar6 = *(long **)(param_2 + 0x20);
  lVar10 = *plVar6;
  uVar8 = (ulong)*(uint *)(plVar6 + 1);
  uVar9 = plVar6[1];
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar10 + 0x28) + uVar8 * 0x10),
               *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar8 * 0x10 + 8));
  if (local_18[0] == '\x01') {
    uVar9 = uVar9 & 0xffffffff00000000 | uVar8;
    auVar11 = FUN_0093b584(param_1,lVar10,uVar9);
    lVar1 = (auVar11._8_8_ & 0xffffffff) * 0x10;
    lVar7 = *(long *)(auVar11._0_8_ + 0x28);
    local_18[0] = *(char *)(lVar7 + lVar1);
    local_10 = *(undefined8 *)(lVar7 + lVar1 + 8);
    local_28 = FUN_0062f260(local_18);
    local_18[0] = cVar2;
    local_10 = local_8;
    if (cVar2 == local_28[0]) {
      if ((cVar2 == '\0') && (local_8 != local_28._8_8_)) goto LAB_0093dcf0;
    }
    else {
      if (local_28[0] == '\0') {
LAB_0093dcf0:
        uVar4 = FUN_00b44b5c(local_28);
      }
      else {
        uVar4 = FUN_005c814c(local_28);
      }
      if (cVar2 == '\0') {
        uVar5 = FUN_00b44b5c();
      }
      else {
        uVar5 = FUN_005c814c(local_18);
      }
      if (uVar4 < uVar5) goto LAB_0093dc20;
    }
    auVar11 = FUN_007e3d8c(param_1[1],0x76,&local_38,local_28._0_8_,local_28._8_8_,auVar11._0_8_,
                           auVar11._8_8_);
    auVar11 = FUN_007e045c(param_1[1],auVar11._0_8_,auVar11._8_8_,&local_38,uVar3 & 0xff,local_8);
  }
  else {
LAB_0093dc20:
    auVar11 = FUN_007e3d8c(param_1[1],0x76,&local_38,uVar3 & 0xff,local_8,lVar10,
                           uVar9 & 0xffffffff00000000 | uVar8);
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar11;
}

