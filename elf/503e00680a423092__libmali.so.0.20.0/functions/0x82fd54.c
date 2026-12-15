// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0082fd54
// address: 0x82fd54
// body: available
// range: 0x82fd54-0x82ffcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082fd54(long *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *local_a0;
  undefined **local_98;
  undefined8 local_90;
  long local_88;
  long **local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  long *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined **local_38;
  undefined1 local_30;
  byte local_2f;
  undefined2 local_2e;
  long local_28;
  undefined4 local_20;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  if (*(code **)(*param_1 + 0xb8) != (code *)&LAB_0082d9fc) {
    (**(code **)(*param_1 + 0xb8))();
  }
  uVar2 = FUN_007c8934(param_1[0x13]);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  lVar4 = *(long *)(param_1[0x13] + 0xa8);
  uVar2 = *(undefined4 *)(param_1[0x13] + 0xb0);
  local_98 = (undefined **)0x0;
  local_50 = FUN_007d7150(1,0);
  local_3e = 1;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0xe4;
  local_5c = 0xffffffff;
  local_58 = (long *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = local_98;
  if (local_98 != (undefined **)0x0) {
    FUN_00ef4ba0(&local_98,local_98,&local_38);
  }
  local_2f = local_2f & 0xf0;
  local_2e = 0xffff;
  local_30 = 0;
  local_10 = lVar4 + 0x30;
  local_5e = 0;
  local_8 = *(long *)(lVar4 + 0x30);
  if (local_8 != 0) {
    *(long **)(local_8 + 0x18) = &local_8;
  }
  local_58 = &local_28;
  *(long **)(lVar4 + 0x30) = local_58;
  local_88 = param_1[0x13];
  local_40 = 1;
  local_28 = lVar4;
  local_20 = uVar2;
  local_18 = &local_78;
  if (*(long *)(local_88 + 0xa8) == 0) {
    local_a0 = (long *)0x0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x82ff48);
    (*pcVar1)();
  }
  local_90 = *(undefined8 *)(local_88 + 0x280);
  local_a0 = *(long **)(*(long *)(local_88 + 0xa8) + 0x10);
  *(undefined ****)(local_88 + 0x280) = &local_98;
  local_80 = &local_a0;
  local_98 = &PTR_LAB_013a47b0;
  do {
    uVar2 = local_20;
    lVar4 = local_28;
    lVar5 = param_1[0x13];
    do {
      if (local_a0 == *(long **)(lVar5 + 0xc0)) {
        if (local_28 == 0) {
          *(undefined8 *)(lVar5 + 0xa8) = 0;
          *(undefined4 *)(lVar5 + 0xb0) = local_20;
        }
        else {
          FUN_007d286c(local_28,lVar5,0);
          *(long *)(lVar5 + 0xa8) = lVar4;
          *(undefined4 *)(lVar5 + 0xb0) = uVar2;
          FUN_007d2870(lVar5,0);
        }
        *(undefined8 *)(local_88 + 0x280) = local_90;
        FUN_007c8fc0(&local_78);
        if (*(code **)(*param_1 + 0xc0) == (code *)&LAB_0082da00) {
          *(undefined8 *)(param_1[0x25] + 0x20) = 0;
          return;
        }
        (**(code **)(*param_1 + 0xc0))(param_1);
        *(undefined8 *)(param_1[0x25] + 0x20) = 0;
        return;
      }
      local_a0 = (long *)*local_a0;
      if (local_a0 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x82fec8);
        (*pcVar1)();
      }
    } while (local_a0[5] == 0);
    if ((int)*(short *)(local_a0 + 2) - 0x57U < 0x18) {
      uVar3 = FUN_007ecd2c(lVar5,local_a0 + -1);
      (**(code **)(*param_1 + 200))(param_1,uVar3);
    }
    else {
      (**(code **)(*param_1 + 200))(param_1);
    }
  } while( true );
}

