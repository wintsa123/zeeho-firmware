// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0022e3a8
// address: 0x22e3a8
// body: available
// range: 0x22e3a8-0x22e717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022e3a8(long param_1,char param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long local_38;
  ulong local_30 [3];
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = FUN_00f2c0fc();
  if (cVar2 != '\0') {
    return cVar2;
  }
  lVar6 = param_1 + 0x28;
  uVar3 = FUN_00f4ff44(lVar6);
  local_30[1] = 0;
  local_30[2] = 0;
  cVar2 = FUN_00f371ec(param_1,local_30 + 1);
  if (cVar2 != '\0') {
    local_18[0] = (ulong *)0x1302078;
LAB_0022e478:
    local_7 = 1;
    local_8 = 3;
    cVar2 = FUN_00f50948(param_1,local_18,0,0);
    return cVar2;
  }
  local_7 = 1;
  local_8 = 5;
  local_18[0] = local_30 + 1;
  puVar4 = (ulong *)FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),local_18);
  if (**(int **)(param_1 + 0x30) != 0x19) {
    local_18[0] = (ulong *)0x1302cc8;
    goto LAB_0022e478;
  }
  FUN_00f31ad4(param_1);
  uVar5 = FUN_00f4ff44(lVar6);
  cVar2 = FUN_00f324a8(param_1,&local_38);
  if (cVar2 != '\0') {
    return '\x01';
  }
  uVar7 = 0;
  local_30[0] = 0;
  if (**(int **)(param_1 + 0x30) == 0x19) {
    FUN_00f31ad4(param_1);
    uVar7 = FUN_00f4ff44(lVar6);
    cVar2 = FUN_00f324a8(param_1,local_30);
    if (cVar2 != '\0') {
      return '\x01';
    }
    iVar1 = *(int *)(*(long *)(param_1 + 0x90) + 300);
    if (iVar1 == 0) {
      if (param_2 != '\0') {
        local_18[0] = (ulong *)0x1303978;
        local_7 = 1;
        local_8 = 3;
        cVar2 = FUN_00f5035c(param_1,uVar7,local_18,0,0);
        return cVar2;
      }
LAB_0022e54c:
      if (*(char *)(*(long *)(param_1 + 0x90) + 0x12a) == '\0') goto LAB_0022e554;
    }
    else {
      if (param_2 == '\0') goto LAB_0022e54c;
LAB_0022e554:
      if ((iVar1 != 1) || (param_2 == '\0')) goto LAB_0022e584;
    }
    if ((local_30[0] == 0) || ((local_30[0] - 1 & local_30[0]) != 0)) {
      local_18[0] = (ulong *)0x1302c20;
      goto LAB_0022e6dc;
    }
    local_30[0] = (ulong)(0x3f - (int)LZCOUNT(local_30[0]));
  }
LAB_0022e584:
  local_18[0] = (ulong *)0x13039a0;
  local_7 = 1;
  local_8 = 3;
  cVar2 = FUN_00f50a64(param_1,9,local_18);
  if (cVar2 != '\0') {
    return '\x01';
  }
  if (local_38 < 0) {
    local_18[0] = (ulong *)0x13039d8;
    uVar7 = uVar5;
  }
  else {
    if (-1 < (long)local_30[0]) {
      if (((byte)puVar4[1] >> 1 & 1) != 0) {
        if ((*(byte *)((long)puVar4 + 9) & 0xc) == 8) {
          puVar4[3] = 0;
          *(byte *)((long)puVar4 + 9) = *(byte *)((long)puVar4 + 9) & 0xf3;
        }
        *puVar4 = *puVar4 & 7;
        *(byte *)(puVar4 + 1) = (byte)puVar4[1] & 0xfd;
      }
      lVar6 = FUN_0099eb84(puVar4,1);
      if (lVar6 == 0) {
        lVar6 = **(long **)(param_1 + 0xc0);
        if (param_2 == '\0') {
          (**(code **)(lVar6 + 0x170))
                    (*(long **)(param_1 + 0xc0),puVar4,local_38,
                     1 << (ulong)((uint)local_30[0] & 0x1f));
          return '\0';
        }
        (**(code **)(lVar6 + 0x178))();
        return '\0';
      }
      local_18[0] = (ulong *)0x1303a70;
      uVar7 = uVar3;
LAB_0022e6dc:
      local_7 = 1;
      local_8 = 3;
      cVar2 = FUN_00f5035c(param_1,uVar7,local_18,0,0);
      return cVar2;
    }
    local_18[0] = (ulong *)0x1303a20;
  }
  local_7 = 1;
  local_8 = 3;
  cVar2 = FUN_00f5035c(param_1,uVar7,local_18,0,0);
  return cVar2;
}

