// 功能：功能未能确认；检查条件 param_4 < 0xf。
// rea decompile_all
// name: thunk_FUN_002cf9c0
// address: 0x2626e0
// body: available
// range: 0x2626e0-0x2626e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_002cf9c0(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,char param_5,
                      undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 auStack_28 [2];
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  undefined8 uStack_8;
  
  if (param_4 < 0xf) {
    uVar1 = 0x2000 >> (param_4 & 0x1f);
    auStack_28[0] = param_2;
    uVar2 = FUN_003936a0(param_2);
    if (((uVar2 <= uVar1) && (uVar2 = FUN_00393700(auStack_28[0]), uVar2 <= uVar1)) &&
       (iVar3 = FUN_00393760(auStack_28[0]), iVar3 == 1)) {
      iVar3 = 2;
      lVar4 = *(long *)(param_1 + (ulong)*(byte *)(param_1 + 0x5628) * 8 + 0x5630);
      uStack_8 = FUN_00393820(auStack_28[0]);
      auVar5 = FUN_002f97a0(&uStack_8,0);
      if (auVar5._0_4_ < 0x8d) {
        iVar3 = FUN_002d68c0(lVar4,param_4,1,auStack_28,auVar5._0_8_,auVar5._8_8_,0,0,0,0,0);
        if (iVar3 == 0) {
          iVar3 = FUN_00285560(param_1,param_3);
          if (((iVar3 == 0) && (param_4 == 0)) &&
             ((param_5 != '\0' &&
              (((*(uint *)(lVar4 + 0x3c) >> 6 & 1) != 0 &&
               ((*(uint *)(&DAT_013b73ac + (auVar5._0_8_ & 0xffffffff) * 0x10) >> 8 & 1) != 0))))))
          {
            FUN_002b8e60(param_1,&iStack_18,&uStack_10);
            FUN_002b8e80(param_1,0,0);
            FUN_002cbb00(lVar4);
            FUN_002b8e60(param_1,&iStack_14,auStack_c);
            iVar3 = 0;
            if (iStack_14 != 0) {
              iVar3 = 2;
            }
            if (iStack_18 != 0) {
              FUN_002b8e80(param_1,iStack_18,uStack_10);
            }
          }
        }
      }
      *param_6 = *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x48);
      return iVar3;
    }
  }
  return 2;
}

