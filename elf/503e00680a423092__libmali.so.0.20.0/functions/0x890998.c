// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00890b4c。
// rea decompile_all
// name: FUN_00890998
// address: 0x890998
// body: available
// range: 0x890998-0x890b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00890b2c) */

undefined1  [16]
FUN_00890998(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long local_10;
  undefined4 local_8;
  
  bVar4 = (byte)param_4;
  if (((bVar4 == 1) ||
      ((bVar4 != 0 && (*(long *)(param_1[1] + ((long)(int)(uint)bVar4 + 0xe) * 8) != 0)))) &&
     (*(char *)(param_1[1] + (ulong)(uint)bVar4 * 0x113 + 0xac2) == '\0')) {
    lVar5 = (param_3 & 0xffffffff) * 0x10;
    local_10 = *(long *)(param_2 + 0x40);
    uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar5);
    uVar8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar5 + 8);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar9 = FUN_00890b4c(param_1,param_2,param_3,param_4,param_5);
    lVar5 = auVar9._0_8_;
    if (lVar5 == 0) {
      auVar9 = ZEXT816(0);
    }
    else {
      FUN_0087c148(param_1,lVar5);
      lVar3 = (auVar9._8_8_ & 0xffffffff) * 0x10;
      uVar6 = *param_1;
      uVar2 = *(undefined1 *)(*(long *)(lVar5 + 0x28) + lVar3);
      uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x28) + lVar3 + 8);
      auVar10 = FUN_007dcf54(uVar6,uVar1,uVar8);
      auVar9 = FUN_007e3d8c(uVar6,0xa2,&local_10,uVar2,uVar7,lVar5,auVar9._8_8_,param_8,auVar10,0);
    }
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
      return auVar9;
    }
  }
  else {
    auVar9 = ZEXT816(0);
  }
  return auVar9;
}

