// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00919648
// address: 0x919648
// body: available
// range: 0x919648-0x919883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00919648(long param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined4 local_98;
  long local_90;
  ulong local_88;
  char local_80 [8];
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined1 local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  local_48 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_50 = (undefined1 *)CONCAT71(local_50._1_7_,**(undefined1 **)(param_2 + 0x28));
  local_70 = FUN_0062f34c(&local_50);
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_a0 = *(long *)(param_2 + 0x40);
  local_b0 = **(undefined8 **)(param_2 + 0x20);
  uStack_a8 = (*(undefined8 **)(param_2 + 0x20))[1];
  local_60 = 1;
  local_58 = 0;
  if (local_a0 != 0) {
    FUN_00ef4498(&local_a0,local_a0,2);
  }
  local_98 = *(undefined4 *)(param_2 + 0x3c);
  local_48 = 0x400000000;
  local_50 = auStack_40;
  FUN_00623230(&local_50,&local_b0);
  uVar5 = local_48 & 0xffffffff;
  if (1 < uVar2) {
    lVar6 = 0x28;
    do {
      plVar1 = (long *)(*(long *)(param_2 + 0x20) + lVar6);
      local_90 = *plVar1;
      local_88 = plVar1[1];
      lVar4 = (local_88 & 0xffffffff) * 0x10;
      local_80[0] = *(char *)(*(long *)(local_90 + 0x28) + lVar4);
      local_78 = *(undefined8 *)(*(long *)(local_90 + 0x28) + lVar4 + 8);
      if (local_80[0] == '\0') {
        cVar3 = FUN_00b44b3c(local_80);
        if (cVar3 != '\0') goto LAB_009197b4;
LAB_00919724:
        uVar5 = local_48 & 0xffffffff;
        if (local_48._4_4_ <= (uint)local_48) goto LAB_009197e4;
      }
      else {
        if (0x68 < (byte)(local_80[0] - 0xeU)) goto LAB_00919724;
LAB_009197b4:
        auVar8 = FUN_00918c8c(param_1,local_90,local_88);
        local_90 = auVar8._0_8_;
        local_88 = CONCAT44(local_88._4_4_,auVar8._8_4_);
        uVar5 = local_48 & 0xffffffff;
        if (local_48._4_4_ <= (uint)local_48) {
LAB_009197e4:
          FUN_00ffe354(&local_50,auStack_40,0,0x10);
          uVar5 = local_48 & 0xffffffff;
        }
      }
      lVar6 = lVar6 + 0x28;
      *(long *)(local_50 + uVar5 * 0x10) = local_90;
      *(ulong *)((long)(local_50 + uVar5 * 0x10) + 8) = local_88;
      uVar5 = (local_48 & 0xffffffff) + 1;
      local_48 = CONCAT44(local_48._4_4_,(int)uVar5);
    } while (lVar6 != (ulong)(uVar2 - 2) * 0x28 + 0x50);
  }
  auVar7 = FUN_007e82f4(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_a0,
                        local_70,2,local_50,uVar5 & 0xffffffff);
  FUN_008f5d78(param_1,param_2,1,auVar7._0_8_);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a0 != 0) {
    FUN_00ef1b74(&local_a0);
  }
  return auVar7;
}

