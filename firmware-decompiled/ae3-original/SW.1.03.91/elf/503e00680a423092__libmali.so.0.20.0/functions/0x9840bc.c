// 功能：功能未能确认；函数体调用了 FUN_00983a00、FUN_00982d34。
// rea decompile_all
// name: FUN_009840bc
// address: 0x9840bc
// body: available
// range: 0x9840bc-0x98421b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009840bc(long param_1,long param_2,long param_3)

{
  short sVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined2 local_8;
  undefined1 local_6;
  
  lVar4 = *(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18);
  if (lVar4 == 0) {
    FUN_00983a00(param_1,param_2,0);
    sVar1 = *(short *)(*(long *)(param_1 + 0x50) + 0x18);
  }
  else {
    uVar3 = *(uint *)(lVar4 + 8);
    if (uVar3 != 0) {
      if (*(long *)(lVar4 + (ulong)uVar3 * -8) != 0) {
        uVar2 = FUN_00982d34();
        FUN_0097fa98(param_1,param_2,0x49,uVar2);
        uVar3 = *(uint *)(lVar4 + 8);
      }
      if (uVar3 == 2) {
        lVar5 = *(long *)(lVar4 + -8);
        FUN_00983a00(param_1,param_2,lVar4);
        sVar1 = *(short *)(*(long *)(param_1 + 0x50) + 0x18);
        if (lVar5 == 0) goto LAB_00984154;
        goto joined_r0x009841d8;
      }
    }
    FUN_00983a00(param_1,param_2,lVar4);
    sVar1 = *(short *)(*(long *)(param_1 + 0x50) + 0x18);
  }
joined_r0x009841d8:
  if (((sVar1 - 0xcU & 0xfffb) == 0) || (sVar1 == 1)) {
    FUN_00980090(param_1,param_2,0x27);
  }
LAB_00984154:
  if (1 < *(byte *)(param_3 + 0x34)) {
    local_8 = 0xb;
    local_6 = 1;
    FUN_0097e9e0(param_1,param_2 + 8,0x36,&local_8,*(byte *)(param_3 + 0x34));
  }
  uVar3 = *(uint *)(param_3 + 0x1c);
  if ((uVar3 >> 0xd & 1) != 0) {
    FUN_00980090(param_1,param_2,0x77);
    uVar3 = *(uint *)(param_3 + 0x1c);
  }
  if ((uVar3 >> 0xe & 1) != 0) {
    FUN_00980090(param_1,param_2,0x78);
  }
  return;
}

