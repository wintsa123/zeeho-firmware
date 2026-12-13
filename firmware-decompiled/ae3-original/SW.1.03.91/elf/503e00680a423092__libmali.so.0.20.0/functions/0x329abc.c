// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00329abc
// address: 0x329abc
// body: available
// range: 0x329abc-0x329abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00329abc(long param_1,uint param_2,undefined8 param_3,uint param_4,int param_5,uint param_6
                 ,int param_7)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar4 = (ulong)param_2;
  lVar3 = 0;
  switch(uVar4) {
  case 0:
    lVar3 = param_1 + 0x2c8;
    break;
  case 1:
  case 3:
    lVar3 = param_1 + 0x268;
    break;
  case 2:
    lVar3 = param_1 + 0xe8;
  }
  lVar5 = 0;
  if (*(int *)(param_1 + 0x28fd0) != 0) {
    lVar5 = *(long *)(param_1 + 0x28fd8);
  }
  uStack_10 = 0;
  uStack_8 = 0;
  FUN_00395a20(lVar3 + 0x10,0,&uStack_10);
  bVar2 = param_2 == 2;
  if (param_4 == 0) {
    uVar1 = 0;
    if ((uint)uStack_10 != 0) {
      uVar1 = param_6 / (uint)uStack_10;
    }
    if (param_6 == uVar1 * (uint)uStack_10) {
      *(undefined1 *)(lVar5 + uVar4 * 0x20 + 0x10) = 1;
      if (bVar2) {
        *(undefined4 *)(lVar5 + 0xd0) = 0;
        *(int *)(lVar5 + 0xd4) = param_5;
        *(uint *)(lVar5 + 0xd8) = param_6;
        *(int *)(lVar5 + 0xdc) = param_5 + param_7;
      }
    }
    else {
      lVar3 = lVar5 + uVar4 * 0x20;
      *(undefined1 *)(lVar3 + 0x10) = 0;
      *(undefined1 *)(lVar3 + 0x11) = 1;
      if (bVar2) {
        *(uint *)(lVar5 + 0xc0) = param_6;
        *(int *)(lVar5 + 0xc4) = param_5;
        *(undefined4 *)(lVar5 + 0xd0) = 0;
        uVar1 = 0;
        if ((uint)uStack_10 != 0) {
          uVar1 = (((uint)uStack_10 - 1) + param_6) / (uint)uStack_10;
        }
        *(int *)(lVar5 + 0xcc) = param_5 + param_7;
        *(int *)(lVar5 + 0xd4) = param_5;
        *(int *)(lVar5 + 0xdc) = param_5 + param_7;
        *(uint *)(lVar5 + 200) = uVar1 * (uint)uStack_10;
        *(uint *)(lVar5 + 0xd8) = uVar1 * (uint)uStack_10;
        return;
      }
    }
  }
  else {
    uVar1 = 0;
    if ((uint)uStack_10 != 0) {
      uVar1 = param_4 / (uint)uStack_10;
    }
    uVar1 = uVar1 * (uint)uStack_10;
    if (param_4 == uVar1) {
      *(undefined1 *)(lVar5 + uVar4 * 0x20 + 0x10) = 1;
      if (bVar2) {
        *(uint *)(lVar5 + 0xd0) = param_4;
        *(int *)(lVar5 + 0xd4) = param_5;
        *(uint *)(lVar5 + 0xd8) = param_4 + param_6;
        *(int *)(lVar5 + 0xdc) = param_5 + param_7;
        return;
      }
    }
    else {
      lVar3 = lVar5 + uVar4 * 0x20;
      *(undefined1 *)(lVar3 + 0x10) = 0;
      *(undefined1 *)(lVar3 + 0x11) = 1;
      if (bVar2) {
        *(uint *)(lVar5 + 0xc0) = uVar1;
        *(int *)(lVar5 + 0xc4) = param_5;
        *(uint *)(lVar5 + 200) = param_4;
        *(int *)(lVar5 + 0xcc) = param_5 + param_7;
        *(uint *)(lVar5 + 0xd0) = uVar1;
        *(int *)(lVar5 + 0xd4) = param_5;
        *(uint *)(lVar5 + 0xd8) = param_4 + param_6;
        *(int *)(lVar5 + 0xdc) = param_5 + param_7;
        return;
      }
    }
  }
  return;
}

