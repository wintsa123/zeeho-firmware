// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00360360
// address: 0x360360
// body: available
// range: 0x360360-0x360453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00360360(long param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  uint uVar1;
  size_t __n;
  code *pcVar2;
  int iVar3;
  long lVar4;
  void *local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x58) + (param_4 & 0xffffffff) * 8 + 8);
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x3603bc);
    (*pcVar2)();
  }
  iVar3 = 0;
  uVar1 = *(uint *)(*(long *)(*(long *)(lVar4 + 0x10) + (param_4 & 0xffffffff) * 8 + 0x18) + 0x38);
  if (uVar1 != 0) {
    __n = (ulong)uVar1 * 8;
    lVar4 = ((ulong)*(uint *)(param_3 + 0xc) & 0xfffffff) * 0x10;
    iVar3 = FUN_003a5fa0(param_2,&local_20,__n + lVar4,5);
    local_10 = (void *)(lVar4 + (long)local_20);
    local_8 = local_18;
    if (iVar3 == 0) {
      if (*(uint *)(param_3 + 0xc) == 0) {
        *(undefined8 *)(param_5 + 0x40) = 0;
      }
      else {
        memcpy(local_20,(void *)(param_3 + 0xa0),(ulong)*(uint *)(param_3 + 0xc) << 4);
        *(void **)(param_5 + 0x40) = local_20;
      }
      memcpy(local_10,(void *)(param_3 + 0x10),__n);
      *(void **)(param_5 + 0x48) = local_10;
      return 0;
    }
  }
  return iVar3;
}

