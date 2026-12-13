// 功能：功能未能确认；函数体调用了 FUN_008bfde0、FUN_00ef4498。
// rea decompile_all
// name: FUN_008c01f0
// address: 0x8c01f0
// body: available
// range: 0x8c01f0-0x8c049b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008c01f0(long *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined2 uVar15;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  auVar11 = FUN_008bfde0(param_1,param_2,0x7c);
  if (auVar11._0_8_ != 0) {
    return auVar11;
  }
  local_30 = *(long *)(param_2 + 0x40);
  cVar1 = **(char **)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if ((cVar1 != '\0') && (0x68 < (byte)(cVar1 - 0xeU))) {
    iVar4 = FUN_005c814c();
    auVar11 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),iVar4 * 2);
    uVar7 = auVar11._8_8_;
    uVar5 = auVar11._0_8_;
    cVar3 = FUN_00864568(param_1[1],0x37,uVar5 & 0xffffffff,uVar7);
    if (cVar3 != '\0') {
      auVar11 = FUN_007df47c(*param_1,0x9d,&local_30,uVar5,uVar7,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],0);
      auVar12 = FUN_007df47c(*param_1,0x9d,&local_30,uVar5,uVar7,
                             *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
      auVar13 = FUN_007e3d8c(*param_1,0x37,&local_30,uVar5,uVar7,auVar11._0_8_,auVar11._8_8_,
                             *param_1,auVar12,0);
      lVar6 = auVar13._0_8_;
      lVar8 = *param_1;
      lVar2 = (auVar13._8_8_ & 0xffffffff) * 0x10;
      uVar10 = auVar11._8_8_ & 0xffffffff00000000 | auVar13._8_8_ & 0xffffffff;
      auVar11 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar6 + 0x28) + lVar2),
                             *(undefined8 *)(*(long *)(lVar6 + 0x28) + lVar2 + 8));
      auVar11 = FUN_007e2ee4(lVar8,iVar4,&local_30,auVar11._0_8_,auVar11._8_8_,0,0);
      uVar15 = 0;
      auVar13 = FUN_007e3d8c(lVar8,0x88,&local_30,uVar5,uVar7,lVar6,uVar10);
      auVar14 = FUN_007df47c(*param_1,0x9f,&local_30,cVar1,uVar9,auVar13._0_8_,
                             auVar12._8_8_ & 0xffffffff00000000 | auVar13._8_8_ & 0xffffffff,0,
                             auVar11,uVar15);
      local_20 = FUN_007df47c(*param_1,0x9f,&local_30,cVar1,uVar9,lVar6,uVar10,0);
      local_10 = auVar14;
      auVar11 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008c02a0;
    }
  }
  auVar11 = ZEXT816(0);
LAB_008c02a0:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar11;
}

