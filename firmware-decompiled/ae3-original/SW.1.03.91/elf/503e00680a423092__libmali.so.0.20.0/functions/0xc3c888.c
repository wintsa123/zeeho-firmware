// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c3c888
// address: 0xc3c888
// body: available
// range: 0xc3c888-0xc3cb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc3cb84 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3c888(long *param_1,undefined4 param_2,undefined8 *param_3,char *param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long local_38;
  char *local_30;
  char *local_28;
  char local_20;
  undefined1 local_1f;
  char *local_18;
  char *local_10;
  char local_8;
  undefined1 local_7;
  
  uVar1 = FUN_00f04f3c(param_1[3]);
  FUN_00f08c08(*param_3,param_2);
  lVar2 = FUN_00e939c8();
  lVar3 = FUN_00e985c8(uVar1,0,0);
  local_20 = param_4[0x10];
  if (local_20 == '\0') {
    local_20 = '\0';
    local_1f = 1;
  }
  else if (local_20 == '\x01') {
    local_20 = '\x03';
    local_30 = ".splatinsert";
    local_1f = 1;
  }
  else {
    if (param_4[0x11] == '\x01') {
      local_30 = *(char **)param_4;
    }
    else {
      local_20 = '\x02';
      local_30 = param_4;
    }
    local_28 = ".splatinsert";
    local_1f = 3;
  }
  if (((*(byte *)(lVar2 + 0x10) < 0x11) && (*(byte *)(param_3 + 2) < 0x11)) &&
     (*(byte *)(lVar3 + 0x10) < 0x11)) {
    lVar4 = FUN_00e9bb60(lVar2,param_3,lVar3,0);
    lVar3 = FUN_00d82e4c(lVar4,param_1[0xc],0);
    if (lVar3 != 0) {
      lVar4 = lVar3;
    }
    FUN_00f08c08(uVar1,param_2);
    uVar1 = FUN_00e92b1c();
    local_8 = param_4[0x10];
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar4 = FUN_00f0bbf8(0x38,3);
    FUN_00ed3620(lVar4,lVar2,param_3,lVar3,&local_18,0);
    plVar5 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,lVar4);
      lVar3 = *plVar5;
      *(long *)(lVar4 + 0x18) = lVar3;
      *(long **)(lVar4 + 0x20) = plVar5;
      *(long *)(lVar3 + 8) = lVar4 + 0x18;
      *plVar5 = lVar4 + 0x18;
    }
    FUN_00f115ec(lVar4,&local_30,1);
    if (param_1[10] == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*(code *)param_1[0xb])(param_1 + 8,lVar4);
    lVar3 = *param_1;
    if (lVar3 != 0) {
      plVar5 = (long *)(lVar4 + 0x30);
      local_38 = lVar3;
      FUN_00ef4498(&local_38,lVar3,2);
      if (plVar5 == &local_38) {
        if (local_38 != 0) {
          FUN_00ef1b74(plVar5);
          FUN_00f08c08(uVar1,param_2);
          uVar1 = FUN_00e92b1c();
          local_8 = param_4[0x10];
          goto joined_r0x00c3cb7c;
        }
      }
      else {
        if (*(long *)(lVar4 + 0x30) != 0) {
          FUN_00ef1b74(plVar5);
        }
        *(long *)(lVar4 + 0x30) = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,plVar5);
        }
      }
    }
    FUN_00f08c08(uVar1,param_2);
    uVar1 = FUN_00e92b1c();
    local_8 = param_4[0x10];
  }
joined_r0x00c3cb7c:
  if (local_8 == '\0') {
    local_8 = '\0';
    local_7 = 1;
  }
  else if (local_8 == '\x01') {
    local_8 = '\x03';
    local_18 = ".splat";
    local_7 = 1;
  }
  else {
    if (param_4[0x11] == '\x01') {
      param_4 = *(char **)param_4;
    }
    else {
      local_8 = '\x02';
    }
    local_10 = ".splat";
    local_7 = 3;
    local_18 = param_4;
  }
  FUN_00c3c6f0(param_1,lVar4,lVar2,uVar1,&local_18);
  return;
}

