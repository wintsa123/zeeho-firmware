// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f5754c
// address: 0xf5754c
// body: available
// range: 0xf5754c-0xf57937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf576bc to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf57810 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5754c(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,char param_7,undefined8 param_8,void *param_9,
                 ulong param_10)

{
  char cVar1;
  undefined1 *puVar2;
  void *__src;
  undefined8 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  size_t __n;
  
  cVar1 = FUN_00f95970();
  if (cVar1 == '\0') {
    return;
  }
  lVar5 = *(long *)(param_1 + 0x108);
  puVar3 = *(undefined8 **)(lVar5 + 0x18);
  if ((ulong)(*(long *)(lVar5 + 0x10) - (long)puVar3) < 9) {
    lVar5 = FUN_0101f278(lVar5,&DAT_01307200,9);
  }
  else {
    *puVar3 = 0x636f6c5f76632e09;
    *(undefined1 *)(puVar3 + 1) = 9;
    *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 9;
  }
  lVar5 = FUN_0101f034(lVar5,param_2);
  if (*(char **)(lVar5 + 0x10) == *(char **)(lVar5 + 0x18)) {
    lVar5 = FUN_0101f278(lVar5," ",1);
  }
  else {
    **(char **)(lVar5 + 0x18) = ' ';
    *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
  }
  lVar5 = FUN_0101f034(lVar5,param_3);
  if (*(char **)(lVar5 + 0x18) == *(char **)(lVar5 + 0x10)) {
    lVar5 = FUN_0101f278(lVar5," ",1);
  }
  else {
    **(char **)(lVar5 + 0x18) = ' ';
    *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
  }
  lVar5 = FUN_0101f034(lVar5,param_4);
  if (*(char **)(lVar5 + 0x18) == *(char **)(lVar5 + 0x10)) {
    lVar5 = FUN_0101f278(lVar5," ",1);
  }
  else {
    **(char **)(lVar5 + 0x18) = ' ';
    *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
  }
  FUN_0101f034(lVar5,param_5);
  if (param_6 != '\0') {
    lVar5 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0xd) {
      FUN_0101f278(lVar5," prologue_end",0xd);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18)," prologue_end",0xd);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0xd;
    }
  }
  if (param_7 != '\0') {
    lVar5 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 10) {
      FUN_0101f278(lVar5," is_stmt 1",10);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18)," is_stmt 1",10);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 10;
    }
  }
  if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
    FUN_00f56abc(param_1);
    return;
  }
  FUN_00fee0a4(*(undefined8 *)(param_1 + 0x108),0x28);
  lVar5 = *(long *)(param_1 + 0x108);
  puVar4 = *(undefined1 **)(lVar5 + 0x10);
  puVar2 = *(undefined1 **)(lVar5 + 0x18);
  __n = *(size_t *)(*(long *)(param_1 + 0x110) + 0x38);
  __src = *(void **)(*(long *)(param_1 + 0x110) + 0x30);
  if ((ulong)((long)puVar4 - (long)puVar2) < __n) {
    lVar5 = FUN_0101f278(lVar5,__src,__n);
    puVar2 = *(undefined1 **)(lVar5 + 0x18);
    puVar4 = *(undefined1 **)(lVar5 + 0x10);
  }
  else if (__n != 0) {
    memcpy(puVar2,__src,__n);
    puVar4 = *(undefined1 **)(lVar5 + 0x10);
    puVar2 = (undefined1 *)(*(long *)(lVar5 + 0x18) + __n);
    *(undefined1 **)(lVar5 + 0x18) = puVar2;
  }
  if (puVar2 < puVar4) {
    *(undefined1 **)(lVar5 + 0x18) = puVar2 + 1;
    *puVar2 = 0x20;
  }
  else {
    lVar5 = FUN_0101f140(lVar5,0x20);
  }
  puVar4 = *(undefined1 **)(lVar5 + 0x10);
  puVar2 = *(undefined1 **)(lVar5 + 0x18);
  if ((ulong)((long)puVar4 - (long)puVar2) < param_10) {
    lVar5 = FUN_0101f278(lVar5,param_9,param_10);
    puVar2 = *(undefined1 **)(lVar5 + 0x18);
    puVar4 = *(undefined1 **)(lVar5 + 0x10);
  }
  else if (param_10 != 0) {
    memcpy(puVar2,param_9,param_10);
    puVar4 = *(undefined1 **)(lVar5 + 0x10);
    puVar2 = (undefined1 *)(*(long *)(lVar5 + 0x18) + param_10);
    *(undefined1 **)(lVar5 + 0x18) = puVar2;
  }
  if (puVar2 < puVar4) {
    *(undefined1 **)(lVar5 + 0x18) = puVar2 + 1;
    *puVar2 = 0x3a;
  }
  else {
    lVar5 = FUN_0101f140(lVar5,0x3a);
  }
  lVar5 = FUN_0101f034(lVar5,param_4);
  puVar2 = *(undefined1 **)(lVar5 + 0x18);
  if (puVar2 < *(undefined1 **)(lVar5 + 0x10)) {
    *(undefined1 **)(lVar5 + 0x18) = puVar2 + 1;
    *puVar2 = 0x3a;
  }
  else {
    lVar5 = FUN_0101f140(lVar5,0x3a);
  }
  FUN_0101f034(lVar5,param_5);
  FUN_00f56abc(param_1);
  return;
}

