// 功能：功能未能确认；可见对 func_0x0067dafc、memcpy 的调用。
// rea decompile_all
// name: FUN_0067dccc
// address: 0x67dccc
// body: available
// range: 0x67dccc-0x67de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067dccc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  void *pvStack_18;
  ulong uStack_10;
  uint uStack_8;
  
  uVar1 = FUN_005debd0(param_2,"  Gens : ");
  func_0x0067dafc(param_1 + 0x18,uVar1);
  FUN_005debd0(uVar1,"\n");
  uVar4 = *(uint *)(param_1 + 0x60);
  uStack_28 = *(undefined8 *)(param_1 + 0x40);
  uStack_20 = *(undefined8 *)(param_1 + 0x48);
  pvStack_18 = (void *)0x0;
  uStack_10 = 0;
  uStack_8 = uVar4;
  if (uVar4 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = uVar4 + 0x3f >> 6;
    uVar5 = (ulong)uVar3;
    __dest = malloc(uVar5 << 3);
    if (__dest == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar3 = uStack_8 + 0x3f >> 6;
      uVar4 = uStack_8;
    }
    pvStack_18 = __dest;
    uStack_10 = uVar5;
    memcpy(__dest,*(void **)(param_1 + 0x50),uVar5 << 3);
    if (uVar3 == 0) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar5 = 0;
      while( true ) {
        *(ulong *)((long)__dest + uVar5 * 8) = ~*(ulong *)((long)__dest + uVar5 * 8);
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar4;
        uVar3 = uStack_8 + 0x3f >> 6;
        if (uVar3 <= uVar4) break;
        __dest = pvStack_18;
      }
      uVar2 = (ulong)uVar3;
      uVar5 = uStack_10;
      uVar4 = uStack_8;
    }
    if (uVar2 < uVar5) {
      if (uVar5 - uVar2 != 0) {
        memset((void *)((long)pvStack_18 + uVar2 * 8),0,(uVar5 - uVar2) * 8);
        uVar4 = uStack_8;
      }
    }
  }
  if ((uVar4 & 0x3f) != 0) {
    *(ulong *)((long)pvStack_18 + (ulong)(uVar3 - 1) * 8) =
         *(ulong *)((long)pvStack_18 + (ulong)(uVar3 - 1) * 8) &
         (-1L << (ulong)(uVar4 & 0x3f) ^ 0xffffffffffffffffU);
  }
  uVar1 = FUN_005debd0(param_2,"  Kills: ");
  func_0x0067dafc(&uStack_28,uVar1);
  FUN_005debd0(uVar1,"\n");
  free(pvStack_18);
  return;
}

