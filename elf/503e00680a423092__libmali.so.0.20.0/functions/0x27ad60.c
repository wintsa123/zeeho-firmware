// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: FUN_0027ad60
// address: 0x27ad60
// body: available
// range: 0x27ad60-0x27af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027ad60(long param_1,int param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long local_8;
  
  if (param_2 < 0) {
    FUN_002b8d80(param_1,2,0x40);
  }
  else {
    bVar1 = param_2 < 1;
    if ((!bVar1) && (param_3 == 0)) {
      FUN_002b8d80(param_1,2,0x3b);
      return;
    }
    if ((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) {
      if (bVar1) {
        return;
      }
    }
    else {
      lVar5 = 0;
      if (bVar1) {
        return;
      }
      do {
        iVar3 = *(int *)(param_3 + lVar5 * 4);
        if ((iVar3 == 0) || (iVar3 = FUN_0053bac0(param_1 + 0x1310,iVar3,&local_8), iVar3 != 0)) {
          if (*(long *)(param_1 + 0xcc8) == 0) goto LAB_0027ae94;
        }
        else if (*(long *)(param_1 + 0xcc8) == local_8) {
LAB_0027ae94:
          FUN_002b8d80(param_1,3,0xb2);
          return;
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < param_2);
    }
    lVar5 = 0;
    do {
      iVar3 = *(int *)(param_3 + lVar5 * 4);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_0053bac0(param_1 + 0x1310,iVar3,&local_8);
        lVar2 = local_8;
        if ((iVar3 == 0) && (local_8 != 0)) {
          if (*(long *)(param_1 + 0xcc8) == local_8) {
            FUN_00282000(param_1,0,*(undefined8 *)(param_1 + 0xcb8));
          }
          if (*(long *)(param_1 + 0xcd0) == lVar2) {
            FUN_00282000(param_1,1,*(undefined8 *)(param_1 + 0xcc0));
          }
          FUN_00280900(lVar2);
        }
        uVar4 = *(undefined4 *)(param_3 + lVar5 * 4);
      }
      lVar5 = lVar5 + 1;
      FUN_00284e00(param_1 + 0xcd8,uVar4);
    } while ((int)lVar5 < param_2);
  }
  return;
}

