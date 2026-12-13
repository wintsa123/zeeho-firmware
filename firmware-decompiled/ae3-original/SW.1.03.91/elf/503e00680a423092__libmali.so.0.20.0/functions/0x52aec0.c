// 功能：功能未能确认；根据 param_8 分派处理分支。
// rea decompile_all
// name: FUN_0052aec0
// address: 0x52aec0
// body: available
// range: 0x52aec0-0x52b107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0052aec0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                 undefined8 param_9,undefined4 param_10,byte param_11)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 uStack_10;
  uint local_c;
  undefined1 local_8;
  byte bStack_7;
  byte bStack_6;
  undefined5 uStack_5;
  
  auVar4 = FUN_00513d60(param_1,param_6);
  lVar3 = auVar4._0_8_;
  if (lVar3 != 0) {
    FUN_003f6ea0(&local_48);
    switch(param_8) {
    case 5:
      param_3 = param_3 + 0x28;
      local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x80000;
      break;
    case 6:
      param_3 = param_3 + 0x30;
      local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x100000;
      break;
    case 7:
      bStack_6 = bStack_6 & 0xf8 | bStack_6 & 1 | 4;
      param_3 = param_3 + 0x38;
      local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x80000;
      break;
    case 8:
      bStack_6 = bStack_6 & 0xf8 | bStack_6 & 1 | 4;
      param_3 = param_3 + 0x40;
      local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x100000;
      break;
    default:
      param_3 = param_3 + 0x18;
      local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x80000;
    }
    local_60 = CONCAT53(uStack_5,CONCAT12(bStack_6,CONCAT11(bStack_7,local_8))) | 0x6000;
    uStack_68 = CONCAT44(local_c,uStack_10);
    local_a0 = local_48;
    uStack_98 = uStack_40;
    local_90 = local_38;
    uStack_88 = uStack_30;
    local_80 = local_28;
    uStack_78 = uStack_20;
    local_70 = local_18;
    bStack_7 = bStack_7 | 0x60;
    lVar2 = FUN_00514660(param_1,lVar3,auVar4._8_8_,param_7,&local_a0,4,param_8,param_10,0);
    if (lVar2 != 0) {
      *(byte *)(lVar2 + 0x138) =
           *(byte *)(lVar2 + 0x138) & 0xc0 | *(byte *)(lVar2 + 0x138) & 0x1f | (param_11 & 1) << 5;
      iVar1 = FUN_00513fc0(param_5,lVar3,auVar4._8_8_,lVar2);
      if ((iVar1 != 0) && (lVar3 = FUN_003d5480(param_1,0x10), lVar3 != 0)) {
        *(long *)(lVar3 + 8) = lVar2;
        FUN_003d54a0(param_3,lVar3);
        lVar3 = FUN_003f58e0(param_1,lVar2,0);
        if (lVar3 != 0) {
          *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar2 + 0x20);
          iVar1 = FUN_003f4c20(param_2,param_4,lVar3,param_1);
          if (iVar1 != 0) {
            return lVar2;
          }
        }
      }
    }
  }
  return 0;
}

