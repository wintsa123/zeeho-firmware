// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e18afc
// address: 0xe18afc
// body: available
// range: 0xe18afc-0xe18ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e18afc(long *param_1,long *param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00db2ec0(param_5,&local_30);
  puVar2 = local_30 + local_28;
  puVar1 = local_30;
  do {
    if (puVar1 == puVar2) {
      auVar7 = FUN_00e189c4(param_2,param_3,param_4);
      if (auVar7._0_8_ == 0) {
        *(undefined1 *)(param_1 + 2) = 0;
      }
      else {
        *param_1 = auVar7._0_8_;
        *(undefined1 *)(param_1 + 2) = 1;
        param_1[1] = auVar7._8_8_;
      }
LAB_00e18c40:
      if (local_30 != local_20) {
        free(local_30);
      }
      return param_1;
    }
    lVar4 = FUN_00e7d0bc(*puVar1);
    if ((((*(char *)(lVar4 + 0x10) == '\x1a') && ((*(uint *)(lVar4 + 0x14) & 0xfffffff) == 3)) &&
        (lVar4 = *(long *)(lVar4 + -0x48), *(char *)(lVar4 + 0x10) == 'L')) &&
       ((lVar6 = *(long *)(lVar4 + -0x30), 0x17 < *(byte *)(lVar6 + 0x10) &&
        (lVar4 = *(long *)(lVar4 + -0x18), 0x17 < *(byte *)(lVar4 + 0x10))))) {
      lVar5 = FUN_00dff4d4(*param_2,lVar6,0);
      if ((param_3 == lVar5) &&
         (cVar3 = FUN_00eb716c(*(undefined8 *)(*param_2 + 0x20),lVar6,param_4), cVar3 != '\0')) {
        *param_1 = lVar6;
        *(undefined1 *)(param_1 + 2) = 1;
        param_1[1] = 0;
        goto LAB_00e18c40;
      }
      lVar6 = FUN_00dff4d4(*param_2,lVar4,0);
      if ((param_3 == lVar6) &&
         (cVar3 = FUN_00eb716c(*(undefined8 *)(*param_2 + 0x20),lVar4,param_4), cVar3 != '\0')) {
        *param_1 = lVar4;
        *(undefined1 *)(param_1 + 2) = 1;
        param_1[1] = 0;
        goto LAB_00e18c40;
      }
    }
    puVar1 = puVar1 + 1;
  } while( true );
}

