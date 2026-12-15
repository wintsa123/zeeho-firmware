// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_0052aa00
// address: 0x52aa00
// body: available
// range: 0x52aa00-0x52abaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0052aa00(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  ushort uStack_6;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(byte *)(param_2 + 0x138) = *(byte *)(param_2 + 0x138) & 0xe0 | 4;
  local_60 = param_3;
  uStack_58 = param_4;
  FUN_003f6ea0(&local_48);
  local_b0 = *(undefined8 *)(param_2 + 0x28);
  uStack_a8 = *(undefined8 *)(param_2 + 0x30);
  local_a0 = *(undefined8 *)(param_2 + 0x38);
  uStack_98 = *(undefined8 *)(param_2 + 0x40);
  local_90 = *(undefined8 *)(param_2 + 0x48);
  uStack_88 = *(undefined8 *)(param_2 + 0x50);
  local_80 = *(undefined8 *)(param_2 + 0x58);
  uStack_78 = *(undefined8 *)(param_2 + 0x60);
  uStack_6 = uStack_6 | 0x180;
  local_70 = *(undefined8 *)(param_2 + 0x68);
  lVar2 = FUN_00514660(param_1,local_60,uStack_58,*(undefined8 *)(param_2 + 0x20),&local_b0,2,0,0,0)
  ;
  if ((lVar2 != 0) &&
     (iVar1 = FUN_00513fc0(param_5,*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x18),lVar2
                          ), iVar1 != 0)) {
    local_70 = CONCAT44(uStack_4,CONCAT22(uStack_6,local_8));
    local_b0 = local_48;
    uStack_a8 = uStack_40;
    local_a0 = local_38;
    uStack_98 = uStack_30;
    local_90 = local_28;
    uStack_88 = uStack_20;
    local_80 = local_18;
    uStack_78 = uStack_10;
    lVar3 = FUN_003f7580(param_1,*(undefined8 *)(param_2 + 0x20),&local_b0,&local_60,0,0);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 0x80) = lVar2;
      FUN_003d54c0(param_6 + 0x88,lVar3);
      lVar3 = FUN_003f5140(param_1,lVar2);
      if (lVar3 != 0) {
        *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar2 + 0x20);
        lVar2 = FUN_003f5140(param_1,param_2);
        if (lVar2 != 0) {
          *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_2 + 0x20);
          lVar2 = FUN_003f4f60(param_1,lVar3,0x3d,lVar2);
          if (lVar2 != 0) {
            *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_2 + 0x20);
            return lVar2;
          }
        }
      }
    }
  }
  return 0;
}

