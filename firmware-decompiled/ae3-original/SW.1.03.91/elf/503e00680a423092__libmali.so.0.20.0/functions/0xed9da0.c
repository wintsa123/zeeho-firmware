// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ed9da0
// address: 0xed9da0
// body: available
// range: 0xed9da0-0xed9eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00ed9da0(long *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  size_t *psVar4;
  size_t *__dest;
  long *plVar6;
  long *plVar5;
  long lVar7;
  long lVar8;
  
  lVar7 = *param_1;
  uVar1 = *(undefined4 *)(lVar7 + 0x974);
  uVar2 = FUN_010054c4(lVar7 + 0x968);
  lVar8 = *(long *)(lVar7 + 0x968);
  lVar3 = *(long *)(lVar8 + (uVar2 & 0xffffffff) * 8);
  if ((lVar3 == 0) || (lVar3 == -8)) {
    if (lVar3 == -8) {
      *(int *)(lVar7 + 0x978) = *(int *)(lVar7 + 0x978) + -1;
    }
    psVar4 = malloc(param_3 + 0x11);
    if (psVar4 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar4 = param_3;
      *(undefined4 *)(psVar4 + 1) = uVar1;
    }
    __dest = psVar4 + 2;
    if (param_3 != 0) {
      __dest = memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    *(size_t **)(lVar8 + (uVar2 & 0xffffffff) * 8) = psVar4;
    *(int *)(lVar7 + 0x974) = *(int *)(lVar7 + 0x974) + 1;
    uVar2 = FUN_01005994(lVar7 + 0x968,uVar2 & 0xffffffff);
    lVar3 = *(long *)(*(long *)(lVar7 + 0x968) + (uVar2 & 0xffffffff) * 8);
    if ((lVar3 == 0) || (lVar3 == -8)) {
      plVar5 = (long *)(*(long *)(lVar7 + 0x968) + (uVar2 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar6 = plVar5 + 1;
          lVar3 = *plVar5;
          plVar5 = plVar6;
        } while (lVar3 == 0);
      } while (lVar3 == -8);
      return *(undefined4 *)(lVar3 + 8);
    }
  }
  return *(undefined4 *)(lVar3 + 8);
}

