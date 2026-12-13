// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dec9d0
// address: 0xdec9d0
// body: available
// range: 0xdec9d0-0xdecc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dec9d0(long param_1,ulong param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [12];
  long local_108;
  ulong local_100;
  long *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [64];
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_84 = 0x10;
  local_88 = 0;
  FUN_00de0ca4(param_2,&local_90);
  local_f0 = auStack_d0;
  local_dc = 0;
  local_e0 = 8;
  local_d8 = 0;
  local_e8 = local_f0;
  plVar1 = (long *)FUN_005deaf0(&local_f0,param_2);
  if (local_f0 == local_e8) {
    plVar4 = (long *)(local_f0 + (ulong)local_dc * 8);
  }
  else {
    plVar4 = (long *)(local_e8 + (ulong)local_e0 * 8);
  }
  if (plVar1 != plVar4) {
    lVar2 = *plVar1;
    while ((lVar2 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar4))) {
      lVar2 = *plVar1;
    }
  }
joined_r0x00deca90:
  do {
    if (local_88 == 0) {
      if (local_f0 != local_e8) {
        free(local_e8);
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      return;
    }
    uVar3 = (ulong)local_88;
    local_88 = local_88 - 1;
    uVar3 = *(ulong *)(local_90 + uVar3 * 8 + -8);
    auVar6 = FUN_005deaf0(&local_f0,uVar3);
    plVar1 = auVar6._0_8_;
    if (local_f0 == local_e8) {
      plVar4 = (long *)(local_f0 + (ulong)local_dc * 8);
    }
    else {
      plVar4 = (long *)(local_e8 + (ulong)local_e0 * 8);
    }
    if (plVar1 != plVar4) {
      lVar2 = *plVar1;
      while ((lVar2 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar4))) {
        lVar2 = *plVar1;
      }
    }
  } while ((auVar6._8_4_ & 0xff) == 0);
  local_100 = uVar3;
  lVar2 = FUN_00de568c(param_1 + 0x68,&local_100);
  if (lVar2 != *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x78) * 0x30) {
    lVar5 = *(long *)(lVar2 + 0x28);
    if (lVar5 != param_3) goto code_r0x00decb2c;
    goto LAB_00decb50;
  }
  goto LAB_00decb74;
code_r0x00decb2c:
  local_100 = local_100 & 0xffffffffffffff00;
  local_108 = param_3;
  local_f8 = &local_108;
  FUN_00de48a8(lVar5,&local_100);
  if ((char)local_100 != '\0') {
LAB_00decb50:
    if (((*(char *)(uVar3 + 0x10) != 'N') || (*(short *)(lVar5 + 0x18) != 10)) ||
       ((param_2 != uVar3 && (lVar5 == param_3)))) {
      FUN_00dec560(param_1,*(undefined8 *)(lVar2 + 0x18));
      FUN_00de9330(param_1,lVar5);
    }
LAB_00decb74:
    FUN_00de0ca4(uVar3,&local_90);
  }
  goto joined_r0x00deca90;
}

