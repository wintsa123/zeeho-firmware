// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b6d8bc
// address: 0xb6d8bc
// body: available
// range: 0xb6d8bc-0xb6dafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b6d8bc(long param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  puVar5 = *(ulong **)(param_3 + 2);
  uVar3 = *(ushort *)((long)puVar5 + 0x36);
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar4 = puVar5;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    puVar5 = (ulong *)puVar5[1];
    uVar3 = *(ushort *)((long)puVar5 + 0x36);
  }
  while (((ulong *)puVar5[1] != puVar4 && ((ushort)(*(short *)puVar4[3] - 0xcU) < 2))) {
    puVar4 = (ulong *)puVar4[1];
  }
  uVar2 = *(uint *)(lVar9 + 0x100);
  lVar9 = *(long *)(lVar9 + 0xf0);
  if (uVar2 != 0) {
    uVar6 = (ulong)(((uint)((ulong)puVar4 >> 4) & 0xfffffff ^ (uint)puVar4 >> 9) & uVar2 - 1);
    lVar10 = lVar9 + uVar6 * 0x10;
    puVar5 = *(ulong **)(lVar9 + uVar6 * 0x10);
    if (puVar4 == puVar5) goto LAB_00b6d96c;
    if (puVar5 != (ulong *)&DAT_fffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar10 = lVar9 + uVar6 * 0x10;
        puVar5 = *(ulong **)(lVar9 + uVar6 * 0x10);
        if (puVar5 == puVar4) goto LAB_00b6d96c;
      } while (puVar5 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar10 = lVar9 + (ulong)uVar2 * 0x10;
LAB_00b6d96c:
  uVar6 = *(ulong *)(lVar10 + 8) & 0xfffffffffffffff8;
  puVar5 = (ulong *)FUN_009f8ac0(param_2,uVar6);
  if (((puVar5 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
      (*(uint *)(uVar6 + 0x18) <
       (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3))) ||
     (uVar6 != (puVar5[1] & 0xfffffffffffffff8))) {
    pcVar7 = *(code **)(**(long **)(**(long **)(param_1 + 0x18) + 0x10) + 0x70);
    if (pcVar7 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xb6d9fc);
      (*pcVar7)();
    }
    lVar9 = (*pcVar7)();
    plVar11 = (long *)param_2[0xd];
    uVar2 = *(uint *)(*(long *)(lVar9 + 0xe8) + ((ulong)(*param_3 >> 8) & 0xfff) * 4);
    while( true ) {
      if (plVar11 == (long *)0x0) {
        return 0;
      }
      if ((((uVar2 & *(uint *)(plVar11 + 0xe)) != 0) &&
          (puVar5 = (ulong *)FUN_009f8ac0(plVar11,uVar6),
          puVar5 != (ulong *)(*plVar11 + (ulong)*(uint *)(plVar11 + 1) * 0x18))) &&
         (((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
           *(uint *)(uVar6 + 0x18) && (uVar6 == (puVar5[1] & 0xfffffffffffffff8))))) break;
      plVar11 = (long *)plVar11[0xd];
    }
  }
  return 1;
}

