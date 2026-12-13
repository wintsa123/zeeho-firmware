// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_003fa7a0
// address: 0x3fa7a0
// body: available
// range: 0x3fa7a0-0x3fa95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003fa7a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,long param_5,
            byte param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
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
  
  lVar3 = FUN_003f7480(param_1[0x1b],2,param_4);
  if ((lVar3 != 0) && (lVar4 = FUN_003f50c0(*param_1,param_4), lVar4 != 0)) {
    *(long *)(lVar4 + 8) = lVar3;
    if (param_4 != 0) {
      lVar6 = 0;
      do {
        uVar5 = FUN_0041eda0((long)*(int *)(param_5 + lVar6));
        lVar1 = lVar6 * 2;
        lVar6 = lVar6 + 4;
        *(undefined8 *)(*(long *)(lVar4 + 0x38) + lVar1) = uVar5;
      } while (lVar6 != ((ulong)(param_4 - 1) + 1) * 4);
      if (param_4 == 1) {
        iVar2 = FUN_003d4c00(param_1 + 0x21,param_2,param_3,lVar4);
        if (iVar2 == 0) {
          FUN_00512fa0(param_1[1]);
          return 0;
        }
        return 1;
      }
    }
    FUN_003f6ea0(&local_48);
    local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x8000;
    bStack_7 = bStack_7 & 0x80 | bStack_7 & 0x1f | (param_6 & 3) << 5;
    uStack_68 = CONCAT44(local_c,uStack_10);
    local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
    local_a0 = local_48;
    uStack_98 = uStack_40;
    local_90 = local_38;
    uStack_88 = uStack_30;
    local_80 = local_28;
    uStack_78 = uStack_20;
    local_70 = local_18;
    lVar3 = FUN_003fa5e0(param_1,param_2,param_3,lVar3,&local_a0,4,0,0);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 0x70) = lVar4;
      return 1;
    }
  }
  FUN_00512fa0(param_1[1]);
  return 0;
}

