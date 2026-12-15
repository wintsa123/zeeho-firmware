// 功能：功能未能确认；通过 *plVar11 + 0xa8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005e08d8
// address: 0x5e08d8
// body: available
// range: 0x5e08d8-0x5e0c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5e0b80 to 0xae31b8 FUN_00ae31b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e08d8(long *param_1,long param_2)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  char cVar9;
  uint uVar10;
  long *plVar11;
  uint uVar12;
  ulong *puVar13;
  uint uVar14;
  long lVar15;
  ushort *puVar16;
  ushort *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  
  plVar11 = (long *)FUN_005f3fb8(*param_1);
  if (*(code **)(*plVar11 + 0xa8) == (code *)&LAB_005c535c) {
    lVar22 = plVar11[0xce];
  }
  else {
    lVar22 = (**(code **)(*plVar11 + 0xa8))();
  }
  lVar15 = *(long *)(*(long *)(*param_1 + 0xa50) + 0x898);
  if ((ulong)*(uint *)(param_2 + 0xd8) <
      (ulong)((*(long *)(*(long *)(*param_1 + 0xa50) + 0x8a0) - lVar15 >> 3) * -0x7b425ed097b425ed))
  {
    uVar10 = (uint)*(ushort *)(lVar15 + (ulong)*(uint *)(param_2 + 0xd8) * 0xd8);
  }
  else {
    uVar10 = FUN_005dfe88(param_2);
  }
  uVar4 = *(uint *)(param_1 + 2);
  uVar3 = uVar10 & 0x1f;
  if (uVar3 < 0x10) {
    lVar15 = *(long *)(param_2 + 8);
    iVar5 = *(int *)(lVar15 + 0x30);
    if (iVar5 != 0) {
      lVar20 = 0;
      iVar21 = 0;
      do {
        lVar1 = *(long *)(lVar15 + 0x28) + lVar20;
        if ((*(char *)(*(long *)(lVar15 + 0x28) + lVar20) == '\0') &&
           ((*(byte *)(lVar1 + 3) & 1) == 0)) {
          uVar6 = *(uint *)(lVar1 + 4);
          if (uVar4 != uVar6) {
            if (((int)uVar6 < 0) || ((int)uVar4 < 0)) goto LAB_005e0998;
            lVar19 = *(long *)(lVar22 + 0x38);
            uVar7 = *(uint *)(*(long *)(lVar22 + 8) + (ulong)uVar6 * 0x18 + 0x10);
            uVar12 = *(uint *)(*(long *)(lVar22 + 8) + (ulong)uVar4 * 0x18 + 0x10);
            lVar15 = (ulong)(uVar7 >> 4) * 2;
            lVar1 = (ulong)(uVar12 >> 4) * 2;
            puVar17 = (ushort *)(lVar19 + lVar15 + 2);
            puVar16 = (ushort *)(lVar19 + lVar1 + 2);
            uVar6 = (uint)*(ushort *)(lVar19 + lVar15) + uVar6 * (uVar7 & 0xf);
            uVar7 = (uint)*(ushort *)(lVar19 + lVar1) + (uVar12 & 0xf) * uVar4;
            uVar12 = uVar6 & 0xffff;
            uVar14 = uVar7 & 0xffff;
            if ((uVar6 & 0xffff) != (uVar7 & 0xffff)) {
              do {
                if (uVar12 < uVar14) {
                  uVar8 = *puVar17;
                  puVar17 = puVar17 + 1;
                  if (uVar8 == 0) goto LAB_005e0998;
                  uVar12 = uVar8 + uVar12 & 0xffff;
                }
                else {
                  uVar8 = *puVar16;
                  puVar16 = puVar16 + 1;
                  if (uVar8 == 0) goto LAB_005e0998;
                  uVar14 = uVar8 + uVar14 & 0xffff;
                }
                if ((puVar17 == (ushort *)0x0) || (puVar16 == (ushort *)0x0)) goto LAB_005e0998;
              } while (uVar12 != uVar14);
            }
          }
          uVar10 = uVar10 & 0xffffffe0 | uVar3;
          cVar9 = FUN_005e0858(param_2,iVar21,uVar10);
          if (cVar9 != '\0') {
            return;
          }
        }
LAB_005e0998:
        iVar21 = iVar21 + 1;
        lVar20 = lVar20 + 0x20;
        if (iVar21 == iVar5) break;
        lVar15 = *(long *)(param_2 + 8);
      } while( true );
    }
  }
  puVar13 = *(ulong **)(param_2 + 0x20);
  uVar18 = param_1[1];
  puVar2 = puVar13 + (ulong)*(uint *)(param_2 + 0x28) * 2;
  for (lVar22 = (long)((ulong)*(uint *)(param_2 + 0x28) * 0x10) >> 6; lVar22 != 0;
      lVar22 = lVar22 + -1) {
    if ((((*puVar13 >> 1 & 3) == 0) && ((int)puVar13[1] != 0)) &&
       (uVar18 == (*puVar13 & 0xfffffffffffffff8))) goto LAB_005e0b58;
    if ((((puVar13[2] >> 1 & 3) == 0) && ((int)puVar13[3] != 0)) &&
       (uVar18 == (puVar13[2] & 0xfffffffffffffff8))) {
      puVar13 = puVar13 + 2;
      goto LAB_005e0b58;
    }
    if ((((puVar13[4] >> 1 & 3) == 0) && ((int)puVar13[5] != 0)) &&
       (uVar18 == (puVar13[4] & 0xfffffffffffffff8))) {
      puVar13 = puVar13 + 4;
      goto LAB_005e0b58;
    }
    if ((((puVar13[6] >> 1 & 3) == 0) && ((int)puVar13[7] != 0)) &&
       (uVar18 == (puVar13[6] & 0xfffffffffffffff8))) {
      puVar13 = puVar13 + 6;
      goto LAB_005e0b58;
    }
    puVar13 = puVar13 + 8;
  }
  lVar22 = (long)puVar2 - (long)puVar13 >> 4;
  if (lVar22 == 2) {
LAB_005e0c34:
    if ((((*puVar13 >> 1 & 3) == 0) && ((int)puVar13[1] != 0)) &&
       (uVar18 == (*puVar13 & 0xfffffffffffffff8))) goto LAB_005e0b58;
    puVar13 = puVar13 + 2;
  }
  else {
    if (lVar22 == 3) {
      if ((((*puVar13 >> 1 & 3) == 0) && ((int)puVar13[1] != 0)) &&
         (uVar18 == (*puVar13 & 0xfffffffffffffff8))) goto LAB_005e0b58;
      puVar13 = puVar13 + 2;
      goto LAB_005e0c34;
    }
    if (lVar22 != 1) {
      return;
    }
  }
  if ((*puVar13 >> 1 & 3) != 0) {
    return;
  }
  if ((int)puVar13[1] == 0) {
    return;
  }
  if (uVar18 != (*puVar13 & 0xfffffffffffffff8)) {
    return;
  }
LAB_005e0b58:
  if (puVar2 == puVar13) {
    return;
  }
  FUN_00ae31b8(param_2,puVar13,0);
  return;
}

