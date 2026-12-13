// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0032f760
// address: 0x32f760
// body: available
// range: 0x32f760-0x32f8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032f760(long *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  int iVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  uint local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_78 = *param_3;
  uStack_70 = param_3[1];
  local_68 = param_3[2];
  uStack_60 = param_3[3];
  puVar3 = (undefined4 *)param_1[0x5b44];
  local_58 = param_3[4];
  uStack_50 = param_3[5];
  local_28 = *param_4;
  local_48 = param_3[6];
  uStack_40 = param_3[7];
  local_1c = (int)((ulong)param_4[1] >> 0x20);
  local_20 = (int)param_4[1];
  local_38 = param_3[8];
  local_18 = *param_5;
  uStack_10 = param_5[1];
  _local_20 = CONCAT44(local_1c + -1,local_20 + -1);
  if (((ulong)puVar3 & 7) != 0) {
    puVar3 = (undefined4 *)((long)puVar3 + (8 - ((ulong)puVar3 & 7)));
  }
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[9] = 0xfffffffe;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0xffff;
  puVar3[3] = 0xffff;
  puVar3[6] = 0;
  puVar3[7] = 0;
  *(undefined1 *)(puVar3 + 8) = 0;
  *(undefined1 *)((long)puVar3 + 0x21) = 0;
  puVar3[0x3a] = 0;
  puVar3[4] = param_2;
  puVar3[0x3b] = 0;
  puVar3[0x3c] = 0;
  puVar3[0x3d] = 0;
  puVar3[0x3e] = 0;
  plVar4 = param_1 + 0x5a52;
  local_30 = param_2;
  do {
    plVar1 = plVar4 + 0x2b;
    FUN_0038e060(plVar4,((ulong)param_2 ^ 0x2000000) >> 0x19 & 1);
    plVar4 = plVar1;
  } while (plVar1 != param_1 + 0x5afe);
  iVar2 = FUN_0033b6a0(param_1 + 0x51fc,&local_78,*param_1 + 8,puVar3,
                       *(undefined4 *)((long)param_1 + 0x2d9fc),param_1 + 0x19);
  if (iVar2 == 0) {
    FUN_00329ca0(param_1,puVar3);
    puVar3[5] = param_2;
    FUN_0032ee20(param_1,puVar3);
  }
  return;
}

