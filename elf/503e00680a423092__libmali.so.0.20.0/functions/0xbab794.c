// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00bab794
// address: 0xbab794
// body: available
// range: 0xbab794-0xbabb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00bab794(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  void *__s1;
  undefined1 auVar4 [16];
  undefined8 local_8;
  
  param_2 = param_2 + 0x70;
  cVar2 = FUN_00e78664(param_2,"unsafe-fp-math",0xe);
  if (cVar2 == '\0') {
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xfc |
         *(byte *)(param_1 + 0x298) & 1 | (*(byte *)(param_1 + 0x228) >> 1 & 1) << 1;
    cVar2 = FUN_00e78664(param_2,"no-infs-fp-math",0xf);
  }
  else {
    local_8 = FUN_00e788cc(param_2,0xffffffff,"unsafe-fp-math",0xe);
    auVar4 = FUN_00e769f8(&local_8);
    bVar1 = false;
    if (auVar4._8_8_ == 4) {
      iVar3 = memcmp(auVar4._0_8_,&LAB_011b4e30,4);
      bVar1 = iVar3 == 0;
    }
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xfc | *(byte *)(param_1 + 0x298) & 1 | bVar1 << 1;
    cVar2 = FUN_00e78664(param_2,"no-infs-fp-math",0xf);
  }
  if (cVar2 == '\0') {
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xf8 |
         *(byte *)(param_1 + 0x298) & 3 | (*(byte *)(param_1 + 0x228) >> 2 & 1) << 2;
    cVar2 = FUN_00e78664(param_2,"no-nans-fp-math",0xf);
  }
  else {
    local_8 = FUN_00e788cc(param_2,0xffffffff,"no-infs-fp-math",0xf);
    auVar4 = FUN_00e769f8(&local_8);
    bVar1 = false;
    if (auVar4._8_8_ == 4) {
      iVar3 = memcmp(auVar4._0_8_,&LAB_011b4e30,4);
      bVar1 = iVar3 == 0;
    }
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xf8 | *(byte *)(param_1 + 0x298) & 3 | bVar1 << 2;
    cVar2 = FUN_00e78664(param_2,"no-nans-fp-math",0xf);
  }
  if (cVar2 == '\0') {
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xf0 |
         *(byte *)(param_1 + 0x298) & 7 | (*(byte *)(param_1 + 0x228) >> 3 & 1) << 3;
    cVar2 = FUN_00e78664(param_2,"no-signed-zeros-fp-math",0x17);
  }
  else {
    local_8 = FUN_00e788cc(param_2,0xffffffff,"no-nans-fp-math",0xf);
    auVar4 = FUN_00e769f8(&local_8);
    bVar1 = false;
    if (auVar4._8_8_ == 4) {
      iVar3 = memcmp(auVar4._0_8_,&LAB_011b4e30,4);
      bVar1 = iVar3 == 0;
    }
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xf0 | *(byte *)(param_1 + 0x298) & 7 | bVar1 << 3;
    cVar2 = FUN_00e78664(param_2,"no-signed-zeros-fp-math",0x17);
  }
  if (cVar2 == '\0') {
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xc0 |
         *(byte *)(param_1 + 0x298) & 0x1f | (*(byte *)(param_1 + 0x228) >> 5 & 1) << 5;
    cVar2 = FUN_00e78664(param_2,"no-trapping-math",0x10);
  }
  else {
    local_8 = FUN_00e788cc(param_2,0xffffffff,"no-signed-zeros-fp-math",0x17);
    auVar4 = FUN_00e769f8(&local_8);
    bVar1 = false;
    if (auVar4._8_8_ == 4) {
      iVar3 = memcmp(auVar4._0_8_,&LAB_011b4e30,4);
      bVar1 = iVar3 == 0;
    }
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xc0 | *(byte *)(param_1 + 0x298) & 0x1f | bVar1 << 5;
    cVar2 = FUN_00e78664(param_2,"no-trapping-math",0x10);
  }
  if (cVar2 == '\0') {
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xe0 |
         *(byte *)(param_1 + 0x298) & 0xf | (*(byte *)(param_1 + 0x228) >> 4 & 1) << 4;
  }
  else {
    local_8 = FUN_00e788cc(param_2,0xffffffff,"no-trapping-math",0x10);
    auVar4 = FUN_00e769f8(&local_8);
    bVar1 = false;
    if (auVar4._8_8_ == 4) {
      iVar3 = memcmp(auVar4._0_8_,&LAB_011b4e30,4);
      bVar1 = iVar3 == 0;
    }
    *(byte *)(param_1 + 0x298) =
         *(byte *)(param_1 + 0x298) & 0xe0 | *(byte *)(param_1 + 0x298) & 0xf | bVar1 << 4;
  }
  local_8 = FUN_00e788cc(param_2,0xffffffff,"denormal-fp-math",0x10);
  auVar4 = FUN_00e769f8(&local_8);
  __s1 = auVar4._0_8_;
  if (auVar4._8_8_ == 4) {
    iVar3 = memcmp(__s1,&LAB_0128c9a0,4);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      return;
    }
  }
  else if (auVar4._8_8_ == 0xd) {
    iVar3 = memcmp(__s1,"preserve-sign",0xd);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2c8) = 1;
      return;
    }
    iVar3 = memcmp(__s1,"positive-zero",0xd);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2c8) = 2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_1 + 600);
  return;
}

