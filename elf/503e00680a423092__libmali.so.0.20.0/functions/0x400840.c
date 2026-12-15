// 功能：功能未能确认；函数体调用了 FUN_00513ce0、FUN_003ff760。
// rea decompile_all
// name: FUN_00400840
// address: 0x400840
// body: available
// range: 0x400840-0x40099b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00400840(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar7 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)(lVar7 + 0xa0);
  if (lVar6 == 0) {
    return 0;
  }
  iVar1 = *(int *)(lVar6 + 8);
  uVar8 = *(undefined8 *)(lVar6 + 0x10);
  uVar5 = *(ulong *)(lVar6 + 0x18);
  uVar2 = *(uint *)(lVar6 + 0x18);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(lVar6 + 0x20);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(*(long *)(lVar7 + 0xa0) + 0x24);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(*(long *)(lVar7 + 0xa0) + 0x28);
  if (param_2 != (undefined8 *)0x0) {
    uVar5 = uVar5 & 0xffffffff00000000 | (ulong)uVar2;
    *param_2 = uVar8;
    param_2[1] = uVar5;
  }
  uVar3 = *(uint *)(*(long *)(param_1 + 0x80) + 0x10);
  if ((1 < uVar3 && iVar1 == 0x35) && (0x400 < (int)uVar2)) {
    lVar6 = FUN_00513ce0(*(undefined8 *)(param_1 + 8),uVar8,
                         uVar5 & 0xffffffff00000000 | (ulong)uVar2);
    if (lVar6 == 0) {
      uVar9 = *(undefined8 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0xd4);
      uVar8 = FUN_003ff760(uVar3);
      FUN_00512fc0(uVar9,0xf,uVar4,
                   "Identifier name \'%s\' is too long (%d characters, allowed %d in %s) \n","",
                   uVar2,0x400,uVar8);
      return 0;
    }
    uVar9 = *(undefined8 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0xd4);
    uVar8 = FUN_003ff760(uVar3);
    FUN_00512fc0(uVar9,0xf,uVar4,
                 "Identifier name \'%s\' is too long (%d characters, allowed %d in %s) \n",lVar6,
                 uVar2,0x400,uVar8);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x10) + 0xa0) =
       **(undefined8 **)(*(long *)(param_1 + 0x10) + 0xa0);
  return iVar1;
}

