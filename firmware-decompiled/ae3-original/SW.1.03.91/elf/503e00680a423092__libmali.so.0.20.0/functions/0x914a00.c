// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00914a00
// address: 0x914a00
// body: available
// range: 0x914a00-0x914cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00914a00(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  char local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_70 = *(long *)(param_2 + 0x40);
  local_80 = **(char **)(param_2 + 0x28);
  local_78 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_50,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_7f,local_80),
               local_78);
  local_60 = (char)local_48;
  local_58 = local_40[0];
  if (local_80 == '\0') {
    iVar2 = FUN_00b44b50(&local_80);
  }
  else {
    iVar2 = FUN_005c80c4(&local_80);
  }
  if ((char)local_48 == '\0') {
    iVar3 = FUN_00b44b50();
  }
  else {
    iVar3 = FUN_005c80c4(&local_60);
  }
  auVar5 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar6 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  local_48 = 0;
  local_44 = 0x10;
  local_50 = local_40;
  if (iVar2 != 0) {
    lVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(*(long *)(param_2 + 0x50) + lVar4);
      if (iVar1 < iVar2) {
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,4);
        }
        *(int *)((long)local_50 + (ulong)local_48 * 4) = iVar1;
      }
      else {
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,4);
        }
        *(int *)((long)local_50 + (ulong)local_48 * 4) = (iVar3 - iVar2) + iVar1;
      }
      local_48 = local_48 + 1;
      if (lVar4 + 4 == ((ulong)(iVar2 - 1) + 1) * 4) break;
      lVar4 = lVar4 + 4;
    }
  }
  if (iVar2 != iVar3) {
    do {
      iVar2 = iVar2 + 1;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,4);
      }
      *(undefined4 *)((long)local_50 + (ulong)local_48 * 4) = 0xffffffff;
      local_48 = local_48 + 1;
    } while (iVar2 != iVar3);
  }
  auVar5 = FUN_007e6df8(param_1[1],CONCAT71(uStack_5f,local_60),local_58,&local_70,auVar5._0_8_,
                        auVar5._8_8_,auVar6._0_8_,auVar6._8_8_,local_50,local_48);
  if (local_50 != local_40) {
    free(local_50);
  }
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar5;
}

