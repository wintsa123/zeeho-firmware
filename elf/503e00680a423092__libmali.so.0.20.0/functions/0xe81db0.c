// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e81db0
// address: 0xe81db0
// body: available
// range: 0xe81db0-0xe81ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e81db0(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_118;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  iVar1 = (int)*(undefined8 *)(*param_3 + 0x20);
  uVar6 = **(undefined8 **)(*param_1 + 0x10);
  if ((char)param_3[2] == '\t') {
    FUN_00f08c08(uVar6);
    uVar6 = FUN_00e939c8();
  }
  else if ((char)param_3[2] == '\x05') {
    uVar6 = 0;
  }
  else {
    local_108 = 0;
    uVar2 = (uint)*(undefined8 *)(*param_1 + 0x20);
    local_104 = 0x20;
    local_110 = auStack_100;
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        while (uVar3 = FUN_00ed3928(param_3,iVar5), uVar3 == 0xffffffff) {
          uVar4 = FUN_00e939c8(uVar6);
          if (local_104 <= local_108) {
            FUN_00ffe354(&local_110,auStack_100,0,8);
          }
          iVar5 = iVar5 + 1;
          *(undefined8 *)(local_110 + (ulong)local_108 * 8) = uVar4;
          local_108 = local_108 + 1;
          if (iVar5 == iVar1) goto LAB_00e81f7c;
        }
        if (uVar3 < uVar2 * 2) {
          if (uVar2 <= uVar3) {
            uVar4 = FUN_00f0e9b0(param_2);
            uVar4 = FUN_00f06fbc(uVar4,0x20);
            uVar4 = FUN_00e985c8(uVar4,uVar3 - uVar2,0);
            local_118 = FUN_00e9baa4(param_2,uVar4,0);
            goto LAB_00e81e6c;
          }
          uVar4 = FUN_00f0e9b0(param_1);
          uVar4 = FUN_00f06fbc(uVar4,0x20);
          uVar4 = FUN_00e985c8(uVar4,(long)(int)uVar3,0);
          local_118 = FUN_00e9baa4(param_1,uVar4,0);
          if (local_104 <= local_108) goto LAB_00e81f08;
        }
        else {
          local_118 = FUN_00e939c8(uVar6);
LAB_00e81e6c:
          if (local_104 <= local_108) {
LAB_00e81f08:
            FUN_00ffe354(&local_110,auStack_100,0,8);
          }
        }
        iVar5 = iVar5 + 1;
        *(undefined8 *)(local_110 + (ulong)local_108 * 8) = local_118;
        local_108 = local_108 + 1;
      } while (iVar5 != iVar1);
    }
LAB_00e81f7c:
    uVar6 = FUN_00e98150(local_110,local_108);
    if (local_110 != auStack_100) {
      free(local_110);
    }
  }
  return uVar6;
}

