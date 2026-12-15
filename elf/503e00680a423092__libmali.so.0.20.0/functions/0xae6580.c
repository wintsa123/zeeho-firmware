// 功能：功能未能确认；函数体调用了 FUN_00a5b370、FUN_00ae15c0。
// rea decompile_all
// name: FUN_00ae6580
// address: 0xae6580
// body: available
// range: 0xae6580-0xae675b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae6580(long param_1,ulong param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  ulong local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(param_3 + 2);
  lVar9 = *param_3;
  if (uVar2 != 0) {
    uVar8 = param_4 >> 2 & 1;
    local_10 = 0xfffffffffffffff0;
    uVar4 = uVar2 - 1;
    uVar7 = (ulong)(uVar4 & (int)param_4 * 0x25);
    if (uVar8 == 0) {
      iVar10 = 1;
      while( true ) {
        lVar5 = uVar7 * 0x10;
        uVar11 = *(ulong *)(lVar9 + lVar5);
        uVar8 = uVar11 >> 2 & 1 ^ 1;
        if (((int)uVar8 == 1) && ((param_4 & 0xfffffffffffffff8) == (uVar11 & 0xfffffffffffffff8)))
        goto LAB_00ae6678;
        if ((uVar8 != 0) && ((uVar11 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        uVar1 = iVar10 + (int)uVar7;
        iVar10 = iVar10 + 1;
        uVar7 = (ulong)(uVar1 & uVar4);
      }
    }
    else {
      iVar10 = 1;
      do {
        lVar5 = uVar7 * 0x10;
        uVar7 = (ulong)(iVar10 + (int)uVar7 & uVar4);
        iVar10 = iVar10 + 1;
        uVar12 = *(ulong *)(lVar9 + lVar5);
        uVar11 = uVar12 >> 2 & 1 ^ 1;
        if ((((uint)uVar8 ^ 1) == (uint)uVar11) &&
           ((param_4 & 0xfffffffffffffff8) == (uVar12 & 0xfffffffffffffff8))) {
LAB_00ae6678:
          if (lVar9 + lVar5 == lVar9 + (ulong)uVar2 * 0x10) {
            return;
          }
          lVar9 = param_3[3] + (ulong)*(uint *)(lVar9 + lVar5 + 8) * 0x18;
          if (param_3[4] == lVar9) {
            return;
          }
          plVar14 = (long *)(lVar9 + 8);
          plVar13 = (long *)*plVar14;
          uVar3 = *(undefined4 *)((long)param_3 + 0x34);
          if (plVar13 == plVar14) {
            return;
          }
          do {
            lVar9 = plVar13[2];
            cVar6 = FUN_00a5b370(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_1 + 0x7e0),
                                 *(undefined8 *)(lVar9 + 8),DAT_013ed958);
            if (cVar6 != '\0') {
              local_8 = 1;
              local_10 = param_2 | 6;
              local_4 = uVar3;
              FUN_00ae15c0(lVar9,&local_10,1);
            }
            plVar13 = (long *)*plVar13;
          } while (plVar14 != plVar13);
          return;
        }
      } while ((uVar11 == 0) || ((uVar12 & 0xfffffffffffffff8) != 0xfffffffffffffff8));
    }
  }
  return;
}

