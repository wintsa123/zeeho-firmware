// 功能：功能未能确认；函数体调用了 FUN_00d6c8e4、FUN_00d6d970。
// rea decompile_all
// name: FUN_00d6db9c
// address: 0xd6db9c
// body: available
// range: 0xd6db9c-0xd6dd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d6db9c(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar9 = *param_1;
  if (uVar1 != 0) {
    uVar8 = *param_2;
    iVar10 = 1;
    lVar5 = CONCAT44((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9,(int)param_2[1] * 0x25);
    uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
    uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
    uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
    uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
    uVar4 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
    while( true ) {
      uVar4 = uVar1 - 1 & uVar4;
      lVar7 = (ulong)uVar4 * 0x18;
      lVar5 = lVar9 + lVar7;
      uVar6 = *(ulong *)(lVar9 + lVar7);
      if ((uVar8 == uVar6) && ((int)param_2[1] == *(int *)(lVar5 + 8))) break;
      if ((uVar6 == 0xfffffffffffffff8) && (*(int *)(lVar5 + 8) == -1)) goto LAB_00d6dc4c;
      uVar4 = iVar10 + uVar4;
      iVar10 = iVar10 + 1;
    }
    if (lVar5 != lVar9 + (ulong)uVar1 * 0x18) {
      return 0;
    }
  }
LAB_00d6dc4c:
  local_18 = 0xffffffff;
  puVar3 = (undefined8 *)param_1[4];
  local_14 = 0xffffffff;
  local_8 = 0xffffffff;
  lVar9 = (long)puVar3 - param_1[3] >> 5;
  local_10 = 0;
  local_20 = (undefined4)lVar9;
  if (puVar3 == (undefined8 *)param_1[5]) {
    FUN_00d6c8e4(param_1 + 3,&local_20);
  }
  else {
    if (puVar3 == (undefined8 *)0x0) {
      lVar5 = 0;
    }
    else {
      *puVar3 = CONCAT44(uStack_1c,local_20);
      puVar3[1] = 0xffffffffffffffff;
      puVar3[2] = 0;
      puVar3[3] = CONCAT44(uStack_4,0xffffffff);
      lVar5 = param_1[4];
    }
    param_1[4] = lVar5 + 0x20;
  }
  uVar2 = FUN_00d6d970(param_1,param_2,lVar9);
  return uVar2;
}

