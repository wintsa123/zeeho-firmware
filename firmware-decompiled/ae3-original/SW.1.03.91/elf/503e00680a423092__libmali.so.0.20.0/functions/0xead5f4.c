// 功能：功能未能确认；可见将 param_4 写入 lVar8 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ead5f4
// address: 0xead5f4
// body: available
// range: 0xead5f4-0xead89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ead5f4(long *param_1,char *param_2,char *param_3,int param_4,uint param_5,int param_6,
                 char param_7)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long local_28;
  long *local_20;
  char *local_18;
  char *local_10;
  int local_8;
  uint local_4;
  
  if (0xffff < param_5) {
    param_5 = 0;
  }
  if (param_6 == 0) {
    lVar8 = *param_1;
    iVar6 = *(int *)(lVar8 + 0x410);
    lVar9 = *(long *)(lVar8 + 0x400);
    local_8 = param_4;
    local_4 = param_5;
    if (iVar6 != 0) {
      local_18 = param_2;
      local_10 = param_3;
      uVar3 = FUN_00ea6510(&local_18,&local_10,&local_8,&local_4);
      iVar7 = 1;
      while( true ) {
        uVar3 = iVar6 - 1U & uVar3;
        pcVar4 = *(char **)(lVar9 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar9 + (ulong)uVar3 * 8);
        if (pcVar4 == &DAT_fffffffffffffff8) break;
        if ((pcVar4 != &DAT_fffffffffffffff0) &&
           (local_18 == *(char **)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8 + 8))) {
          if (*pcVar4 == '\x0f') {
            pcVar5 = pcVar4;
          }
          else {
            pcVar5 = *(char **)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8);
          }
          if (((local_10 == pcVar5) && (local_8 == *(int *)(pcVar4 + 0x18))) &&
             (local_4 == *(ushort *)(pcVar4 + 0x1c))) {
            if ((plVar1 != (long *)(*(long *)(lVar8 + 0x400) + (ulong)*(uint *)(lVar8 + 0x410) * 8))
               && (lVar8 = *plVar1, lVar8 != 0)) {
              return lVar8;
            }
            break;
          }
        }
        uVar3 = iVar7 + uVar3;
        iVar7 = iVar7 + 1;
      }
    }
    if (param_7 == '\0') {
      return 0;
    }
  }
  local_18 = param_3;
  local_10 = param_2;
  lVar8 = FUN_00ef0c78(0x20,2);
  FUN_00ef46c4(lVar8,param_1,0x12,param_6,&local_18,2,0,0);
  *(int *)(lVar8 + 0x18) = param_4;
  *(undefined2 *)(lVar8 + 2) = 0xb;
  *(short *)(lVar8 + 0x1c) = (short)param_5;
  lVar9 = *param_1;
  local_28 = lVar8;
  if (param_6 != 0) {
    if (param_6 == 1) {
      FUN_00ef2544(lVar8);
      return local_28;
    }
    return lVar8;
  }
  lVar8 = lVar9 + 0x400;
  cVar2 = FUN_00ea8ed0(lVar8,&local_28,&local_20);
  if (cVar2 != '\0') {
    return local_28;
  }
  uVar3 = *(uint *)(lVar9 + 0x410);
  iVar6 = *(int *)(lVar9 + 0x408) + 1;
  if ((uint)(iVar6 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar9 + 0x40c)) - iVar6) goto LAB_00ead7d4;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00ead4c8(lVar8,uVar3);
  FUN_00ea8ed0(lVar8,&local_28,&local_20);
  iVar6 = *(int *)(lVar9 + 0x408) + 1;
LAB_00ead7d4:
  *(int *)(lVar9 + 0x408) = iVar6;
  if (*local_20 != -8) {
    *(int *)(lVar9 + 0x40c) = *(int *)(lVar9 + 0x40c) + -1;
  }
  *local_20 = local_28;
  return local_28;
}

