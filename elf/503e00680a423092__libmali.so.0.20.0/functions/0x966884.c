// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00966884
// address: 0x966884
// body: available
// range: 0x966884-0x966a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00966884(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  ulong uVar4;
  long extraout_x1;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  lVar6 = *(long *)(param_1 + 8);
  uVar5 = *(uint *)(lVar6 + 8);
  lVar10 = *(long *)(lVar6 + (ulong)uVar5 * -8 + 0x18);
  if ((*(uint *)(lVar10 + 0x1c) >> 4 & 1) != 0) {
    if (*(short *)(lVar10 + 2) == 0xf) {
      lVar8 = *(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8 + 0x18);
      lVar8 = *(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8 + 0x20);
    }
    else {
      lVar8 = *(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8 + 0x20);
    }
    if (lVar8 == 0) {
      return lVar10;
    }
    uVar1 = *(uint *)(lVar8 + 8);
    if (uVar1 != 0) {
      uVar2 = uVar1 - 1;
      lVar7 = 0;
      do {
        lVar9 = *(long *)(lVar6 + (ulong)uVar5 * -8 + 8);
        lVar6 = *(long *)(lVar8 + lVar7 + (ulong)uVar1 * -8);
        if (lVar9 == 0) {
          uVar4 = (ulong)*(uint *)(lVar6 + 8);
          if (*(long *)(lVar6 + uVar4 * -8 + 0x10) == 0) {
LAB_009669d0:
            return *(long *)(lVar6 + uVar4 * -8 + 0x18);
          }
          FUN_00ef0c6c();
          if (extraout_x1 == 0) {
            uVar5 = *(uint *)(lVar6 + 8);
            goto LAB_00966980;
          }
        }
        else {
          auVar11 = FUN_00ef0c6c(lVar9);
          __n = auVar11._8_8_;
          uVar4 = (ulong)*(uint *)(lVar6 + 8);
          if (*(long *)(lVar6 + uVar4 * -8 + 0x10) == 0) {
            if (__n == 0) goto LAB_009669d0;
          }
          else {
            auVar12 = FUN_00ef0c6c();
            if ((__n == auVar12._8_8_) &&
               ((__n == 0 || (iVar3 = memcmp(auVar11._0_8_,auVar12._0_8_,__n), iVar3 == 0)))) {
              uVar5 = *(uint *)(lVar6 + 8);
LAB_00966980:
              return *(long *)(lVar6 + (ulong)uVar5 * -8 + 0x18);
            }
          }
        }
        lVar7 = lVar7 + 8;
        if (lVar7 == ((ulong)uVar2 + 1) * 8) {
          return lVar10;
        }
        lVar6 = *(long *)(param_1 + 8);
        uVar1 = *(uint *)(lVar8 + 8);
        uVar5 = *(uint *)(lVar6 + 8);
      } while( true );
    }
  }
  return lVar10;
}

