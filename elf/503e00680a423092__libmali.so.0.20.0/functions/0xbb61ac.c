// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bb61ac
// address: 0xbb61ac
// body: available
// range: 0xbb61ac-0xbb64ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb6390 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb61ac(long *param_1,int param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  long lVar20;
  undefined8 local_8;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  puVar17 = (ulong *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar10;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (puVar17 == (ulong *)0x0) {
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 2;
  puVar2 = puVar17 + (ulong)uVar3 * 2;
  for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = 0xfffffffffffffff8;
    }
  }
  if (puVar17 != puVar2) {
    puVar16 = puVar17;
    do {
      while( true ) {
        uVar12 = *puVar16;
        uVar14 = uVar12 >> 2 & 1;
        uVar11 = uVar14 ^ 1;
        if (uVar11 != 0) break;
LAB_00bb6270:
        lVar5 = param_1[2];
        lVar20 = *param_1;
        if ((int)lVar5 == 0) {
LAB_00bb6328:
          uRam0000000000000000 = *puVar16;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xbb6338);
          (*pcVar6)();
        }
        uVar9 = (int)uVar12 * 0x25;
        iVar19 = 1;
        puVar15 = (ulong *)0x0;
        local_8 = 0xfffffffffffffff0;
        while( true ) {
          uVar9 = uVar9 & (int)lVar5 - 1U;
          lVar4 = (ulong)uVar9 * 0x10;
          puVar18 = (ulong *)(lVar20 + lVar4);
          uVar13 = *(ulong *)(lVar20 + lVar4);
          uVar14 = uVar13 >> 2 & 1 ^ 1;
          if (((int)uVar11 == (int)uVar14) &&
             ((uVar12 & 0xfffffffffffffff8) == (uVar13 & 0xfffffffffffffff8))) goto LAB_00bb634c;
          if ((uVar14 != 0) && ((uVar13 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
          cVar8 = FUN_00bb5410(puVar18,&local_8);
          if ((cVar8 != '\0') && (puVar15 == (ulong *)0x0)) {
            puVar15 = puVar18;
          }
          uVar9 = iVar19 + uVar9;
          iVar19 = iVar19 + 1;
        }
LAB_00bb6344:
        if (puVar15 == (ulong *)0x0) {
          puVar15 = puVar18;
        }
        puVar18 = puVar15;
LAB_00bb634c:
        *puVar18 = *puVar16;
        *(int *)(puVar18 + 1) = (int)puVar16[1];
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
LAB_00bb6368:
        puVar16 = puVar16 + 2;
        if (puVar2 == puVar16) goto LAB_00bb6374;
      }
      bVar7 = (uVar12 & 0xfffffffffffffff0) != 0xfffffffffffffff0;
      if (uVar14 == 0) {
        if (bVar7) {
          lVar5 = param_1[2];
          lVar20 = *param_1;
          if ((int)lVar5 == 0) goto LAB_00bb6328;
          uVar9 = (int)uVar12 * 0x25;
          iVar19 = 1;
          puVar15 = (ulong *)0x0;
          local_8 = 0xfffffffffffffff0;
          while( true ) {
            uVar9 = uVar9 & (int)lVar5 - 1U;
            lVar4 = (ulong)uVar9 * 0x10;
            puVar18 = (ulong *)(lVar20 + lVar4);
            uVar14 = *(ulong *)(lVar20 + lVar4);
            uVar11 = uVar14 >> 2 & 1 ^ 1;
            if (((int)uVar11 == 1) &&
               ((uVar12 & 0xfffffffffffffff8) == (uVar14 & 0xfffffffffffffff8))) goto LAB_00bb634c;
            if ((uVar11 != 0) && ((uVar14 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
            cVar8 = FUN_00bb5410(puVar18,&local_8);
            if ((cVar8 != '\0') && (puVar15 == (ulong *)0x0)) {
              puVar15 = puVar18;
            }
            uVar9 = iVar19 + uVar9;
            iVar19 = iVar19 + 1;
          }
          goto LAB_00bb6344;
        }
        goto LAB_00bb6368;
      }
      if (bVar7) goto LAB_00bb6270;
      puVar16 = puVar16 + 2;
    } while (puVar2 != puVar16);
  }
LAB_00bb6374:
  operator_delete(puVar17);
  return;
}

