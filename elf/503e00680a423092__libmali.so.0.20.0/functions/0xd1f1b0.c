// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d1f1b0
// address: 0xd1f1b0
// body: available
// range: 0xd1f1b0-0xd1f31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d1f1b0(long param_1,ulong param_2,long param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = param_2 & 0xffffffff;
  lVar5 = *(long *)(param_1 + (param_2 & 0xffffffff) * 8);
  if (lVar5 != 0) {
    return lVar5;
  }
  lVar5 = FUN_00d1f1b0(param_1,*(undefined4 *)(&DAT_012a9670 + uVar6 * 8));
  lVar3 = FUN_00d1f1b0(param_1,*(undefined4 *)(&DAT_012a9674 + uVar6 * 8),param_3);
  local_20 = 1;
  local_1f = 1;
  if (((*(byte *)(lVar5 + 0x10) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) &&
     (lVar4 = FUN_00e9b02c(0x11,lVar5,lVar3,0,0), lVar4 != 0)) {
    *(long *)(param_1 + uVar6 * 8) = lVar4;
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar4 = FUN_00ed403c(0x11,lVar5,lVar3,auStack_18,0);
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    if (*(long *)(param_3 + 0x20) != 0) {
      FUN_00efbf54(lVar4,3);
    }
    FUN_00ecdf6c(lVar4,uVar1);
    plVar7 = *(long **)(param_3 + 0x10);
    if (*(long *)(param_3 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar4);
      if (lVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xd1f31c);
        _DAT_00000008 = plVar7;
        (*pcVar2)();
      }
      lVar5 = *plVar7;
      *(long **)(lVar4 + 0x20) = plVar7;
      *(long *)(lVar4 + 0x18) = lVar5;
      *(long *)(lVar5 + 8) = lVar4 + 0x18;
      *plVar7 = lVar4 + 0x18;
    }
    FUN_00f115ec(lVar4,auStack_30,1);
    FUN_003b8320(param_3,lVar4);
    *(long *)(param_1 + uVar6 * 8) = lVar4;
  }
  return lVar4;
}

