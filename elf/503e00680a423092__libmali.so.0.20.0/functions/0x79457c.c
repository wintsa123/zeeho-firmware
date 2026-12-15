// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_0079457c
// address: 0x79457c
// body: available
// range: 0x79457c-0x79469f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0079457c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  size_t __n;
  size_t __n_00;
  
  if ((param_2 != param_1) && (plVar4 = param_5, param_4 != param_3)) {
    do {
      lVar5 = *param_3;
      lVar6 = *param_1;
      lVar2 = *(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      puVar3 = *(undefined8 **)(lVar2 + 0x18);
      if (0x40 < *(uint *)(lVar2 + 0x20)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      lVar2 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      if (*(uint *)(lVar2 + 0x20) < 0x41) {
        uVar7 = (uint)*(undefined8 *)(lVar2 + 0x18);
      }
      else {
        uVar7 = (uint)**(undefined8 **)(lVar2 + 0x18);
      }
      uVar1 = (uint)puVar3;
      if (uVar1 == 0) {
        if (uVar7 != 0) goto LAB_00794614;
LAB_00794670:
        param_1 = param_1 + 1;
      }
      else {
        uVar1 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
        uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
        uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        if ((uVar7 == 0) ||
           (uVar7 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1,
           uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2,
           uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4,
           uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8,
           (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) <=
           (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10))) goto LAB_00794670;
LAB_00794614:
        param_3 = param_3 + 1;
        lVar6 = lVar5;
      }
      param_5 = plVar4 + 1;
      *plVar4 = lVar6;
    } while ((param_4 != param_3) && (plVar4 = param_5, param_2 != param_1));
  }
  __n_00 = (long)param_2 - (long)param_1;
  if ((long)__n_00 >> 3 != 0) {
    param_5 = memmove(param_5,param_1,__n_00);
  }
  __n = (long)param_4 - (long)param_3;
  __dest = (void *)((long)param_5 + __n_00);
  if ((long)__n >> 3 != 0) {
    __dest = memmove(__dest,param_3,__n);
  }
  return (long)__dest + __n;
}

