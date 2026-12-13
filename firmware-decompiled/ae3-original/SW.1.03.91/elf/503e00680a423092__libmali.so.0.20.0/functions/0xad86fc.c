// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00ad6460。
// rea decompile_all
// name: FUN_00ad86fc
// address: 0xad86fc
// body: available
// range: 0xad86fc-0xad8847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad86fc(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  
  puVar1 = param_2 + param_3 * 2;
  do {
    if (param_2 == puVar1) {
      return;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar8 = *(uint *)(param_1 + 0x68);
    bVar4 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar2);
    uVar7 = (ulong)bVar4;
    if (bVar4 < uVar8) {
      lVar9 = *(long *)(param_1 + 0x60);
      lVar10 = uVar7 * 8;
      uVar6 = *(uint *)(lVar9 + lVar10);
      while (uVar2 != uVar6) {
        uVar6 = (int)uVar7 + 0x100;
        uVar7 = (ulong)uVar6;
        lVar10 = uVar7 * 8;
        if (uVar8 <= uVar6) goto LAB_00ad878c;
        uVar6 = *(uint *)(lVar9 + lVar10);
      }
      lVar10 = lVar9 + lVar10;
      if (lVar10 == lVar9 + (ulong)uVar8 * 8) goto LAB_00ad878c;
      uVar6 = *(uint *)(lVar10 + 4);
      bVar5 = uVar6 != 0;
      *(uint *)(lVar10 + 4) = uVar6 | uVar3;
    }
    else {
LAB_00ad878c:
      *(char *)(*(long *)(param_1 + 0xb0) + (ulong)uVar2) = (char)uVar8;
      uVar8 = *(uint *)(param_1 + 0x68);
      if (*(uint *)(param_1 + 0x6c) <= uVar8) {
        FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
        uVar8 = *(uint *)(param_1 + 0x68);
      }
      bVar5 = false;
      uVar6 = 0;
      *(ulong *)(*(long *)(param_1 + 0x60) + (ulong)uVar8 * 8) = CONCAT44(uVar3,uVar2);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    }
    if ((uVar6 != 0 || param_2[1] != 0) && (!bVar5)) {
      FUN_00ad6460(param_1,*param_2);
    }
    param_2 = param_2 + 2;
  } while( true );
}

