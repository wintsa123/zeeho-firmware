// 功能：功能未能确认；可见对 div、memcmp 的调用。
// rea decompile_all
// name: FUN_00795650
// address: 0x795650
// body: available
// range: 0x795650-0x79583f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x79576c to 0x793e40 FUN_00793e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00795650(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  size_t __n;
  long lVar3;
  uint uVar4;
  div_t dVar5;
  div_t dVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  lVar14 = (long)(param_3 - 1) / 2;
  lVar12 = param_2;
  if (param_2 < lVar14) {
    do {
      lVar1 = lVar12 + 1;
      lVar3 = lVar1 * 2;
      lVar11 = lVar3 + -1;
      lVar13 = *(long *)(param_1 + lVar1 * 0x10);
      lVar10 = *(long *)(param_1 + lVar11 * 8);
      uVar4 = (uint)*(byte *)(lVar13 + 0x6d);
      if (*(byte *)(lVar10 + 0x6d) != *(byte *)(lVar13 + 0x6d)) goto LAB_007956b8;
      dVar5 = div(*(int *)(*(long *)(lVar10 + 0x48) + 0x18),0x10000);
      dVar6 = div(*(int *)(*(long *)(lVar13 + 0x48) + 0x18),0x10000);
      uVar4 = dVar6.rem + *(int *)(lVar13 + 100);
      uVar2 = dVar5.rem + *(int *)(lVar10 + 100);
      if (uVar4 < uVar2 || uVar4 == uVar2) {
        if (uVar4 == uVar2) {
          if (*(uint *)(lVar13 + 0x60) < *(uint *)(lVar10 + 0x60)) goto LAB_007956c0;
          if (*(uint *)(lVar13 + 0x60) != *(uint *)(lVar10 + 0x60)) goto LAB_00795718;
          lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x50) + 0x28) + 0x38);
          if (*(long *)(*(long *)(*(long *)(lVar13 + 0x50) + 0x28) + 0x38) == lVar9) {
            uVar4 = (uint)(*(uint *)(lVar13 + 0x70) < *(uint *)(lVar10 + 0x70));
LAB_007956b8:
            if (uVar4 != 0) {
              lVar10 = *(long *)(param_1 + lVar11 * 8);
              goto LAB_007956c0;
            }
          }
          else {
            auVar15 = FUN_00f0c9c8();
            uVar7 = auVar15._8_8_;
            auVar16 = FUN_00f0c9c8(lVar9);
            uVar8 = auVar16._8_8_;
            __n = uVar8;
            if (uVar7 < uVar8) {
              __n = uVar7;
            }
            if ((__n != 0) && (uVar4 = memcmp(auVar15._0_8_,auVar16._0_8_,__n), uVar4 != 0)) {
              uVar4 = uVar4 >> 0x1f;
              goto LAB_007956b8;
            }
            if (uVar8 != uVar7) {
              uVar4 = (uint)(uVar7 <= uVar8);
              goto LAB_007956b8;
            }
          }
          lVar10 = *(long *)(param_1 + lVar1 * 0x10);
          lVar11 = lVar3;
          goto LAB_007956c0;
        }
LAB_00795718:
        *(long *)(param_1 + lVar12 * 8) = lVar13;
        lVar12 = lVar3;
      }
      else {
LAB_007956c0:
        *(long *)(param_1 + lVar12 * 8) = lVar10;
        lVar12 = lVar11;
      }
    } while (lVar12 < lVar14);
  }
  if (((param_3 & 1) == 0) && (lVar12 == (long)(param_3 - 2) / 2)) {
    lVar14 = lVar12 * 8;
    lVar12 = lVar12 * 2 + 1;
    *(undefined8 *)(param_1 + lVar14) = *(undefined8 *)(param_1 + lVar12 * 8);
  }
  FUN_00793e40(param_1,lVar12,param_2,param_4);
  return;
}

