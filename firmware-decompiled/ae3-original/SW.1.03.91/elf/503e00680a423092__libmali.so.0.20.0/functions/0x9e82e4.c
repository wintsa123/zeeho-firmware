// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009e82e4
// address: 0x9e82e4
// body: available
// range: 0x9e82e4-0x9e84cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_009e82e4(long param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long alStack_20 [4];
  
  if ((char)param_2[2] == '7') {
    return 4;
  }
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar8 = param_2 + uVar3 * -3;
  }
  else {
    plVar8 = (long *)param_2[-1];
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  lVar9 = (long)(uVar3 * 0x18) >> 3;
  lVar10 = lVar9 * -0x5555555555555555;
  plVar4 = alStack_20;
  local_28 = 0;
  local_24 = 4;
  local_30 = plVar4;
  if (lVar10 < 5) {
    uVar3 = 0;
    if (lVar10 != 0) goto LAB_009e8374;
  }
  else {
    FUN_00ffe354(&local_30,plVar4,lVar10,8);
    plVar4 = local_30 + local_28;
LAB_009e8374:
    plVar5 = plVar4;
    do {
      plVar6 = plVar5 + 1;
      *plVar5 = *plVar8;
      plVar8 = plVar8 + 3;
      plVar5 = plVar6;
    } while (plVar6 != plVar4 + lVar9 * 0xaaaaaaaaaaaaaab);
    uVar3 = (ulong)local_28;
  }
  local_28 = (uint)(uVar3 + lVar10);
  uVar7 = 0;
  iVar2 = FUN_009e7cec(param_1 + 8,param_2,local_30,uVar3 + lVar10 & 0xffffffff);
  if (iVar2 == 0) goto LAB_009e83f4;
  uVar7 = 4;
  if ((char)param_2[2] == '7') goto LAB_009e83f4;
  lVar9 = *param_2;
  if ((char)param_2[2] == 'O') {
    lVar10 = param_2[-3];
    if (((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) ||
       (((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0 &&
        ((((*(byte *)(lVar10 + 0x20) & 0xf) - 7 < 2 || ((*(byte *)(lVar10 + 0x17) >> 5 & 1) == 0))
         || (cVar1 = FUN_009de014(), cVar1 != '\0')))))) {
      uVar7 = 0x28;
      goto LAB_009e83f4;
    }
    cVar1 = *(char *)(lVar9 + 8);
    if (cVar1 == '\r') {
      lVar9 = **(long **)(lVar9 + 0x10);
      goto LAB_009e83d0;
    }
  }
  else {
LAB_009e83d0:
    cVar1 = *(char *)(lVar9 + 8);
  }
  if (cVar1 == '\x10') {
    cVar1 = *(char *)(*(long *)(lVar9 + 0x18) + 8);
  }
  uVar7 = 3;
  if (5 < (byte)(cVar1 - 1U)) {
    uVar7 = 1;
  }
LAB_009e83f4:
  if (local_30 == alStack_20) {
    return uVar7;
  }
  free(local_30);
  return uVar7;
}

