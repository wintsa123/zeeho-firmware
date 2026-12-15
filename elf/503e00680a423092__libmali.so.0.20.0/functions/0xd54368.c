// 功能：功能未能确认；函数体调用了 FUN_00d517a4、FUN_00fe35c0。
// rea decompile_all
// name: FUN_00d54368
// address: 0xd54368
// body: available
// range: 0xd54368-0xd54617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d54368(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  undefined4 local_10 [2];
  undefined4 local_8 [2];
  
  FUN_00d517a4(param_2);
  lVar17 = *param_2;
  lVar1 = lVar17 + (ulong)*(uint *)(param_2 + 1) * 0x10;
  if (lVar17 != lVar1) {
    uVar16 = 0xffffffffffffffff;
    iVar18 = (int)param_2[10];
    do {
      uVar8 = *(ulong *)(lVar17 + 8);
      FUN_00fe35c0(local_8,uVar8 & 0xffffffff,iVar18);
      local_10[0] = local_8[0];
      lVar3 = FUN_00fe3628(local_10,uVar16);
      uVar5 = uVar16 - lVar3;
      lVar9 = *(long *)(param_1 + 0x38);
      if (uVar16 < uVar5) {
        uVar5 = 0;
      }
      lVar4 = (ulong)*(uint *)(lVar17 + 4) * 0x18;
      plVar15 = *(long **)(lVar9 + lVar4 + 8);
      if (plVar15 == (long *)0x0) {
LAB_00d54424:
        plVar14 = (long *)(lVar9 + lVar4 + 0x10);
      }
      else if (*(uint *)((long)plVar15 + 0xc) < 2) {
        uVar12 = *(uint *)(lVar9 + lVar4);
        if ((uVar12 != *(uint *)plVar15[0xc]) || ((char)plVar15[1] == '\0')) goto LAB_00d54424;
LAB_00d54458:
        lVar9 = *plVar15;
        if ((lVar9 != 0) && (uVar2 = *(uint *)(lVar9 + 0xc), 1 < uVar2)) {
          lVar4 = (long)((ulong)uVar2 * 4) >> 2;
          puVar10 = *(uint **)(lVar9 + 0x60);
          do {
            lVar6 = lVar4 >> 1;
            lVar11 = lVar6;
            if (puVar10[lVar6] < uVar12) {
              lVar11 = lVar4;
            }
            else {
              while( true ) {
                lVar6 = lVar11 >> 1;
                if (lVar11 < 1) goto LAB_00d544b4;
                if (puVar10[lVar6] < uVar12) break;
                lVar11 = lVar6;
              }
            }
            puVar10 = puVar10 + lVar6 + 1;
            lVar4 = (lVar11 - lVar6) + -1;
          } while (0 < lVar4);
LAB_00d544b4:
          if ((puVar10 != *(uint **)(lVar9 + 0x60) + uVar2) && (*puVar10 <= uVar12)) {
            plVar14 = (long *)(lVar9 + 0x98);
            if (*(char *)(lVar9 + 8) == '\0') {
              plVar14 = plVar15 + 0x13;
            }
            goto LAB_00d54428;
          }
        }
LAB_00d544cc:
        plVar14 = plVar15 + 0x13;
      }
      else {
        puVar13 = (uint *)plVar15[0xc];
        uVar16 = (ulong)*(uint *)((long)plVar15 + 0xc);
        uVar12 = *(uint *)(lVar9 + lVar4);
        lVar11 = (long)(uVar16 * 4) >> 2;
        puVar10 = puVar13;
        do {
          lVar7 = lVar11 >> 1;
          lVar6 = lVar7;
          if (puVar10[lVar7] < uVar12) {
            lVar6 = lVar11;
          }
          else {
            while( true ) {
              lVar7 = lVar6 >> 1;
              if (lVar6 < 1) goto LAB_00d54528;
              if (puVar10[lVar7] < uVar12) break;
              lVar6 = lVar7;
            }
          }
          puVar10 = puVar10 + lVar7 + 1;
          lVar11 = (lVar6 - lVar7) + -1;
        } while (0 < lVar11);
LAB_00d54528:
        if (((puVar13 + uVar16 == puVar10) || (uVar12 < *puVar10)) || ((char)plVar15[1] == '\0'))
        goto LAB_00d54424;
        puVar10 = puVar13 + uVar16;
        lVar9 = (long)(uVar16 * 4) >> 2;
        do {
          lVar11 = lVar9 >> 1;
          lVar4 = lVar11;
          if (puVar13[lVar11] < uVar12) {
            lVar4 = lVar9;
          }
          else {
            while( true ) {
              lVar11 = lVar4 >> 1;
              if (lVar4 < 1) goto LAB_00d54588;
              if (puVar13[lVar11] < uVar12) break;
              lVar4 = lVar11;
            }
          }
          puVar13 = puVar13 + lVar11 + 1;
          lVar9 = (lVar4 - lVar11) + -1;
        } while (0 < lVar9);
LAB_00d54588:
        if (puVar13 == puVar10) goto LAB_00d544cc;
        if (*puVar13 <= uVar12) goto LAB_00d54458;
        plVar14 = plVar15 + 0x13;
      }
LAB_00d54428:
      lVar17 = lVar17 + 0x10;
      *plVar14 = lVar3;
      uVar16 = uVar5;
      iVar18 = iVar18 - (int)uVar8;
    } while (lVar17 != lVar1);
  }
  return;
}

