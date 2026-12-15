// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c8238。
// rea decompile_all
// name: FUN_00859440
// address: 0x859440
// body: available
// range: 0x859440-0x85964f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00859440(long param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar6 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar3 = 0xc5;
  if (*(short *)(param_2 + 0x18) != 0xc3) {
    uVar3 = 0xc6;
  }
  if (((bVar1 == 1) ||
      ((bVar1 != 0 && (*(long *)(param_1 + ((long)(int)(uint)bVar1 + 0xe) * 8) != 0)))) &&
     ((*(byte *)(param_1 + (ulong)(uint)bVar1 * 0x113 + (ulong)uVar3 + 0xa20) & 0xfb) == 0)) {
    puVar4 = *(undefined8 **)(param_2 + 0x20);
    uVar5 = *puVar4;
    uVar8 = puVar4[1];
    uVar7 = puVar4[5];
    uVar9 = puVar4[6];
    if ((*(ushort *)(param_2 + 0x48) >> 4 & 1) == 0) {
      cVar2 = FUN_007c8238(param_3,uVar5,uVar8,1,0);
      if (cVar2 == '\0') {
        auVar10 = FUN_007df47c(param_3,0x73,&local_10,bVar1,uVar6,uVar5,uVar8,
                               *(undefined2 *)(param_2 + 0x48));
        uVar5 = auVar10._0_8_;
        uVar8 = uVar8 & 0xffffffff00000000 | auVar10._8_8_ & 0xffffffff;
      }
      cVar2 = FUN_007c8238(param_3,uVar7,uVar9,1,0);
      if (cVar2 == '\0') {
        FUN_007df47c(param_3,0x73,&local_10,bVar1,uVar6,uVar7,uVar9,*(undefined2 *)(param_2 + 0x48))
        ;
      }
    }
    auVar10 = FUN_007e3d8c(param_3,uVar3,&local_10,bVar1,uVar6,uVar5,uVar8);
  }
  else {
    auVar10 = ZEXT816(0);
  }
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar10;
}

