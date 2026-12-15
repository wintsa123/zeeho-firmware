// 功能：功能未能确认；可见将 param_4 写入 lVar4 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ead9c8
// address: 0xead9c8
// body: available
// range: 0xead9c8-0xeadc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ead9c8(long *param_1,char *param_2,char *param_3,int param_4,int param_5,char param_6)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long local_28;
  long *local_20;
  char *local_18;
  char *local_10;
  int local_8 [2];
  
  if (param_5 != 0) {
    local_18 = param_3;
    local_10 = param_2;
    lVar4 = FUN_00ef0c78(0x20,2);
    FUN_00ef46c4(lVar4,param_1,0x13,param_5,&local_18,2,0,0);
    *(int *)(lVar4 + 0x18) = param_4;
    *(undefined2 *)(lVar4 + 2) = 0xb;
    if (param_5 == 1) {
      local_28 = lVar4;
      FUN_00ef2544(lVar4);
      return local_28;
    }
    return lVar4;
  }
  lVar4 = *param_1;
  iVar7 = *(int *)(lVar4 + 0x428);
  lVar10 = *(long *)(lVar4 + 0x418);
  local_8[0] = param_4;
  if (iVar7 != 0) {
    local_18 = param_2;
    local_10 = param_3;
    uVar3 = FUN_00ea65e4(&local_18,&local_10,local_8);
    iVar8 = 1;
    while( true ) {
      uVar3 = iVar7 - 1U & uVar3;
      pcVar5 = *(char **)(lVar10 + (ulong)uVar3 * 8);
      plVar1 = (long *)(lVar10 + (ulong)uVar3 * 8);
      if (pcVar5 == &DAT_fffffffffffffff8) break;
      if ((pcVar5 != &DAT_fffffffffffffff0) &&
         (local_18 == *(char **)(pcVar5 + (ulong)*(uint *)(pcVar5 + 8) * -8 + 8))) {
        if (*pcVar5 == '\x0f') {
          pcVar6 = pcVar5;
        }
        else {
          pcVar6 = *(char **)(pcVar5 + (ulong)*(uint *)(pcVar5 + 8) * -8);
        }
        if ((local_10 == pcVar6) && (local_8[0] == *(int *)(pcVar5 + 0x18))) {
          if ((plVar1 != (long *)(*(long *)(lVar4 + 0x418) + (ulong)*(uint *)(lVar4 + 0x428) * 8))
             && (lVar4 = *plVar1, lVar4 != 0)) {
            return lVar4;
          }
          break;
        }
      }
      uVar3 = iVar8 + uVar3;
      iVar8 = iVar8 + 1;
    }
  }
  if (param_6 == '\0') {
    return 0;
  }
  local_18 = param_3;
  local_10 = param_2;
  lVar10 = FUN_00ef0c78(0x20,2);
  FUN_00ef46c4(lVar10,param_1,0x13,0,&local_18,2,0,0);
  *(int *)(lVar10 + 0x18) = param_4;
  *(undefined2 *)(lVar10 + 2) = 0xb;
  lVar9 = *param_1;
  lVar4 = lVar9 + 0x418;
  local_28 = lVar10;
  cVar2 = FUN_00ea8fe8(lVar4,&local_28,&local_20);
  if (cVar2 != '\0') {
    return local_28;
  }
  uVar3 = *(uint *)(lVar9 + 0x428);
  iVar7 = *(int *)(lVar9 + 0x420) + 1;
  if ((uint)(iVar7 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar9 + 0x424)) - iVar7) goto LAB_00eadbc0;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00ead89c(lVar4,uVar3);
  FUN_00ea8fe8(lVar4,&local_28,&local_20);
  iVar7 = *(int *)(lVar9 + 0x420) + 1;
LAB_00eadbc0:
  *(int *)(lVar9 + 0x420) = iVar7;
  if (*local_20 != -8) {
    *(int *)(lVar9 + 0x424) = *(int *)(lVar9 + 0x424) + -1;
  }
  *local_20 = local_28;
  return local_28;
}

