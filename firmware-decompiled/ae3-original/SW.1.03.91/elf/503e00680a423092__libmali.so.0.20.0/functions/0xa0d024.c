// 功能：功能未能确认；函数体调用了 FUN_0060afc0。
// rea decompile_all
// name: FUN_00a0d024
// address: 0xa0d024
// body: available
// range: 0xa0d024-0xa0d227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d024(long param_1,long param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  long lVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  short *psVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  ushort local_8;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  lVar18 = 0;
  plVar17 = *(long **)(*(long *)(param_1 + 0x38) + 0x28);
  pcVar10 = *(code **)(**(long **)(*plVar17 + 0x10) + 0x70);
  if (pcVar10 != (code *)&LAB_005bb30c) {
    lVar18 = (*pcVar10)();
  }
  puVar8 = *(ushort **)(param_2 + 8);
  puVar2 = puVar8 + *(uint *)(param_2 + 0x10);
  if (puVar8 != puVar2) {
    do {
      while( true ) {
        local_8 = *puVar8;
        lVar16 = plVar17[0x23];
        if ((1L << (local_8 & 0x3f) & *(ulong *)(lVar16 + (ulong)(local_8 >> 6) * 8)) == 0) break;
LAB_00a0d0a0:
        puVar8 = puVar8 + 1;
        if (puVar2 == puVar8) {
          return;
        }
      }
      lVar7 = (ulong)*(uint *)(*(long *)(lVar18 + 8) + (ulong)(uint)local_8 * 0x18 + 8) * 2;
      psVar15 = (short *)(*(long *)(lVar18 + 0x38) + lVar7 + 2);
      sVar5 = *(short *)(*(long *)(lVar18 + 0x38) + lVar7);
      if (sVar5 == 0) {
        psVar15 = (short *)0x0;
      }
      uVar14 = (ulong)(ushort)(local_8 + sVar5);
      do {
        while( true ) {
          if (psVar15 == (short *)0x0) goto LAB_00a0d17c;
          uVar13 = (uint)uVar14;
          uVar3 = *(uint *)(param_2 + 0x10);
          bVar4 = *(byte *)(*(long *)(param_2 + 0x28) + uVar14);
          uVar11 = (ulong)bVar4;
          if (bVar4 < uVar3) break;
LAB_00a0d164:
          sVar5 = *psVar15;
          uVar14 = (ulong)(ushort)(sVar5 + (short)uVar14);
          psVar15 = psVar15 + 1;
          if (sVar5 == 0) goto LAB_00a0d17c;
        }
        lVar12 = *(long *)(param_2 + 8);
        lVar7 = (ulong)(uint)bVar4 * 2;
        uVar6 = *(ushort *)(lVar12 + lVar7);
        while (uVar13 != uVar6) {
          uVar1 = (int)uVar11 + 0x100;
          uVar11 = (ulong)uVar1;
          lVar7 = uVar11 * 2;
          if (uVar3 <= uVar1) goto LAB_00a0d164;
          uVar6 = *(ushort *)(lVar12 + lVar7);
        }
        if (lVar12 + lVar7 == lVar12 + (ulong)uVar3 * 2) goto LAB_00a0d164;
        if ((1L << (uVar13 & 0x3f) & *(ulong *)(lVar16 + (ulong)(uVar13 >> 6) * 8)) == 0)
        goto LAB_00a0d0a0;
        sVar5 = *psVar15;
        uVar14 = (ulong)(ushort)(sVar5 + (short)uVar14);
        psVar15 = psVar15 + 1;
      } while (sVar5 != 0);
LAB_00a0d17c:
      puVar9 = *(undefined8 **)(param_1 + 0xa0);
      uStack_4 = 0xffffffff;
      if (puVar9 == *(undefined8 **)(param_1 + 0xa8)) {
        FUN_0060afc0(param_1 + 0x98,&local_8);
        goto LAB_00a0d0a0;
      }
      lVar16 = 0;
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = CONCAT44(0xffffffff,CONCAT22(uStack_6,local_8));
        lVar16 = *(long *)(param_1 + 0xa0);
      }
      puVar8 = puVar8 + 1;
      *(long *)(param_1 + 0xa0) = lVar16 + 8;
    } while (puVar2 != puVar8);
  }
  return;
}

