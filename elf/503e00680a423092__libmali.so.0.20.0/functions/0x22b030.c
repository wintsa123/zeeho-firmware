// 功能：功能未能确认；通过 *plVar7 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0022b030
// address: 0x22b030
// body: available
// range: 0x22b030-0x22b3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0022b030(long param_1,char param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  int *piVar6;
  long *plVar7;
  ulong local_38;
  long local_30;
  ulong local_28;
  ulong local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = FUN_00f4ff44(param_1 + 0x28);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  cVar2 = FUN_00f2c0fc(param_1);
  if (cVar2 == '\0') {
    if (((param_3 == 1) && (param_2 != '\0')) &&
       (piVar6 = (int *)FUN_00f50040(param_1), *piVar6 == 9)) {
      local_18[0] = "p2align directive with no operand(s) is ignored";
      local_7 = 1;
      local_8 = 3;
      FUN_00f2c9c4(param_1,uVar5,local_18,0,0);
      local_7 = 1;
      local_18[0] = "unexpected token";
      local_8 = 3;
      bVar3 = FUN_00f50a64(param_1,9,local_18);
      return bVar3;
    }
    cVar2 = FUN_00f324a8(param_1,&local_38);
    if (cVar2 == '\0') {
      cVar2 = FUN_00f50b10(param_1,0x19);
      if (cVar2 == '\0') {
        bVar1 = false;
      }
      else {
        piVar6 = (int *)FUN_00f50040(param_1);
        if (*piVar6 == 0x19) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
          cVar2 = FUN_00f324a8(param_1,&local_28);
          if (cVar2 != '\0') goto LAB_0022b154;
        }
        cVar2 = FUN_00f50b10(param_1,0x19);
        if ((cVar2 != '\0') &&
           ((cVar2 = FUN_00f5005c(param_1,&local_30), cVar2 != '\0' ||
            (cVar2 = FUN_00f324a8(param_1,&local_20), cVar2 != '\0')))) goto LAB_0022b154;
      }
      local_18[0] = "unexpected token";
      local_7 = 1;
      local_8 = 3;
      cVar2 = FUN_00f50a64(param_1,9,local_18);
      if (cVar2 == '\0') {
        if (param_2 == '\0') {
          if (local_38 == 0) {
            local_38 = 1;
          }
          if ((local_38 == 0) || ((local_38 - 1 & local_38) != 0)) {
            local_18[0] = "alignment must be a power of 2";
            local_7 = 1;
            local_8 = 3;
            bVar3 = FUN_00f5035c(param_1,uVar5,local_18,0,0);
          }
          else {
            bVar3 = 0;
          }
        }
        else {
          bVar3 = 0;
          if (0x1f < (long)local_38) {
            local_7 = 1;
            local_18[0] = "invalid alignment value";
            local_8 = 3;
            bVar3 = FUN_00f5035c(param_1,uVar5,local_18,0,0);
            local_38 = 0x1f;
          }
          local_38 = 1L << (local_38 & 0x3f);
        }
        if (local_30 != 0) {
          if ((long)local_20 < 1) {
            local_18[0] = 
            "alignment directive can never be satisfied in this many bytes, ignoring maximum bytes expression"
            ;
            local_7 = 1;
            local_8 = 3;
            bVar4 = FUN_00f5035c(param_1,local_30,local_18,0,0);
            bVar3 = bVar4 | bVar3;
            local_20 = 0;
          }
          if ((long)local_38 <= (long)local_20) {
            local_18[0] = "maximum bytes expression exceeds alignment and has no effect";
            local_7 = 1;
            local_8 = 3;
            FUN_00f2c9c4(param_1,local_30,local_18,0,0);
            local_20 = 0;
          }
        }
        plVar7 = (long *)FUN_00f2e17c(*(undefined8 *)(param_1 + 0xc0));
        cVar2 = (**(code **)(*plVar7 + 8))();
        plVar7 = *(long **)(param_1 + 0xc0);
        if ((((!bVar1) || (*(uint *)(*(long *)(param_1 + 0x90) + 0x11c) == local_28)) &&
            (cVar2 != '\0')) && (param_3 == 1)) {
          (**(code **)(*plVar7 + 0x208))(plVar7,local_38,local_20 & 0xffffffff);
          return bVar3;
        }
        (**(code **)(*plVar7 + 0x200))(plVar7,local_38,local_28,param_3,local_20);
        return bVar3;
      }
    }
  }
LAB_0022b154:
  local_18[0] = " in directive";
  local_7 = 1;
  local_8 = 3;
  bVar3 = FUN_00f50088(param_1,local_18);
  return bVar3;
}

