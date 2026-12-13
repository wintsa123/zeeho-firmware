// 功能：功能未能确认；函数体调用了 FUN_00f01568、FUN_00b31c58。
// rea decompile_all
// name: FUN_00b343f8
// address: 0xb343f8
// body: available
// range: 0xb343f8-0xb34547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb344d0 to 0xb32718 FUN_00b32718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b343f8(long param_1)

{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  uVar1 = *(uint *)(*(long **)(param_1 + 0x80) + 2);
  lVar7 = **(long **)(param_1 + 0x80);
  if (uVar1 != 0) {
    uVar4 = ((uint)((ulong)PTR_DAT_01384fc0 >> 4) & 0xfffffff ^ (uint)PTR_DAT_01384fc0 >> 9) &
            uVar1 - 1;
    lVar8 = (ulong)uVar4 * 0x18;
    if (PTR_DAT_01384fc0 == *(undefined **)(lVar7 + lVar8)) {
LAB_00b34444:
      lVar8 = lVar7 + lVar8;
      if (lVar8 != lVar7 + (ulong)uVar1 * 0x18) {
        puVar3 = *(undefined **)(lVar8 + 8);
        cVar5 = *(char *)(lVar8 + 0x10);
        goto joined_r0x00b34530;
      }
    }
    else if (*(undefined **)(lVar7 + lVar8) != (undefined *)0xfffffffffffffffc) {
      iVar6 = 1;
      do {
        uVar4 = uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = uVar4 & uVar1 - 1;
        lVar8 = (ulong)uVar4 * 0x18;
        if (PTR_DAT_01384fc0 == *(undefined **)(lVar7 + lVar8)) goto LAB_00b34444;
      } while (*(undefined **)(lVar7 + lVar8) != (undefined *)0xfffffffffffffffc);
    }
  }
  cVar5 = '\0';
  puVar3 = PTR_DAT_01384fc0;
joined_r0x00b34530:
  cVar2 = DAT_013efe68;
  if (PTR_DAT_01384fc0 != PTR_DAT_013859e0) {
    cVar2 = DAT_013f0460;
  }
  if ((cVar2 == '\0') && (puVar3 != (undefined *)0x0)) {
    if (cVar5 == '\0') {
      puVar3 = (undefined *)FUN_00f01568(puVar3,puVar3);
    }
    FUN_00b31c58(param_1,puVar3,1);
  }
  if ((*(byte *)(*(long *)(param_1 + 0x78) + 0x220) & 1) == 0) {
    FUN_00b32718(param_1,PTR_DAT_01385c00);
  }
  FUN_00b32718(param_1,PTR_DAT_01385608);
  return;
}

