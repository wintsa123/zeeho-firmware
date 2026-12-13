// 功能：功能未能确认；函数体调用了 FUN_003f6ea0、FUN_003f7260。
// rea decompile_all
// name: FUN_003fbf00
// address: 0x3fbf00
// body: available
// range: 0x3fbf00-0x3fc12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fbf00(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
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
  undefined6 uStack_6;
  
  FUN_003f6ea0(&local_48);
  local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x10000;
  bStack_7 = bStack_7 | 0x60;
  lVar3 = FUN_003f7260(*(undefined8 *)(param_1 + 0xd8),2,1,3,0);
  if (lVar3 != 0) {
    iVar2 = FUN_003fbb40(param_1,param_2);
    if (iVar2 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 8));
      return 0;
    }
    auVar5 = FUN_00513de0(PTR_s_gl_VertexID_01356fa0);
    uStack_68 = CONCAT44(local_c,uStack_10);
    local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
    local_a0 = local_48;
    uStack_98 = uStack_40;
    local_90 = local_38;
    uStack_88 = uStack_30;
    local_80 = local_28;
    uStack_78 = uStack_20;
    local_70 = local_18;
    lVar4 = FUN_003fa5e0(param_1,auVar5._0_8_,auVar5._8_8_,lVar3,&local_a0,4,0x10,0x20);
    if (lVar4 != 0) {
      auVar5 = FUN_00513de0(PTR_s_gl_InstanceID_01356fb0);
      uStack_68 = CONCAT44(local_c,uStack_10);
      local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
      local_a0 = local_48;
      uStack_98 = uStack_40;
      local_90 = local_38;
      uStack_88 = uStack_30;
      local_80 = local_28;
      uStack_78 = uStack_20;
      local_70 = local_18;
      lVar3 = FUN_003fa5e0(param_1,auVar5._0_8_,auVar5._8_8_,lVar3,&local_a0,4,0x10,0x22);
      if (lVar3 != 0) {
        if ((*(int *)(param_1 + 0x40) == 0) ||
           (cVar1 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0xd0) + 8),0x2e),
           cVar1 == '\0')) {
          return 1;
        }
        lVar3 = FUN_003f7260(*(undefined8 *)(param_1 + 0xd8),2,4,3,1);
        if (lVar3 != 0) {
          auVar5 = FUN_00513de0(PTR_s_gl_PositionFifoAttributesARM_01356fc0);
          uStack_68 = CONCAT44(local_c,uStack_10);
          local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
          local_a0 = local_48;
          uStack_98 = uStack_40;
          local_90 = local_38;
          uStack_88 = uStack_30;
          local_80 = local_28;
          uStack_78 = uStack_20;
          local_70 = local_18;
          lVar3 = FUN_003fa5e0(param_1,auVar5._0_8_,auVar5._8_8_,lVar3,&local_a0,4,0x11,0x24);
          if (lVar3 != 0) {
            return 1;
          }
        }
      }
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 8));
  return 0;
}

