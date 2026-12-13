// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_0078048c
// address: 0x78048c
// body: available
// range: 0x78048c-0x7806b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0078048c(long *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long local_20;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  while (*(char *)(param_3 + 0x10) == 'V') {
    lVar4 = **(long **)(param_3 + -0x48);
    uVar1 = FUN_00ed3928(*(undefined8 *)(param_3 + -0x18));
    param_2 = (ulong)uVar1;
    if (uVar1 == 0xffffffff) {
      if (*(char *)(lVar4 + 8) == '\x10') {
        lVar4 = **(long **)(lVar4 + 0x10);
      }
      lVar4 = FUN_00e939c8(lVar4);
      return lVar4;
    }
    iVar2 = (int)*(undefined8 *)(lVar4 + 0x20);
    if ((int)uVar1 < iVar2) {
      param_3 = *(long *)(param_3 + -0x48);
    }
    else {
      param_3 = *(long *)(param_3 + -0x30);
      param_2 = (ulong)(uVar1 - iVar2);
    }
  }
  if (*(char *)(param_3 + 0x10) == 'U') {
    lVar4 = param_3;
    do {
      lVar5 = *(long *)(lVar4 + -0x18);
      if (*(char *)(lVar5 + 0x10) != '\r') break;
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        uVar6 = *(ulong *)(lVar5 + 0x18);
      }
      else {
        uVar6 = **(ulong **)(lVar5 + 0x18);
      }
      if (uVar6 == (param_2 & 0xffffffff)) {
        if (*(long *)(lVar4 + -0x30) != 0) {
          return *(long *)(lVar4 + -0x30);
        }
        break;
      }
      lVar4 = *(long *)(lVar4 + -0x48);
    } while (*(char *)(lVar4 + 0x10) == 'U');
  }
  uVar3 = FUN_00f04f3c(param_1[3]);
  lVar4 = FUN_00e9566c(uVar3,param_2 & 0xffffffff,0);
  if ((*(byte *)(param_3 + 0x10) < 0x11) && (*(byte *)(lVar4 + 0x10) < 0x11)) {
    lVar5 = FUN_00e9baa4(param_3,lVar4,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar5 = FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(lVar5,param_3,lVar4,auStack_18,0);
    plVar7 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,lVar5);
      lVar4 = *plVar7;
      *(long *)(lVar5 + 0x18) = lVar4;
      *(long **)(lVar5 + 0x20) = plVar7;
      *(long *)(lVar4 + 8) = lVar5 + 0x18;
      *plVar7 = lVar5 + 0x18;
    }
    FUN_00f115ec(lVar5,param_4,1);
    local_20 = *param_1;
    if (local_20 != 0) {
      plVar7 = (long *)(lVar5 + 0x30);
      FUN_00ef4498(&local_20,local_20,2);
      if (plVar7 == &local_20) {
        if (local_20 != 0) {
          FUN_00ef1b74(plVar7);
          return lVar5;
        }
      }
      else {
        if (*(long *)(lVar5 + 0x30) != 0) {
          FUN_00ef1b74(plVar7);
        }
        *(long *)(lVar5 + 0x30) = local_20;
        if (local_20 != 0) {
          FUN_00ef4ba0(&local_20,local_20,plVar7);
        }
      }
    }
  }
  return lVar5;
}

