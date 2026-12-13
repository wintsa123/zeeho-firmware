// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00af650c
// address: 0xaf650c
// body: available
// range: 0xaf650c-0xaf66d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af650c(long param_1)

{
  undefined4 *puVar1;
  long lVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_44 = 8;
  local_48 = 0;
  plVar4 = *(long **)(*(long *)(param_1 + 0x48) + 0x10);
  lVar5 = *plVar4;
  puVar8 = (undefined4 *)(lVar5 + (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x40) * 4);
  puVar1 = (undefined4 *)(lVar5 + (ulong)*(uint *)(plVar4 + 1) * 4);
  local_50 = auStack_40;
  if (puVar8 == puVar1) {
LAB_00af663c:
    if (local_50 != auStack_40) {
LAB_00af664c:
      free(local_50);
    }
    return;
  }
  do {
    plVar4 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),*puVar8);
    lVar5 = *plVar4;
    lVar2 = lVar5 + (ulong)*(uint *)(plVar4 + 1) * 0x18;
joined_r0x00af658c:
    if (lVar5 != lVar2) {
      do {
        uVar6 = *(ulong *)(*(long *)(lVar5 + 0x10) + 8);
        uVar7 = uVar6 & 0xfffffffffffffff8;
        if ((*(ulong *)(lVar5 + 8) == (uVar7 | 6)) && ((uVar6 >> 1 & 3) != 0)) {
          if (uVar7 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(undefined8 *)(uVar7 + 0x10);
          }
          FUN_00a5ff9c(uVar9,(int)plVar4[0xe],*(undefined8 *)(param_1 + 0x38),0);
          cVar3 = FUN_00a5c31c(uVar9);
          if (cVar3 != '\0') goto code_r0x00af65f4;
        }
        lVar5 = lVar5 + 0x18;
        if (lVar5 == lVar2) break;
      } while( true );
    }
    puVar8 = puVar8 + 1;
    if (puVar8 == puVar1) {
      if (local_48 == 0) goto LAB_00af663c;
      FUN_00b6ff08(*(undefined8 *)(param_1 + 0x48),&local_50,0,0,*(undefined8 *)(param_1 + 8));
      if (local_50 == auStack_40) {
        return;
      }
      goto LAB_00af664c;
    }
  } while( true );
code_r0x00af65f4:
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,auStack_40,0,8);
  }
  lVar5 = lVar5 + 0x18;
  *(undefined8 *)(local_50 + (ulong)local_48 * 8) = uVar9;
  local_48 = local_48 + 1;
  goto joined_r0x00af658c;
}

