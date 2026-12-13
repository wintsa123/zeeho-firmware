// 功能：功能未能确认；函数体调用了 FUN_004d0b20、FUN_004d0ba0。
// rea decompile_all
// name: FUN_00495460
// address: 0x495460
// body: available
// range: 0x495460-0x4955bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00495460(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_20 [32];
  
  iVar2 = FUN_004d0b20(*(undefined8 *)(param_1 + 0xa8),param_2,auStack_20);
joined_r0x00495488:
  if (iVar2 == 0) {
    return 0;
  }
  do {
    do {
      lVar4 = FUN_004d0ba0(auStack_20);
      if (lVar4 == 0) {
        return 1;
      }
      uVar7 = 0;
    } while (*(uint *)(lVar4 + ((ulong)*(uint *)(param_1 + 0xa0) & 0x1f) + 4) !=
             *(uint *)(param_1 + 0xa0) >> 5);
LAB_004954e4:
    uVar3 = FUN_004c8e60(lVar4);
    uVar8 = uVar7;
    if (uVar7 < uVar3) {
      while( true ) {
        uVar7 = uVar8 + 1;
        lVar5 = FUN_004c8ea0(lVar4,uVar8);
        if ((((*(int *)(lVar5 + 0x48) != 0x43) && (*(int *)(lVar5 + 0x48) != 0x49)) &&
            (cVar1 = FUN_004cb620(), cVar1 == '\0')) &&
           ((iVar2 = FUN_004c8e60(lVar5), iVar2 != 1 || (cVar1 = FUN_004cb640(lVar5), cVar1 == '\0')
            ))) break;
        uVar6 = (ulong)*(uint *)(param_1 + 0xa0) & 0x1f;
        uVar8 = *(uint *)(param_1 + 0xa0) >> 5;
        if (*(uint *)(lVar5 + 4 + uVar6) == uVar8) break;
        *(uint *)(lVar5 + 4 + uVar6) = uVar8;
        uVar3 = FUN_004c8e60(lVar4);
        uVar8 = uVar7;
        if (uVar3 <= uVar7) goto LAB_00495564;
      }
      goto LAB_004954e4;
    }
LAB_00495564:
    lVar5 = *(long *)(lVar4 + 0x28);
    while( true ) {
      if (lVar5 == 0) {
        iVar2 = FUN_00495340(lVar4,param_3);
        goto joined_r0x00495488;
      }
      if (*(long *)(*(long *)(lVar5 + 0x10) + 0x50) != param_3) break;
      lVar5 = *(long *)(lVar5 + 0x20);
    }
  } while( true );
}

