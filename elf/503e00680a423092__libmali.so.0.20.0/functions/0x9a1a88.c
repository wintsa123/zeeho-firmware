// 功能：功能未能确认；函数体调用了 FUN_00967670、FUN_0097fedc。
// rea decompile_all
// name: FUN_009a1a88
// address: 0x9a1a88
// body: available
// range: 0x9a1a88-0x9a1c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a1b20 to 0x9a1850 FUN_009a1850 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9a1bbc to 0x99f4a4 FUN_0099f4a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a1a88(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  uVar8 = *(ulong *)(param_2 + 8);
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0))
     || (cVar4 = FUN_00967670(), cVar4 != '\0')) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0xd8) + 0x1c0);
    lVar6 = *(long *)(*(long *)(param_1 + 0xd8) + 0x1b0);
    if (uVar2 != 0) goto LAB_009a1b38;
LAB_009a1acc:
    uVar9 = *(undefined8 *)(param_2 + 0x18);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x228);
    lVar6 = *(long *)(param_1 + 0x218);
    if (uVar2 == 0) goto LAB_009a1acc;
LAB_009a1b38:
    uVar5 = (ulong)(uVar2 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
    lVar3 = uVar5 * 0x10;
    if (uVar8 == *(ulong *)(lVar6 + lVar3)) {
LAB_009a1b5c:
      if (lVar6 + lVar3 == lVar6 + (ulong)uVar2 * 0x10) goto LAB_009a1acc;
      lVar6 = *(long *)(lVar6 + lVar3 + 8);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
        FUN_0097fedc(param_1,uVar9,0x31);
        if (*(int *)(param_2 + 0x20) != 1) {
          return;
        }
        goto LAB_009a1b04;
      }
    }
    else {
      if (*(ulong *)(lVar6 + lVar3) == 0xfffffffffffffff8) goto LAB_009a1acc;
      iVar7 = 1;
      do {
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar5 * 0x10;
        if (uVar8 == *(ulong *)(lVar6 + lVar3)) goto LAB_009a1b5c;
      } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
      uVar9 = *(undefined8 *)(param_2 + 0x18);
    }
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    FUN_0099f4a4(param_1,param_2,uVar9);
    return;
  }
  lVar6 = *(long *)(param_2 + 8);
  if (*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 8) != 0) {
    auVar10 = FUN_00ef0c6c();
    if (auVar10._8_8_ != 0) {
      FUN_009813d8(param_1,uVar9,3,auVar10._0_8_,auVar10._8_8_);
    }
    lVar6 = *(long *)(param_2 + 8);
  }
  FUN_0097ee4c(param_1,uVar9,lVar6);
LAB_009a1b04:
  if (*(long *)(param_2 + 0x28) == 0) {
    return;
  }
  FUN_009a1850(param_1,uVar9,0x11);
  return;
}

