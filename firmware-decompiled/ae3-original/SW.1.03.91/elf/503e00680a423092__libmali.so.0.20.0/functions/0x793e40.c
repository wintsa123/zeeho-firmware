// 功能：功能未能确认；可见对 div、memcmp 的调用。
// rea decompile_all
// name: FUN_00793e40
// address: 0x793e40
// body: available
// range: 0x793e40-0x793fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00793e40(long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  char cVar3;
  int iVar4;
  div_t dVar5;
  div_t dVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  lVar13 = param_2;
  if (param_3 < param_2) {
    lVar9 = (param_2 + -1) / 2;
    lVar12 = lVar9 * 8;
    plVar11 = (long *)(param_1 + lVar12);
    lVar10 = *(long *)(param_1 + lVar9 * 8);
    cVar3 = *(char *)(lVar10 + 0x6d);
    if (*(char *)(param_4 + 0x6d) == cVar3) goto LAB_00793f00;
LAB_00793e98:
    lVar13 = param_2;
    if (cVar3 != '\0') {
      do {
        while( true ) {
          lVar10 = *(long *)(param_1 + lVar12);
          param_2 = lVar9;
          do {
            do {
              *(long *)(param_1 + lVar13 * 8) = lVar10;
              lVar9 = (param_2 + -1) / 2;
              if (param_2 <= param_3) goto LAB_00793ea0;
              lVar12 = lVar9 * 8;
              plVar11 = (long *)(param_1 + lVar12);
              lVar10 = *(long *)(param_1 + lVar9 * 8);
              cVar3 = *(char *)(lVar10 + 0x6d);
              lVar13 = param_2;
              if (*(char *)(param_4 + 0x6d) != cVar3) goto LAB_00793e98;
LAB_00793f00:
              dVar5 = div(*(int *)(*(long *)(param_4 + 0x48) + 0x18),0x10000);
              dVar6 = div(*(int *)(*(long *)(lVar10 + 0x48) + 0x18),0x10000);
              uVar1 = dVar6.rem + *(int *)(lVar10 + 100);
              uVar2 = dVar5.rem + *(int *)(param_4 + 100);
              param_2 = lVar9;
            } while (uVar2 < uVar1);
            if (uVar1 != uVar2) goto LAB_00793e9c;
          } while (*(uint *)(lVar10 + 0x60) < *(uint *)(param_4 + 0x60));
          if (*(uint *)(lVar10 + 0x60) != *(uint *)(param_4 + 0x60)) goto LAB_00793e9c;
          lVar14 = *(long *)(*(long *)(*(long *)(param_4 + 0x50) + 0x28) + 0x38);
          if (*(long *)(*(long *)(*(long *)(lVar10 + 0x50) + 0x28) + 0x38) == lVar14) break;
          auVar15 = FUN_00f0c9c8();
          uVar7 = auVar15._8_8_;
          auVar16 = FUN_00f0c9c8(lVar14);
          uVar8 = auVar16._8_8_;
          __n = uVar8;
          if (uVar7 < uVar8) {
            __n = uVar7;
          }
          if ((__n == 0) || (iVar4 = memcmp(auVar15._0_8_,auVar16._0_8_,__n), iVar4 == 0)) {
            if ((uVar8 == uVar7) || (uVar8 <= uVar7)) goto LAB_00793e9c;
          }
          else if (-1 < iVar4) goto LAB_00793e9c;
        }
      } while (*(uint *)(lVar10 + 0x70) < *(uint *)(param_4 + 0x70));
    }
  }
LAB_00793e9c:
  plVar11 = (long *)(param_1 + lVar13 * 8);
LAB_00793ea0:
  *plVar11 = param_4;
  return;
}

