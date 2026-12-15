// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4c0。
// rea decompile_all
// name: FUN_0049eb80
// address: 0x49eb80
// body: available
// range: 0x49eb80-0x49ed8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049eb80(undefined8 param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar9 = FUN_004c8ea0(param_2,0);
  iVar3 = FUN_0050b4c0(*(undefined4 *)(lVar9 + 0x44));
  if (iVar3 == 8) {
    local_10 = 0;
    uStack_8 = 0;
    if (*(int *)(lVar9 + 0x48) == 0x40) {
      lVar10 = *(long *)(lVar9 + 0x98);
      uVar4 = 0;
    }
    else {
      if (*(int *)(lVar9 + 0x48) != 0) {
        return param_2;
      }
      lVar10 = FUN_004c8ea0(lVar9,0);
      if (*(int *)(lVar10 + 0x48) != 0x40) {
        return param_2;
      }
      lVar10 = FUN_004c8ea0(lVar9,1);
      if (*(int *)(lVar10 + 0x48) != 0x43) {
        return param_2;
      }
      lVar10 = FUN_004c8ea0(lVar9,0);
      lVar10 = *(long *)(lVar10 + 0x98);
      uVar11 = FUN_004c8ea0(lVar9,1);
      uVar4 = FUN_004cea40(uVar11,0);
    }
    lVar9 = **(long **)(lVar10 + 0x40);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x48) == 0x43) {
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        do {
          uVar16 = uVar13;
LAB_0049eca4:
          uVar12 = uVar16 - uVar13;
          uVar5 = FUN_0050b4e0(*(undefined4 *)(lVar9 + 0x44));
          uVar6 = uVar16;
          if (uVar12 < uVar5) {
            while (uVar16 = uVar6 + 1, uVar4 <= uVar6) {
              uVar6 = FUN_0050b4e0(*(undefined4 *)(param_2 + 0x44));
              uVar1 = (ulong)uVar14;
              if (uVar6 <= uVar14) break;
              uVar14 = uVar14 + 1;
              uVar2 = (ulong)uVar12;
              uVar12 = uVar16 - uVar13;
              *(undefined1 *)((long)&local_10 + uVar1) =
                   *(undefined1 *)(*(long *)(lVar9 + 0x98) + uVar2);
              uVar5 = FUN_0050b4e0(*(undefined4 *)(lVar9 + 0x44));
              uVar6 = uVar16;
              if (uVar5 <= uVar12) goto LAB_0049ecfc;
            }
            goto LAB_0049eca4;
          }
LAB_0049ecfc:
          uVar13 = uVar16;
          uVar15 = uVar15 + 1;
          lVar9 = *(long *)(*(long *)(lVar10 + 0x40) + (ulong)uVar15 * 8);
          if (lVar9 == 0) goto LAB_0049ed24;
        } while (*(int *)(lVar9 + 0x48) == 0x43);
      }
      return param_2;
    }
LAB_0049ed24:
    uVar7 = FUN_0050b4e0(*(undefined4 *)(param_2 + 0x44));
    uVar7 = FUN_0050b420(2,0,uVar7);
    uVar11 = *(undefined8 *)(param_2 + 0x50);
    uVar8 = FUN_0050b4e0(*(undefined4 *)(param_2 + 0x44));
    lVar9 = FUN_004cc720(param_1,uVar11,uVar7,uVar8,&local_10);
    if (lVar9 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2b,
                             *(undefined4 *)(param_2 + 0x44),lVar9);
    }
  }
  return param_2;
}

