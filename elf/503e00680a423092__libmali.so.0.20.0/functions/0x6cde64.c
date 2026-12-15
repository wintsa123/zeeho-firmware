// 功能：功能未能确认；通过 *param_1 + 0xa8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006cde64
// address: 0x6cde64
// body: available
// range: 0x6cde64-0x6ce09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006cde64(long *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  ulong *local_18;
  undefined8 local_10;
  ulong *local_8;
  
  uVar3 = *(ushort *)param_2[3];
  uVar1 = ((byte)(&DAT_012215f4)[(ulong)(uVar3 - 0x141) * 0x50] >> 4 & 7) + 1;
  if (*(code **)(*param_1 + 0xa8) == (code *)&LAB_005c535c) {
    lVar7 = param_1[0xce];
  }
  else {
    lVar7 = (**(code **)(*param_1 + 0xa8))();
  }
  lVar5 = (ulong)(uVar3 - 0x141) * 0x50;
  if (((byte)(&DAT_012215f4)[lVar5] >> 3 & 1) == 0) {
    lVar2 = lVar7 + 8;
    if (lVar7 == 0) {
      lVar2 = 0;
    }
    sVar4 = *(short *)(&DAT_012215f2 + lVar5);
    uVar10 = 0;
    do {
      uVar9 = param_2[4];
      uVar8 = *(undefined8 *)(uVar9 + 0x38);
      lVar7 = (long)(short)(sVar4 + (short)uVar10) * 0x44;
      uVar10 = uVar10 + 1;
      local_18 = param_2;
      puVar6 = (ulong *)FUN_00a510d4(uVar8,&DAT_01364a10 +
                                           (ulong)*(ushort *)(&DAT_01242c40 + lVar7) * 0x40,
                                     param_2 + 9,0);
      FUN_00a240d8(uVar9 + 0x10,puVar6);
      uVar9 = *param_2;
      puVar6[1] = (ulong)param_2;
      *puVar6 = *puVar6 & 7 | uVar9 & 0xfffffffffffffff8;
      *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar6;
      *param_2 = (ulong)puVar6 | *param_2 & 7;
      local_10 = uVar8;
      local_8 = puVar6;
      FUN_006cba54(&local_18,&DAT_01242c40 + lVar7,lVar2);
    } while (uVar10 < uVar1);
  }
  else {
    uVar9 = param_2[4];
    uVar8 = *(undefined8 *)(uVar9 + 0x38);
    local_18 = param_2;
    puVar6 = (ulong *)FUN_00a510d4(uVar8,&DAT_01364a10 +
                                         ((long)*(short *)(&DAT_012215f2 + lVar5) & 0xffffffffU) *
                                         0x40,param_2 + 9,0);
    FUN_00a240d8(uVar9 + 0x10,puVar6);
    uVar9 = *param_2;
    lVar5 = lVar7 + 8;
    puVar6[1] = (ulong)param_2;
    if (lVar7 == 0) {
      lVar5 = 0;
    }
    *puVar6 = *puVar6 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar6;
    *param_2 = (ulong)puVar6 | *param_2 & 7;
    local_10 = uVar8;
    local_8 = puVar6;
    FUN_006cba54(&local_18,0,lVar5);
  }
  puVar6 = (ulong *)(*param_2 & 0xfffffffffffffff8);
  if ((puVar6 == (ulong *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0) {
      puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
    }
  }
  FUN_00a5a078(param_2);
  auVar11._8_4_ = uVar1;
  auVar11._0_8_ = puVar6;
  auVar11._12_4_ = 0;
  return auVar11;
}

