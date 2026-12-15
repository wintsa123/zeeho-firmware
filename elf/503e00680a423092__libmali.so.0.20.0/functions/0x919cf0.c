// 功能：功能未能确认；函数体调用了 FUN_0062f34c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00919cf0
// address: 0x919cf0
// body: available
// range: 0x919cf0-0x919f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00919cf0(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 local_38 [8];
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  undefined8 local_10;
  
  local_10 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_18 = CONCAT71(local_18._1_7_,**(undefined1 **)(param_2 + 0x28));
  auVar12 = FUN_0062f34c(&local_18);
  plVar5 = *(long **)(param_2 + 0x20);
  local_28 = *(long *)(param_2 + 0x40);
  lVar9 = *plVar5;
  uVar10 = (ulong)*(uint *)(plVar5 + 1);
  uVar7 = plVar5[1];
  local_38[0] = *(undefined1 *)(*(long *)(lVar9 + 0x28) + uVar10 * 0x10);
  local_30 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + uVar10 * 0x10 + 8);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_38[0],local_30);
  if ((char)local_18 == '\x05') {
    auVar13 = FUN_00918c8c(param_1,lVar9,uVar7 & 0xffffffff00000000 | uVar10);
  }
  else {
    auVar13 = FUN_0062f34c(local_38);
    lVar11 = param_1[1];
    plVar5 = (long *)*param_1;
    pcVar8 = *(code **)(*plVar5 + 0x30);
    uVar6 = FUN_00a4f330(*(undefined8 *)(lVar11 + 0x20));
    if (pcVar8 == FUN_0062c514) {
      iVar4 = FUN_00e9f3a8(uVar6,0);
      uVar2 = iVar4 * 8;
      if (uVar2 == 0x10) {
        uVar3 = 4;
      }
      else if (uVar2 < 0x11) {
        uVar3 = 2;
        if ((uVar2 != 1) && (uVar3 = 3, uVar2 != 8)) {
          uVar3 = 0;
        }
      }
      else if (uVar2 == 0x40) {
        uVar3 = 6;
      }
      else {
        uVar3 = 7;
        if ((uVar2 != 0x80) && (uVar3 = 5, uVar2 != 0x20)) {
          uVar3 = 0;
        }
      }
    }
    else {
      uVar3 = (*pcVar8)(plVar5,uVar6);
    }
    FUN_007e2ee4(lVar11,0,&local_28,uVar3,0,0,0);
    auVar13 = FUN_007e3d8c(lVar11,0x76,&local_28,auVar13._0_8_,auVar13._8_8_,lVar9,
                           uVar7 & 0xffffffff00000000 | uVar10);
  }
  local_18 = *(long *)(param_2 + 0x40);
  uVar6 = param_1[1];
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar12 = FUN_007df47c(uVar6,uVar1,&local_18,auVar12._0_8_,auVar12._8_8_,auVar13._0_8_,
                         uVar7 & 0xffffffff00000000 | auVar13._8_8_ & 0xffffffff,0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar12;
}

