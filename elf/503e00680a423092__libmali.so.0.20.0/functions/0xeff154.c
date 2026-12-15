// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00eff154
// address: 0xeff154
// body: available
// range: 0xeff154-0xeff2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eff154(long param_1,void *param_2,size_t param_3)

{
  void *__src;
  size_t __n;
  ulong uVar1;
  long lVar2;
  size_t *psVar3;
  size_t *__dest;
  long *plVar5;
  long *plVar4;
  long lVar6;
  undefined1 auStack_30 [16];
  void *local_20;
  size_t local_18;
  undefined1 auStack_10 [16];
  
  FUN_00e7f300(auStack_30);
  local_20 = param_2;
  local_18 = param_3;
  FUN_00e7f2ec(auStack_10,auStack_30);
  __n = local_18;
  __src = local_20;
  uVar1 = FUN_010054c4(param_1 + 0x68,local_20,local_18);
  lVar6 = *(long *)(param_1 + 0x68);
  lVar2 = *(long *)(lVar6 + (uVar1 & 0xffffffff) * 8);
  if ((lVar2 == 0) || (lVar2 == -8)) {
    if (lVar2 == -8) {
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    }
    psVar3 = malloc(__n + 0x19);
    if (psVar3 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar3 = __n;
      FUN_00e7f2ec(psVar3 + 1,auStack_10);
    }
    __dest = psVar3 + 3;
    if (__n != 0) {
      __dest = memcpy(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar6 + (uVar1 & 0xffffffff) * 8) = psVar3;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    uVar1 = FUN_01005994(param_1 + 0x68,uVar1 & 0xffffffff);
    lVar2 = *(long *)(*(long *)(param_1 + 0x68) + (uVar1 & 0xffffffff) * 8);
    if ((lVar2 == 0) || (lVar2 == -8)) {
      plVar4 = (long *)(*(long *)(param_1 + 0x68) + (uVar1 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar5 = plVar4 + 1;
          lVar2 = *plVar4;
          plVar4 = plVar5;
        } while (lVar2 == 0);
      } while (lVar2 == -8);
      *(long *)(lVar2 + 8) = lVar2;
      return lVar2 + 8;
    }
  }
  *(long *)(lVar2 + 8) = lVar2;
  return lVar2 + 8;
}

