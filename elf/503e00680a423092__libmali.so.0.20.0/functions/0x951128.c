// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00951128
// address: 0x951128
// body: available
// range: 0x951128-0x95144b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00951128(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  size_t __size;
  code *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined4 local_24;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  pcVar14 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
  if (pcVar14 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1000,0x951168);
    (*pcVar14)();
  }
  plVar9 = (long *)(*pcVar14)(*(long **)(param_1 + 0x70));
  if ((*(code **)(*plVar9 + 0x98) != (code *)&LAB_0094c938) &&
     (lVar10 = (**(code **)(*plVar9 + 0x98))(), lVar10 != 0)) {
    local_18[0] = "llvm.commandline";
    local_7 = 1;
    local_8 = 3;
    lVar11 = FUN_00efdacc(param_2,local_18);
    if ((lVar11 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
      lVar18 = *(long *)(param_1 + 0x88);
      uVar8 = *(uint *)(lVar18 + 0x70);
      uVar17 = (ulong)uVar8;
      if (uVar8 == 0) {
        uVar21 = 0;
        uVar22 = 0;
        uVar20 = 0;
        uVar19 = 0;
      }
      else {
        lVar3 = *(long *)(lVar18 + 0x68) + uVar17 * 0x20;
        uVar21 = *(undefined8 *)(lVar3 + -0x20);
        uVar22 = *(undefined8 *)(lVar3 + -0x18);
        uVar19 = *(undefined8 *)(lVar3 + -0x10);
        uVar20 = *(undefined8 *)(lVar3 + -8);
      }
      if (uVar8 < *(uint *)(lVar18 + 0x74)) {
        puVar12 = *(undefined8 **)(lVar18 + 0x68);
      }
      else {
        uVar2 = (ulong)*(uint *)(lVar18 + 0x74) + 2;
        uVar13 = uVar2 | uVar2 >> 1;
        uVar13 = uVar13 | uVar13 >> 2;
        uVar13 = uVar13 | uVar13 >> 4;
        uVar13 = uVar13 | uVar13 >> 8;
        local_18[0] = (char *)((uVar13 | uVar13 >> 0x10 | uVar2 >> 0x20) + 1);
        if (local_18[0] < (char *)0x100000000) {
          __size = (long)local_18[0] * 0x20;
          local_24 = SUB84(local_18[0],0);
        }
        else {
          local_18[0] = (char *)0xffffffff;
          local_24 = 0xffffffff;
          __size = 0x1fffffffe0;
        }
        puVar12 = malloc(__size);
        if (puVar12 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar17 = (ulong)*(uint *)(lVar18 + 0x70);
        }
        puVar15 = *(undefined8 **)(lVar18 + 0x68);
        puVar4 = puVar15 + uVar17 * 4;
        if (puVar15 != puVar4) {
          puVar16 = puVar12;
          do {
            if (puVar16 != (undefined8 *)0x0) {
              uVar5 = puVar15[1];
              *puVar16 = *puVar15;
              puVar16[1] = uVar5;
              uVar5 = puVar15[3];
              puVar16[2] = puVar15[2];
              puVar16[3] = uVar5;
            }
            puVar15 = puVar15 + 4;
            puVar16 = puVar16 + 4;
          } while (puVar4 != puVar15);
          puVar15 = *(undefined8 **)(lVar18 + 0x68);
        }
        if (puVar15 != (undefined8 *)(lVar18 + 0x78)) {
          free(puVar15);
        }
        *(undefined4 *)(lVar18 + 0x74) = local_24;
        uVar17 = (ulong)*(uint *)(lVar18 + 0x70);
        *(undefined8 **)(lVar18 + 0x68) = puVar12;
      }
      iVar6 = (int)uVar17;
      puVar15 = puVar12 + uVar17 * 4;
      if (puVar15 != (undefined8 *)0x0) {
        puVar12[uVar17 * 4] = uVar21;
        puVar15[1] = uVar22;
        puVar15[2] = uVar19;
        puVar15[3] = uVar20;
        iVar6 = *(int *)(lVar18 + 0x70);
      }
      *(int *)(lVar18 + 0x70) = iVar6 + 1;
      (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),lVar10,0);
      FUN_00f95930(*(undefined8 *)(param_1 + 0x88),1);
      iVar7 = FUN_00ef12d0(lVar11);
      iVar6 = 0;
      if (iVar7 != 0) {
        do {
          iVar1 = iVar6 + 1;
          lVar10 = FUN_00ef12dc(lVar11,iVar6);
          plVar9 = *(long **)(param_1 + 0x88);
          pcVar14 = *(code **)(*plVar9 + 400);
          auVar23 = FUN_00ef0c6c(*(undefined8 *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8));
          (*pcVar14)(plVar9,auVar23._0_8_,auVar23._8_8_);
          FUN_00f95930(*(undefined8 *)(param_1 + 0x88),1);
          iVar6 = iVar1;
        } while (iVar1 != iVar7);
      }
      plVar9 = *(long **)(param_1 + 0x88);
      uVar8 = *(uint *)(plVar9 + 0xe);
      if (1 < uVar8) {
        lVar10 = plVar9[0xd] + (ulong)uVar8 * 0x20;
        if ((*(long *)(lVar10 + -0x20) != *(long *)(lVar10 + -0x40)) ||
           (*(long *)(lVar10 + -0x18) != *(long *)(lVar10 + -0x38))) {
          (**(code **)(*plVar9 + 0x98))(plVar9);
          uVar8 = *(uint *)(plVar9 + 0xe);
        }
        *(uint *)(plVar9 + 0xe) = uVar8 - 1;
        return;
      }
    }
  }
  return;
}

