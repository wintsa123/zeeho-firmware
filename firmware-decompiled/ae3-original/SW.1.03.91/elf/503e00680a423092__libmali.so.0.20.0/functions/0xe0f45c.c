// 功能：功能未能确认；函数体调用了 FUN_00dff7c8、FUN_00de26a4。
// rea decompile_all
// name: FUN_00e0f45c
// address: 0xe0f45c
// body: available
// range: 0xe0f45c-0xe0f63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe0f624 to 0xbd42a8 FUN_00bd42a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0f45c(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    puVar4 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar4 = *(undefined8 **)(param_2 + -8);
  }
  uVar5 = FUN_00dff7c8(param_1,*puVar4);
  lVar6 = FUN_00de26a4();
  if (*(char *)(lVar6 + 8) != '\v') {
    lVar6 = FUN_00de030c(param_1,lVar6);
  }
  bVar2 = *(byte *)(param_2 + 0x11);
  uVar7 = FUN_00de9b74(param_1,lVar6);
  iVar3 = (bVar2 >> 1 & 1) << 2;
  uVar8 = FUN_00eff740(param_2);
  lVar9 = FUN_00f0849c(uVar8,0);
  plVar12 = (long *)*param_3;
  plVar1 = plVar12 + *(uint *)(param_3 + 1);
  for (; plVar12 != plVar1; plVar12 = plVar12 + 1) {
    while (lVar13 = *plVar12, *(char *)(lVar9 + 8) == '\r') {
      lVar13 = *(long *)(lVar13 + 0x20);
      if (*(uint *)(lVar13 + 0x20) < 0x41) {
        uVar14 = *(ulong *)(lVar13 + 0x18);
      }
      else {
        uVar14 = **(ulong **)(lVar13 + 0x18);
      }
      plVar12 = plVar12 + 1;
      uVar8 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
      lVar11 = FUN_00ea0920(uVar8,lVar9);
      uVar8 = FUN_00de9ca8(param_1,lVar6,*(undefined8 *)(lVar11 + (uVar14 & 0xffffffff) * 8 + 0x10))
      ;
      uVar7 = FUN_00e05600(param_1,uVar7,uVar8,0);
      lVar9 = FUN_00f056cc(lVar9,lVar13);
      if (plVar1 == plVar12) goto LAB_00e0f5f8;
    }
    lVar9 = *(long *)(lVar9 + 0x18);
    uVar8 = FUN_00de9d88(param_1,lVar6,lVar9);
    uVar10 = FUN_00e051ac(param_1,lVar13,lVar6);
    uVar8 = FUN_00df73cc(param_1,uVar10,uVar8,iVar3);
    uVar7 = FUN_00e05600(param_1,uVar7,uVar8,0);
  }
LAB_00e0f5f8:
  FUN_00bd42a8(param_1,uVar5,uVar7,iVar3,0);
  return;
}

