// 功能：功能未能确认；根据 param_7 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_007e8f74
// address: 0x7e8f74
// body: available
// range: 0x7e8f74-0x7e9177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e8f74(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 *param_6,ulong param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 local_80 [128];
  
  if (param_7 < 4) {
    switch(param_7 & 0xffffffff) {
    case 0:
      auVar7 = FUN_007d7788(param_1,param_2);
      break;
    case 1:
      auVar7 = FUN_007df47c(param_1,param_2);
      break;
    case 2:
      auVar7 = FUN_007e3d8c(param_1,param_2);
      break;
    case 3:
      auVar7 = FUN_007e15d4(param_1,param_2);
      break;
    default:
      goto switchD_007e9084_default;
    }
  }
  else {
switchD_007e9084_default:
    local_84 = 8;
    local_90 = local_80;
    local_88 = 0;
    puVar1 = param_6 + param_7 * 5;
    uVar6 = ((long)(param_7 * 0x28) >> 3) * -0x3333333333333333;
    if (uVar6 < 9) {
      uVar5 = 0;
      lVar3 = 0;
    }
    else {
      FUN_00ffe354(&local_90,local_90,uVar6,0x10);
      uVar5 = (ulong)local_88;
      lVar3 = uVar5 << 4;
    }
    puVar4 = (undefined8 *)(local_90 + lVar3);
    if (param_6 != puVar1) {
      do {
        if (puVar4 != (undefined8 *)0x0) {
          uVar2 = param_6[1];
          *puVar4 = *param_6;
          puVar4[1] = uVar2;
        }
        param_6 = param_6 + 5;
        puVar4 = puVar4 + 2;
      } while (puVar1 != param_6);
      uVar5 = (ulong)local_88;
    }
    local_88 = (uint)(uVar5 + uVar6);
    auVar7 = FUN_007e1d48(param_1,param_2,param_3,param_4,param_5,local_90,
                          uVar5 + uVar6 & 0xffffffff,0);
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  return auVar7;
}

