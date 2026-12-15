// 功能：功能未能确认；函数体调用了 FUN_00f0c9c8、FUN_00ecdb60。
// rea decompile_all
// name: FUN_00d2234c
// address: 0xd2234c
// body: available
// range: 0xd2234c-0xd22597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d2234c(undefined8 *param_1,long param_2,long param_3,int param_4)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = *(long *)(param_2 + -0x18);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = 0;
  }
  auVar11 = FUN_00f0c9c8(lVar2);
  uVar8 = auVar11._8_8_;
  FUN_00ecdb60(param_2);
  uVar3 = FUN_00efe4a4();
  plVar7 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  lVar2 = *plVar7;
  lVar9 = plVar7[3];
  lVar10 = plVar7[6];
  if ((param_4 == 0x6f) && (*(byte *)(param_1 + 1) < (lVar2 == lVar9))) {
    lVar9 = FUN_00cbadf8(lVar9,param_3,uVar3,*param_1);
    if (lVar9 == 0) {
      return 0;
    }
    uVar3 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
    local_8 = 1;
    local_7 = 1;
    lVar9 = FUN_00cedc2c(param_3,uVar3,lVar2,lVar9,auStack_18);
  }
  else {
    cVar1 = FUN_00d2146c(param_1,param_2,2,1,1);
    if (cVar1 != '\0') {
      if (uVar8 < 2) {
        lVar10 = uVar8 + auVar11._0_8_;
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 - 2;
        lVar10 = auVar11._0_8_ + 2;
        if (5 < uVar8) {
          uVar8 = 6;
        }
      }
      lVar2 = FUN_00cbbd2c(lVar2,lVar9,param_3,*param_1,lVar10,uVar8);
      return lVar2;
    }
    if ((*(char *)(param_1 + 1) != '\0') || (lVar4 = FUN_00e42f98(lVar9,8), lVar4 == 0)) {
      return 0;
    }
    uVar5 = FUN_00f0e9b0(param_2);
    uVar5 = FUN_00ea1af4(uVar3,uVar5,0);
    uVar6 = FUN_00e985c8(uVar5,lVar4,0);
    lVar9 = FUN_00cbc5a0(lVar2,lVar9,uVar6,lVar10,param_3,uVar3,*param_1);
    if ((lVar9 != 0) && (param_4 == 0x6f)) {
      uVar3 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
      uVar5 = FUN_00e985c8(uVar5,lVar4 + -1,0);
      local_8 = 1;
      local_7 = 1;
      lVar9 = FUN_0075eeb8(param_3,uVar3,lVar2,uVar5,auStack_18);
    }
  }
  return lVar9;
}

