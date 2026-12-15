// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003ed59c
// address: 0x3ed59c
// body: available
// range: 0x3ed59c-0x3ed59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ed59c(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lStack_20;
  long lStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  lStack_20 = param_3;
  switch(param_2) {
  case 1:
  case 2:
  case 8:
  case 0xd:
  case 0x2f:
  case 0x30:
    iVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if (iVar1 == 1) {
      uStack_c = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
      uStack_e = (undefined1)uStack_c;
      uStack_d = (undefined1)((ushort)uStack_c >> 8);
      uStack_10 = uStack_e;
      uStack_f = uStack_d;
      uStack_a = FUN_004cd3a0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40104,4,&uStack_10);
    }
    else {
      uStack_8 = FUN_004cd3c0();
      uStack_c = (undefined2)uStack_8;
      uStack_a = (undefined2)((uint)uStack_8 >> 0x10);
      uStack_10 = (undefined1)uStack_8;
      uStack_f = (undefined1)((uint)uStack_8 >> 8);
      uStack_e = (undefined1)((uint)uStack_8 >> 0x10);
      uStack_d = (undefined1)((uint)uStack_8 >> 0x18);
      uStack_4 = FUN_004cd3c0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004ccce0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40204,4,&uStack_10);
    }
    if (lStack_18 == 0) {
      return 0;
    }
    thunk_FUN_004cd620(&uStack_10);
    uStack_f = 0;
    uStack_e = 0;
    break;
  default:
    return param_3;
  case 6:
  case 10:
  case 0x20:
  case 0x25:
  case 0x28:
  case 0x2b:
    iVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if (iVar1 == 1) {
      uStack_c = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
      uStack_e = (undefined1)uStack_c;
      uStack_d = (undefined1)((ushort)uStack_c >> 8);
      uStack_10 = uStack_e;
      uStack_f = uStack_d;
      uStack_a = FUN_004cd3a0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40104,4,&uStack_10);
    }
    else {
      uStack_8 = FUN_004cd3c0();
      uStack_c = (undefined2)uStack_8;
      uStack_a = (undefined2)((uint)uStack_8 >> 0x10);
      uStack_10 = (undefined1)uStack_8;
      uStack_f = (undefined1)((uint)uStack_8 >> 8);
      uStack_e = (undefined1)((uint)uStack_8 >> 0x10);
      uStack_d = (undefined1)((uint)uStack_8 >> 0x18);
      uStack_4 = FUN_004cd3c0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004ccce0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40204,4,&uStack_10);
    }
    if (lStack_18 == 0) {
      return 0;
    }
    thunk_FUN_004cd620(&uStack_10);
    uStack_f = 1;
    uStack_e = 1;
    break;
  case 7:
  case 0xb:
  case 0x21:
  case 0x24:
  case 0x27:
  case 0x2a:
    iVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if (iVar1 == 1) {
      uStack_c = FUN_004cd3a0(0,*(undefined8 *)(param_1 + 0x10));
      uStack_e = (undefined1)uStack_c;
      uStack_d = (undefined1)((ushort)uStack_c >> 8);
      uStack_10 = uStack_e;
      uStack_f = uStack_d;
      uStack_a = FUN_004cd3a0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004cca80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40104,4,&uStack_10);
    }
    else {
      uStack_8 = FUN_004cd3c0();
      uStack_c = (undefined2)uStack_8;
      uStack_a = (undefined2)((uint)uStack_8 >> 0x10);
      uStack_10 = (undefined1)uStack_8;
      uStack_f = (undefined1)((uint)uStack_8 >> 8);
      uStack_e = (undefined1)((uint)uStack_8 >> 0x10);
      uStack_d = (undefined1)((uint)uStack_8 >> 0x18);
      uStack_4 = FUN_004cd3c0(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10));
      lStack_18 = thunk_FUN_004ccce0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x40204,4,&uStack_10);
    }
    if (lStack_18 == 0) {
      return 0;
    }
    thunk_FUN_004cd620(&uStack_10);
    uStack_f = 0;
    uStack_e = 1;
  }
  uStack_10 = 0;
  uStack_d = 1;
  lVar2 = thunk_FUN_004d0fa0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                             *(undefined4 *)(param_3 + 0x44),
                             CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT13(1,(uint3)CONCAT11(uStack_e
                                                  ,uStack_f) << 8))),CONCAT44(uStack_4,uStack_8),2,
                             &lStack_20);
  if (lVar2 == 0) {
    return 0;
  }
  return lVar2;
}

