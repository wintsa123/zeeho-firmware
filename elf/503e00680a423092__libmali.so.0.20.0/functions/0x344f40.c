// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00344f40
// address: 0x344f40
// body: available
// range: 0x344f40-0x3450df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00344f40(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  FUN_00347d40(param_1,0);
  FUN_00348ba0(param_1,0,FUN_00347d40);
  FUN_00346a40(param_1,param_2,0,0x13);
  FUN_0053c2a0(auStack_10,param_1 + 0x4f8);
  iVar2 = FUN_0053c2e0(auStack_10,&local_18,&local_20);
  if (iVar2 == 0) {
    iVar2 = 0;
    lVar4 = local_20;
    do {
      if (local_18 == 0) break;
      local_20 = lVar4;
      if (lVar4 != 0) {
        iVar3 = FUN_00329e00(lVar4);
        thunk_FUN_003a4640(lVar4);
        if (iVar3 != 0) {
          iVar2 = iVar3;
        }
      }
      iVar3 = FUN_0053c2e0(auStack_10,&local_18,&local_20);
      lVar4 = local_20;
    } while (iVar3 == 0);
  }
  else {
    iVar2 = 0;
  }
  FUN_0053baa0(param_1 + 0x4f8);
  lVar4 = *(long *)(param_1 + 0x30);
  if ((((lVar4 != 0) && (uVar1 = *(uint *)(param_1 + 0x48), uVar1 < 8)) &&
      (*(long *)(param_1 + 0x38) != 0)) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x10), lVar5 != 0)) {
    iVar3 = *(int *)(lVar4 + 0x10c);
    if (0 < iVar3) {
      iVar3 = *(int *)(lVar4 + 0x108);
    }
    if (iVar3 != 0) {
      if ((uVar1 & 1) != 0) {
        FUN_003298a0(lVar5,1,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        FUN_003298a0(lVar5,0,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        FUN_003298a0(lVar5,2,*(undefined1 *)(param_1 + 0x4c));
      }
    }
  }
  if (*(short *)(param_1 + 0x26) != 0) {
    FUN_00343aa0(*(undefined8 *)(param_1 + 0x4a8),0);
  }
  return iVar2;
}

