// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f5e928
// address: 0xf5e928
// body: available
// range: 0xf5e928-0xf5ea47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5e9e0 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5ea00 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5e928(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  
  FUN_00f94eac();
  puVar5 = *(ulong **)(*(long *)(param_1 + 0x48) + 0x20);
  uVar3 = *puVar5 & 0xfffffffffffffff8;
  if (uVar3 == 0) {
    if ((*(byte *)((long)puVar5 + 9) & 0xc) == 8) {
      *(byte *)(puVar5 + 1) = (byte)puVar5[1] | 4;
      uVar3 = FUN_00f7ffc8(puVar5[3]);
      *puVar5 = uVar3 | *puVar5 & 7;
      goto LAB_00f5e94c;
    }
  }
  else {
LAB_00f5e94c:
    if (uVar3 != 0) {
      uVar4 = *(undefined8 *)(uVar3 + 0x18);
      goto LAB_00f5e954;
    }
  }
  uVar4 = 0;
LAB_00f5e954:
  lVar1 = FUN_00f96040(param_1,uVar4);
  lVar2 = *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20;
  *(long *)(lVar2 + -0x10) = *(long *)(lVar2 + -0x20);
  *(long *)(lVar2 + -8) = *(long *)(lVar2 + -0x18);
  if ((lVar1 != *(long *)(lVar2 + -0x20)) || (*(long *)(lVar2 + -0x18) != 0)) {
    lVar2 = *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20;
    *(long *)(lVar2 + -0x20) = lVar1;
    *(undefined8 *)(lVar2 + -0x18) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0x11) {
    FUN_0101f278(lVar2,"\t.seh_handlerdata",0x11);
    FUN_00f56abc(param_1);
    return;
  }
  builtin_strncpy(*(char **)(lVar2 + 0x18),"\t.seh_handlerdata",0x11);
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x11;
  FUN_00f56abc(param_1);
  return;
}

