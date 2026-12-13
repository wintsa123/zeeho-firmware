// 功能：功能未能确认；函数体调用了 FUN_006d1fac、FUN_006d33e0。
// rea decompile_all
// name: FUN_005d0260
// address: 0x5d0260
// body: available
// range: 0x5d0260-0x5d03f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d0260(long *param_1)

{
  ushort uVar1;
  byte bVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_38;
  undefined1 auStack_30 [16];
  ushort *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = CONCAT44(6,(undefined4)local_18);
  local_20 = (ushort *)param_1[1];
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  lVar8 = *param_1;
  uVar1 = local_20[1];
  lVar6 = lVar8;
  if ((uVar1 == 0) || ((byte)local_20[2] == uVar1)) {
    lVar7 = 0x1fffffffe0;
  }
  else {
    local_18 = CONCAT62((int6)uVar3,uVar1 - 1);
    if (0x671 < *local_20 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      lVar7 = 0x1fffffffe0;
      lVar6 = *param_1;
      if ((int)local_10 != 0xf) goto LAB_005d02d4;
    }
    lVar7 = (local_18 & 0xffff) << 5;
  }
LAB_005d02d4:
  lVar7 = *(long *)(lVar8 + 0x28) + lVar7;
  local_38 = *(undefined8 *)(lVar7 + 0x10);
  FUN_006d33e0(auStack_30,**(undefined2 **)(lVar6 + 0x18),0xf);
  uVar4 = FUN_006d52ac(auStack_30,0x45);
  puVar5 = (undefined1 *)FUN_006d743c(&local_38,uVar4);
  bVar2 = (byte)local_38 >> 4;
  if (puVar5 == auStack_30 + ((ulong)bVar2 - 7)) {
    auStack_30[(ulong)bVar2 - 7] = 0x45;
    local_38 = CONCAT71(local_38._1_7_,(byte)local_38 & 0xf | (bVar2 + 1) * '\x10');
  }
  else {
    *puVar5 = 0x45;
  }
  *(undefined8 *)(lVar7 + 0x10) = local_38;
  local_18 = 0;
  local_10 = 0;
  local_20 = (ushort *)0x203000000;
  local_8 = 0;
  FUN_00a627bc(*param_1,&local_20);
  return;
}

