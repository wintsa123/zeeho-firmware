// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00ffe354
// address: 0xffe354
// body: available
// range: 0xffe354-0xffe48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffe354(undefined8 *param_1,void *param_2,ulong param_3,long param_4)

{
  void *__dest;
  ulong uVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if (param_3 < 0x100000000) {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) * 2 + 1;
    if (uVar1 < param_3) {
      uVar1 = param_3;
    }
    else if (0xffffffff < uVar1) {
      pvVar2 = (void *)*param_1;
      uVar1 = 0xffffffff;
      uVar3 = 0xffffffff;
      goto joined_r0x00ffe400;
    }
    uVar3 = (undefined4)uVar1;
  }
  else {
    uVar3 = 0xffffffff;
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
    uVar1 = 0xffffffff;
  }
  pvVar2 = (void *)*param_1;
joined_r0x00ffe400:
  if (pvVar2 == param_2) {
    __dest = malloc(uVar1 * param_4);
    if (__dest == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      pvVar2 = (void *)*param_1;
    }
    memcpy(__dest,pvVar2,(ulong)*(uint *)(param_1 + 1) * param_4);
    *param_1 = __dest;
    *(undefined4 *)((long)param_1 + 0xc) = uVar3;
    return;
  }
  pvVar2 = realloc(pvVar2,uVar1 * param_4);
  if (pvVar2 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = pvVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  return;
}

