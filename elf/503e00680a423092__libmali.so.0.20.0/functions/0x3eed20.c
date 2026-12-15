// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_003eed20
// address: 0x3eed20
// body: available
// range: 0x3eed20-0x3eef37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003eed20(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  void *__s;
  long lVar3;
  long lVar4;
  
  puVar2 = (undefined8 *)(*(code *)*param_1)(0xd8);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0xf] = param_1[5];
  puVar2[1] = param_1[1];
  *puVar2 = *param_1;
  puVar2[2] = param_1[2];
  *(undefined1 *)(puVar2 + 0x1a) = *(undefined1 *)((long)param_1 + 0x3a);
  FUN_003d5a00(puVar2 + 8);
  iVar1 = FUN_003d56e0(puVar2 + 0xc,0,puVar2 + 8);
  if (iVar1 == 0) {
    return (undefined8 *)0x0;
  }
  puVar2[0xb] = puVar2 + 0xc;
  lVar3 = param_1[3];
  *(undefined1 *)(lVar3 + 4) = 1;
  *(undefined1 *)(lVar3 + 5) = 1;
  lVar3 = param_1[6];
  if (lVar3 == 0) {
    lVar3 = FUN_003b6280(puVar2[0xb],*(undefined4 *)((long)param_1 + 0x24));
    puVar2[0x10] = lVar3;
    if (lVar3 == 0) goto LAB_003eef0c;
  }
  else {
    puVar2[0x10] = lVar3;
  }
  *(undefined1 *)(lVar3 + 0x15) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(puVar2[0x10] + 0x16) = *(undefined1 *)((long)param_1 + 0x39);
  __s = (void *)FUN_003d5880(puVar2[0xb],0x430);
  puVar2[0x11] = __s;
  if (__s != (void *)0x0) {
    memset(__s,0,0x430);
    *(undefined8 *)(puVar2[0x11] + 0x298) = puVar2[0x10];
    *(undefined8 **)(puVar2[0x11] + 0x278) = puVar2;
    lVar4 = puVar2[0x11];
    lVar3 = FUN_0050c100(puVar2[0xb],0,0,0x30,0x38,1);
    *(long *)(lVar4 + 0x288) = lVar3;
    if (lVar3 == 0) {
      return (undefined8 *)0x0;
    }
    lVar3 = FUN_004c4660(puVar2,0,0,"__sym_init_dummy_func",0,0,0);
    if (lVar3 == 0) {
      return (undefined8 *)0x0;
    }
    lVar3 = FUN_004c2da0(puVar2,lVar3);
    if (lVar3 == 0) {
      return (undefined8 *)0x0;
    }
    lVar4 = puVar2[0x11];
    puVar2[0x14] = lVar3;
    lVar3 = FUN_003d5880(puVar2[0xb],0x40);
    *(long *)(lVar4 + 0x420) = lVar3;
    if (lVar3 != 0) {
      FUN_0053ba80(*(undefined8 *)(puVar2[0x11] + 0x420),puVar2[0xb],FUN_003d5880,0);
      lVar4 = puVar2[0x11];
      lVar3 = FUN_004bff60(puVar2[0xb]);
      *(long *)(lVar4 + 0x418) = lVar3;
      if (lVar3 != 0) {
        return puVar2;
      }
    }
  }
LAB_003eef0c:
  if (puVar2[0xb] != 0) {
    FUN_003d5780();
  }
  (*(code *)param_1[1])(puVar2);
  return (undefined8 *)0x0;
}

