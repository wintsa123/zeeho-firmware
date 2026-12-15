// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00df9414
// address: 0xdf9414
// body: available
// range: 0xdf9414-0xdf9667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00df9414(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4,ulong param_5,
            undefined1 param_6,ulong param_7,undefined1 param_8)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  byte local_50;
  void *local_48;
  void *local_40;
  undefined1 auStack_28 [32];
  char local_8;
  
  pbVar7 = param_3 + 8;
  bVar1 = *param_3;
  param_7 = param_7 & 0xff;
  if ((bVar1 & 1) == 0) {
    uVar3 = 0;
    pbVar7 = *(byte **)(param_3 + 8);
    if (*(int *)(param_3 + 0x10) != 0) {
      uVar6 = *(int *)(param_3 + 0x10) - 1;
      goto LAB_00df9464;
    }
LAB_00df95b8:
    pbVar5 = pbVar7 + uVar3 * 0x60;
LAB_00df94a0:
    pbVar7 = pbVar7 + (ulong)*(uint *)(param_3 + 0x10) * 0x60;
  }
  else {
    uVar6 = 3;
LAB_00df9464:
    uVar3 = param_5 & 0xfffffffffffffffb | param_7 << 2;
    uVar2 = uVar6 & ((uint)(uVar3 >> 9) ^ (uint)uVar3);
    pbVar5 = pbVar7 + (ulong)uVar2 * 0x60;
    if (uVar3 != *(ulong *)(pbVar7 + (ulong)uVar2 * 0x60)) {
      if (*(ulong *)(pbVar7 + (ulong)uVar2 * 0x60) != 0xfffffffffffffffc) {
        iVar4 = 1;
        do {
          uVar2 = uVar2 + iVar4;
          iVar4 = iVar4 + 1;
          uVar2 = uVar2 & uVar6;
          pbVar5 = pbVar7 + (ulong)uVar2 * 0x60;
          if (uVar3 == *(ulong *)(pbVar7 + (ulong)uVar2 * 0x60)) goto LAB_00df9494;
        } while (*(ulong *)(pbVar7 + (ulong)uVar2 * 0x60) != 0xfffffffffffffffc);
      }
      pbVar5 = param_3 + 0x188;
      if ((bVar1 & 1) == 0) {
        pbVar7 = *(byte **)(param_3 + 8);
        uVar3 = (ulong)*(uint *)(param_3 + 0x10);
        goto LAB_00df95b8;
      }
    }
LAB_00df9494:
    pbVar7 = param_3 + 0x188;
    if ((bVar1 & 1) == 0) {
      pbVar7 = *(byte **)(param_3 + 8);
      goto LAB_00df94a0;
    }
  }
  if (pbVar5 != pbVar7) {
    local_8 = '\x01';
    local_60 = *(undefined8 *)(pbVar5 + 8);
    uStack_58 = *(undefined8 *)(pbVar5 + 0x10);
    local_50 = pbVar5[0x18];
    FUN_00ffe074(&local_48,auStack_28,pbVar5 + 0x20);
    if (local_8 != '\0') {
      *(byte *)(param_1 + 2) = local_50;
      param_1[1] = uStack_58;
      *param_1 = local_60;
      FUN_00ffe074(param_1 + 3,param_1 + 7,&local_48);
      if (local_8 == '\0') {
        return param_1;
      }
      goto LAB_00df9570;
    }
  }
  FUN_00df8fb8(&local_60,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_00df51f4(param_3,param_4,param_5,param_6,param_7,param_8,&local_60);
  *param_1 = local_60;
  param_1[1] = uStack_58;
  *(byte *)(param_1 + 2) = local_50;
  FUN_00ffe140(param_1 + 3,param_1 + 7,4,&local_48);
LAB_00df9570:
  if (local_48 != local_40) {
    free(local_40);
  }
  return param_1;
}

