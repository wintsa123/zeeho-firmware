// 功能：功能未能确认；函数体调用了 FUN_00368960、FUN_003687e0。
// rea decompile_all
// name: FUN_0037639c
// address: 0x37639c
// body: available
// range: 0x37639c-0x37639f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037639c(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  uint uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x20);
  cVar3 = FUN_00368960();
  if (cVar3 != '\0') {
    uVar7 = 0;
    plVar4 = (long *)FUN_003687e0(param_1);
    plVar5 = (long *)FUN_00368620(param_1);
    uStack_4 = 0;
    uVar6 = 0;
    if (plVar4[2] != 0) {
      do {
        uVar7 = uVar7 + 1;
        lVar1 = *plVar4 + uVar6 * 0x20;
        lVar8 = *(long *)(*plVar4 + uVar6 * 0x20);
        cVar3 = FUN_00369140(param_1,lVar1);
        if (cVar3 != '\0') {
          if (((*(byte *)(lVar8 + 0x84) & 1) != 0) || ((*(byte *)(lVar8 + 0x85) & 1) != 0)) {
            uVar6 = FUN_00368500(plVar5,lVar1,iVar2 == 6);
            FUN_00376100(lVar8,param_2 + (ulong)*(uint *)(*(long *)(*plVar5 +
                                                                   (uVar6 & 0xffffffff) * 0x20) +
                                                         0x78) * 0x48,param_3 + (ulong)uStack_4 * 4,
                         &uStack_4,0,0);
          }
        }
        uVar6 = (ulong)uVar7;
      } while (uVar6 < (ulong)plVar4[2]);
      return;
    }
  }
  return;
}

