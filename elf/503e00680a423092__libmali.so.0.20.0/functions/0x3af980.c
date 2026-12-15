// 功能：功能未能确认；可见对 mmap64、munmap 的调用。
// rea decompile_all
// name: FUN_003af980
// address: 0x3af980
// body: available
// range: 0x3af980-0x3afabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003af980(long param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  __off64_t __offset;
  ulong uVar4;
  uint uVar5;
  
  if ((param_4 != 0) && (((uint)param_2 >> 2 & 1) != 0)) {
    uVar4 = param_2 >> 4 & 1;
    uVar5 = (uint)uVar4;
    if (((uint)param_2 >> 5 & 1) == 0) {
      if ((param_3 == 0) || ((param_2 & 1) == 0)) goto LAB_003af9b8;
      __offset = FUN_003af740(param_2);
    }
    else {
      uVar4 = uVar4 | 2;
      if ((param_3 == 0) || ((param_2 & 1) == 0)) {
LAB_003af9b8:
        lVar2 = FUN_003af740(param_2);
        uVar5 = (uint)uVar4 & 1;
        if ((uVar4 & 2) != 0) {
          uVar5 = uVar5 | 2;
        }
        iVar1 = FUN_003b13a0(param_1 + 0x40);
        pvVar3 = mmap64((void *)0x0,param_4 << 0xc,uVar5,1,iVar1,lVar2 + param_3 * 0x1000);
        if (pvVar3 == (void *)0xffffffffffffffff) {
          pvVar3 = (void *)0x0;
        }
        return pvVar3;
      }
      uVar5 = uVar5 | 2;
      __offset = FUN_003af740(param_2);
    }
    iVar1 = FUN_003b13a0(param_1 + 0x40);
    pvVar3 = mmap64((void *)0x0,(param_4 + param_3) * 0x1000,uVar5,1,iVar1,__offset);
    if ((long)pvVar3 - 1U < 0xfffffffffffffffd || pvVar3 == (void *)0xfffffffffffffffe) {
      munmap(pvVar3,param_3 * 0x1000);
      return (void *)((long)pvVar3 + param_3 * 0x1000);
    }
  }
  return (void *)0x0;
}

