// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004a39a0
// address: 0x4a39a0
// body: available
// range: 0x4a39a0-0x4a3b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004a39a0(long param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0xc) {
    lVar6 = FUN_004c8ea0(param_1,0);
    if (*(int *)(lVar6 + 0x48) == 0x43) {
      iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
      iVar4 = 0;
      if (iVar5 != 0) {
        while( true ) {
          iVar1 = iVar4 + 1;
          uVar7 = FUN_004cea40(lVar6,iVar4);
          if (((uVar7 - 1 & uVar7) != 0) || (uVar7 < (ulong)(1L << (param_2 & 0x3f)))) break;
          iVar4 = iVar1;
          if (iVar1 == iVar5) {
            return true;
          }
        }
        goto LAB_004a3a48;
      }
    }
    else {
LAB_004a3a48:
      lVar6 = FUN_004c8ea0(param_1,1);
      if (*(int *)(lVar6 + 0x48) != 0x43) {
LAB_004a3a64:
        iVar4 = *(int *)(param_1 + 0x48);
        goto LAB_004a39c4;
      }
      iVar4 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
      if (iVar4 != 0) {
        iVar5 = 0;
        do {
          iVar1 = iVar5 + 1;
          uVar7 = FUN_004cea40(lVar6,iVar5);
          if (((uVar7 - 1 & uVar7) != 0) || (uVar7 < (ulong)(1L << (param_2 & 0x3f))))
          goto LAB_004a3a64;
          iVar5 = iVar1;
        } while (iVar1 != iVar4);
      }
    }
    bVar3 = true;
  }
  else {
LAB_004a39c4:
    bVar3 = false;
    if (iVar4 == 0x35) {
      lVar6 = FUN_004c8ea0(param_1,0);
      uVar2 = *(undefined4 *)(lVar6 + 0x44);
      FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
      iVar4 = FUN_0050b520();
      FUN_0050b460(uVar2);
      iVar5 = FUN_0050b520();
      return (uint)param_2 <= (uint)((iVar4 - iVar5) * 8);
    }
  }
  return bVar3;
}

