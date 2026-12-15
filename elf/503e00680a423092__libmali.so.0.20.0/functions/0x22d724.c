// 功能：功能未能确认；函数体调用了 FUN_00f4ff4c、FUN_00f32208。
// rea decompile_all
// name: FUN_0022d724
// address: 0x22d724
// body: available
// range: 0x22d724-0x22da17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022d724(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  int *local_80;
  undefined8 local_78;
  ulong local_70;
  char *local_68 [2];
  undefined1 local_58;
  undefined1 local_57;
  char *local_50 [2];
  undefined1 local_40;
  undefined1 local_3f;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_78 = 0;
  uVar2 = FUN_00f4ff4c(*(undefined8 *)(param_1 + 0x30));
  local_20 = (char *)0x0;
  cVar1 = FUN_00f32208(param_1,&local_80,&local_20);
  piVar4 = local_80;
  if (cVar1 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x40))(*(long **)(param_1 + 0xc0));
    cVar1 = FUN_00f81578(piVar4,&local_70,uVar3);
    if (cVar1 != '\0') {
      local_68[0] = "expression is negative";
      local_57 = 1;
      local_58 = 3;
      cVar1 = FUN_00f508b4(param_1,local_70 >> 0x3f,uVar2,local_68);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    local_50[0] = "expected non-negative number or a label";
    local_3f = 1;
    local_40 = 3;
    cVar1 = FUN_00f508b4(param_1,1 < *local_80 - 1U,uVar2,local_50);
    if (cVar1 == '\0') {
      local_27 = 1;
      local_38[0] = "expected comma";
      local_28 = 3;
      cVar1 = FUN_00f50a64(param_1,0x19,local_38);
      if (cVar1 == '\0') {
        piVar4 = (int *)FUN_00f50040(param_1);
        local_10 = CONCAT62(local_10._2_6_,0x100);
        local_20 = "expected relocation name";
        local_10 = CONCAT71(local_10._1_7_,3);
        cVar1 = FUN_00f508ec(param_1,*piVar4 != 2,&local_20);
      }
    }
    if (cVar1 == '\0') {
      uVar2 = FUN_00f4ff4c(*(undefined8 *)(param_1 + 0x30));
      auVar5 = FUN_00f2e258(*(undefined8 *)(param_1 + 0x30));
      FUN_00f31ad4(param_1);
      if (**(int **)(param_1 + 0x30) == 0x19) {
        FUN_00f31ad4(param_1);
        uVar3 = FUN_00f4ff44(param_1 + 0x28);
        local_20 = (char *)0x0;
        cVar1 = FUN_00f32208(param_1,&local_78,&local_20);
        if (cVar1 != '\0') {
          return cVar1;
        }
        local_20 = (char *)0x0;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        cVar1 = FUN_00f81cdc(local_78,&local_20,0,0);
        if (cVar1 == '\0') {
          local_38[0] = "expression must be relocatable";
          local_27 = 1;
          local_28 = 3;
          cVar1 = FUN_00f5035c(param_1,uVar3,local_38,0,0);
          return cVar1;
        }
      }
      local_20 = "unexpected token in .reloc directive";
      local_10 = CONCAT62(local_10._2_6_,0x100);
      local_10 = CONCAT71(local_10._1_7_,3);
      cVar1 = FUN_00f50a64(param_1,9,&local_20);
      if (cVar1 == '\0') {
        uVar3 = FUN_00f50e78(*(undefined8 *)(param_1 + 8));
        cVar1 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x3f0))
                          (*(long **)(param_1 + 0xc0),local_80,auVar5._0_8_,auVar5._8_8_,local_78,
                           param_2,uVar3);
        if (cVar1 == '\0') {
          return '\0';
        }
        local_10 = CONCAT62(local_10._2_6_,0x100);
        local_20 = "unknown relocation name";
        local_10 = CONCAT71(local_10._1_7_,3);
        cVar1 = FUN_00f5035c(param_1,uVar2,&local_20,0,0);
        return cVar1;
      }
    }
  }
  return '\x01';
}

