// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0062d87c
// address: 0x62d87c
// body: available
// range: 0x62d87c-0x62dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0062d87c(undefined4 param_1,undefined1 param_2,char param_3,uint param_4,byte param_5,
            long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  uint local_58;
  byte local_48;
  undefined1 uStack_45;
  ulong local_30;
  byte local_28;
  undefined1 uStack_25;
  undefined8 local_10;
  byte local_8;
  undefined1 uStack_5;
  
  if ((byte)(param_3 - 3U) < 2) {
    if ((param_5 >> 1 & 1) == 0) {
      param_4 = 2;
      if ((param_5 & 1) == 0) {
        param_4 = 3;
      }
      param_3 = '\x05';
    }
    else {
      param_4 = 1;
      param_3 = '\x05';
    }
  }
  else if (param_3 == '\b') {
    param_3 = '\t';
    param_4 = 9;
  }
  uVar2 = FUN_005c814c();
  if (uVar2 < 0x21) {
    uVar2 = *(uint *)(param_6 + 0x134);
    if (*(uint *)(param_6 + 0x138) <= uVar2) {
      return 1;
    }
    plVar5 = *(long **)(param_6 + 0x18);
    *(uint *)(param_6 + 0x134) = uVar2 + 1;
    local_58 = CONCAT13(uStack_45,
                        CONCAT12(param_3,CONCAT11(param_2,local_48 & 2 |
                                                          (byte)((param_4 & 0x3f) << 2)))) | 2;
    uVar3 = *(uint *)(plVar5 + 1);
    if (*(uint *)((long)plVar5 + 0xc) <= uVar3) {
      FUN_00ffe354(plVar5,plVar5 + 2,0,0xc);
      uVar3 = *(uint *)(plVar5 + 1);
    }
    lVar4 = *plVar5;
    *(ulong *)(lVar4 + (ulong)uVar3 * 0xc) =
         CONCAT44((uVar2 >> 1 & 0xffff) << 6 | 2 | (uVar2 & 1) << 2,param_1);
    *(uint *)(lVar4 + (ulong)uVar3 * 0xc + 8) = local_58;
    *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
  }
  else {
    if (uVar2 < 0x41) {
      uVar2 = *(int *)(param_6 + 0x134) + 1U & 0x1fffe;
      if (*(uint *)(param_6 + 0x138) <= uVar2) {
        return 1;
      }
      plVar5 = *(long **)(param_6 + 0x18);
      *(uint *)(param_6 + 0x134) = uVar2 + 2;
      local_30 = CONCAT44(uVar2 << 5,param_1) | 0x100000000;
      uVar3 = CONCAT13(uStack_25,
                       CONCAT12(param_3,CONCAT11(param_2,local_28 & 2 |
                                                         (byte)((param_4 & 0x3f) << 2))));
      uVar2 = *(uint *)(plVar5 + 1);
      if (*(uint *)((long)plVar5 + 0xc) <= uVar2) {
        FUN_00ffe354(plVar5,plVar5 + 2,0,0xc);
        uVar2 = *(uint *)(plVar5 + 1);
      }
      lVar4 = *plVar5;
    }
    else {
      uVar1 = uVar2 + 0x1f >> 5;
      uVar3 = *(int *)(param_6 + 0x134) + 1U & 0x1fffe;
      uVar2 = uVar1 + uVar3;
      if (*(uint *)(param_6 + 0x138) <= uVar2) {
        return 1;
      }
      plVar5 = *(long **)(param_6 + 0x18);
      *(uint *)(param_6 + 0x134) = uVar2;
      local_10 = CONCAT44(uVar3 << 5 | 3 | uVar1 << 2,param_1);
      uVar3 = CONCAT13(uStack_5,CONCAT12(param_3,CONCAT11(param_2,local_8 & 2 |
                                                                  (byte)((param_4 & 0x3f) << 2))));
      uVar2 = *(uint *)(plVar5 + 1);
      if (*(uint *)((long)plVar5 + 0xc) <= uVar2) {
        FUN_00ffe354(plVar5,plVar5 + 2,0,0xc);
        uVar2 = *(uint *)(plVar5 + 1);
      }
      lVar4 = *plVar5;
      local_30 = local_10;
    }
    *(ulong *)(lVar4 + (ulong)uVar2 * 0xc) = local_30;
    *(uint *)(lVar4 + (ulong)uVar2 * 0xc + 8) = uVar3 | 2;
    *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
  }
  return 0;
}

