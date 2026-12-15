// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00e8207c
// address: 0xe8207c
// body: available
// range: 0xe8207c-0xe82233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e8207c(long *param_1,undefined8 param_2,int *param_3,long param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long local_118;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  uVar2 = param_2;
  if (param_4 != 0) {
    lVar3 = *param_1;
    if (*(char *)(lVar3 + 8) == '\r') {
      iVar4 = *(int *)(lVar3 + 0xc);
    }
    else {
      iVar4 = *(int *)(lVar3 + 0x20);
    }
    local_108 = 0;
    local_104 = 0x20;
    local_110 = auStack_100;
    if (iVar4 != 0) {
      iVar5 = 0;
      do {
        while( true ) {
          local_118 = FUN_00e98888(param_1,iVar5);
          uVar2 = 0;
          if (local_118 == 0) goto LAB_00e821cc;
          bVar1 = iVar5 != *param_3;
          iVar5 = iVar5 + 1;
          if (bVar1) break;
          local_118 = FUN_00e8207c(local_118,param_2,param_3 + 1,param_4 + -1);
          if (local_108 < local_104) goto LAB_00e820f8;
LAB_00e82164:
          FUN_00ffe354(&local_110,auStack_100,0,8);
          *(long *)(local_110 + (ulong)local_108 * 8) = local_118;
          local_108 = local_108 + 1;
          if (iVar5 == iVar4) goto LAB_00e8219c;
        }
        if (local_104 <= local_108) goto LAB_00e82164;
LAB_00e820f8:
        *(long *)(local_110 + (ulong)local_108 * 8) = local_118;
        local_108 = local_108 + 1;
      } while (iVar5 != iVar4);
LAB_00e8219c:
      lVar3 = *param_1;
    }
    if (*(char *)(lVar3 + 8) == '\r') {
      uVar2 = FUN_00e97890(lVar3);
    }
    else if (*(char *)(lVar3 + 8) == '\x0e') {
      uVar2 = FUN_00e96ff0(lVar3);
    }
    else {
      uVar2 = FUN_00e98150(local_110,local_108);
    }
LAB_00e821cc:
    if (local_110 != auStack_100) {
      free(local_110);
    }
  }
  return uVar2;
}

