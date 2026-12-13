// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00be5a14
// address: 0xbe5a14
// body: available
// range: 0xbe5a14-0xbe5be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00be5a14(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50 [4];
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  lVar3 = param_1[2];
  lVar11 = *param_1;
  if ((int)lVar3 == 0) {
    *param_3 = 0;
    uVar9 = 0;
  }
  else {
    local_60 = local_50;
    local_50[0] = 0xffffffffffffffff;
    local_30 = local_20;
    iVar10 = 1;
    local_54 = 4;
    local_24 = 4;
    local_58 = 1;
    local_20[0] = 0xfffffffffffffffe;
    local_28 = 1;
    uVar5 = FUN_00be5360(*param_2,*param_2 + (ulong)*(uint *)(param_2 + 1) * 8);
    uVar2 = *(uint *)(param_2 + 1);
    lVar8 = 0;
    while( true ) {
      uVar5 = (int)lVar3 - 1U & uVar5;
      lVar7 = (ulong)uVar5 * 0x30;
      lVar1 = lVar11 + lVar7;
      if ((uVar2 == *(uint *)(lVar1 + 8)) &&
         (iVar6 = memcmp((void *)*param_2,*(void **)(lVar11 + lVar7),(ulong)uVar2 << 3), iVar6 == 0)
         ) {
        *param_3 = lVar1;
        uVar9 = 1;
        goto LAB_00be5b5c;
      }
      cVar4 = FUN_00be33b4(lVar1,&local_60);
      if (cVar4 != '\0') break;
      uVar5 = iVar10 + uVar5;
      cVar4 = FUN_00be33b4(lVar1,&local_30);
      if ((cVar4 != '\0') && (lVar8 == 0)) {
        lVar8 = lVar1;
      }
      iVar10 = iVar10 + 1;
    }
    uVar9 = 0;
    if (lVar8 == 0) {
      lVar8 = lVar1;
    }
    *param_3 = lVar8;
LAB_00be5b5c:
    if (local_30 != local_20) {
      free(local_30);
    }
    if (local_60 != local_50) {
      free(local_60);
      return uVar9;
    }
  }
  return uVar9;
}

