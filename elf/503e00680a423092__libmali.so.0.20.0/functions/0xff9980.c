// 功能：功能未能确认；可见对 memchr、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ff9980
// address: 0xff9980
// body: available
// range: 0xff9980-0xff9ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00ff9980(undefined8 *param_1,char *param_2,size_t param_3,undefined8 *param_4,ulong param_5)

{
  char cVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *__s;
  size_t sVar5;
  undefined8 *puVar6;
  ulong __n;
  char *local_210;
  size_t local_208;
  char **local_200 [2];
  undefined1 local_1f0;
  undefined1 local_1ef;
  undefined1 auStack_1e8 [16];
  undefined1 local_1d8;
  undefined1 local_1d7;
  allocator aaStack_1d0 [16];
  undefined1 local_1c0;
  undefined1 local_1bf;
  char *local_1b8 [2];
  undefined1 local_1a8;
  undefined1 local_1a7;
  char *local_1a0;
  uint local_198;
  uint local_194;
  char local_190 [128];
  undefined8 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined8 auStack_100 [32];
  
  local_210 = param_2;
  local_208 = param_3;
  if (((param_3 != 0) && (pvVar2 = memchr(param_2,0x2f,param_3), pvVar2 != (void *)0x0)) &&
     ((long)pvVar2 - (long)param_2 != -1)) {
    std::string::string((string *)&local_110,param_2,param_3,(allocator *)&local_1a0);
    *param_1 = local_110;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    return param_1;
  }
  local_108 = 0;
  local_110 = auStack_100;
  local_104 = 0x10;
  if (param_5 == 0) {
    __s = getenv("PATH");
    if (__s == (char *)0x0) goto LAB_00ff9b78;
    sVar5 = strlen(__s);
    FUN_01005128(__s,sVar5,&local_110,":",1);
    param_5 = (ulong)local_108;
    param_4 = local_110;
  }
  puVar6 = param_4 + param_5 * 2;
  if (param_4 != puVar6) {
    do {
      while( true ) {
        __n = param_4[1];
        pvVar2 = (void *)*param_4;
        if (__n != 0) break;
LAB_00ff9a74:
        param_4 = param_4 + 2;
        if (puVar6 == param_4) goto LAB_00ff9b78;
      }
      local_198 = 0;
      local_194 = 0x80;
      local_1a0 = local_190;
      if (__n < 0x81) {
        uVar3 = 0;
      }
      else {
        FUN_00ffe354(&local_1a0,local_190,__n,1);
        uVar3 = (ulong)local_198;
      }
      memcpy(local_1a0 + uVar3,pvVar2,__n);
      local_198 = local_198 + (int)__n;
      local_1f0 = 5;
      local_1ef = 1;
      local_1d8 = 1;
      local_1d7 = 1;
      local_1c0 = 1;
      local_1bf = 1;
      local_1a8 = 1;
      local_1a7 = 1;
      local_200[0] = &local_210;
      thunk_FUN_00ff6f0c(&local_1a0,local_200,auStack_1e8,aaStack_1d0,(string *)local_1b8);
      if (local_194 <= local_198) {
        FUN_00ffe354(&local_1a0,local_190,0,1);
      }
      local_1a0[local_198] = '\0';
      local_1a8 = 1;
      local_1a7 = 1;
      if (*local_1a0 != '\0') {
        local_1b8[0] = local_1a0;
        local_1a8 = 3;
      }
      cVar1 = FUN_00ff7930((string *)local_1b8);
      if (cVar1 != '\0') {
        if (local_1a0 == (char *)0x0) {
          *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
          *param_1 = &DAT_0140e830;
LAB_00ff9c74:
          free(local_1a0);
        }
        else {
          std::string::string((string *)local_1b8,local_1a0,(ulong)local_198,aaStack_1d0);
          *param_1 = local_1b8[0];
          *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
          if (local_1a0 != local_190) goto LAB_00ff9c74;
        }
        puVar6 = local_110;
        goto LAB_00ff9b94;
      }
      if (local_1a0 == local_190) goto LAB_00ff9a74;
      free(local_1a0);
      param_4 = param_4 + 2;
    } while (puVar6 != param_4);
  }
LAB_00ff9b78:
  puVar6 = local_110;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  uVar4 = std::generic_category();
  param_1[1] = uVar4;
  *(undefined4 *)param_1 = 2;
LAB_00ff9b94:
  if (puVar6 != auStack_100) {
    free(puVar6);
  }
  return param_1;
}

