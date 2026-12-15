// 功能：功能未能确认；检查条件 param_2 == 0x806f。
// rea decompile_all
// name: FUN_002c29e0
// address: 0x2c29e0
// body: available
// range: 0x2c29e0-0x2c2bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c29e0(long param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined8 param_11)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int local_14;
  uint local_10;
  ulong local_8;
  
  if (param_2 == 0x806f) {
    uVar4 = 0;
    uVar2 = FUN_002cc420(param_1,param_4,param_9,param_10);
    uVar5 = (ulong)uVar2;
    if ((&DAT_013b73a0)[uVar5 * 4] != 0) {
      uVar4 = (ulong)(uint)(&DAT_013b73a0)[uVar5 * 4] & 0x3fffff | 0x1000000;
    }
    if ((uVar2 != 0) &&
       (cVar1 = FUN_002c27e0(param_1,0x806f,param_3,param_5,param_6,param_7,param_8,&local_14),
       cVar1 != '\0')) {
      if ((local_14 == 7) && ((param_5 != param_6 || (param_7 != (param_7 / 6) * 6)))) {
        FUN_002b8d80(param_1,2,0x50);
      }
      else {
        cVar1 = FUN_002cc8c0(param_1,local_14,param_9);
        if (cVar1 != '\0') {
          cVar1 = FUN_002bb120(uVar2,param_5,param_6,param_7);
          if (cVar1 == '\0') {
            FUN_002b8d80(param_1,6,0xa3);
          }
          else {
            local_10 = uVar2;
            local_8 = uVar4;
            if (uVar2 < 0x8d) {
              uVar2 = *(uint *)(&DAT_013b73ac + uVar5 * 0x10) >> 0x15 & 1;
            }
            else {
              uVar2 = FUN_00394a60(&local_8);
              uVar2 = uVar2 & 0xff;
            }
            uVar2 = FUN_002bfb20(param_9,param_10,uVar2,*(undefined4 *)(param_1 + 0x10),0);
            uVar3 = 0;
            if ((&DAT_013b73a0)[(ulong)uVar2 * 4] != 0) {
              uVar3 = (&DAT_013b73a0)[(ulong)uVar2 * 4] & 0x3fffff | 0x1000000;
            }
            FUN_002c25a0(param_1,param_3,param_5,param_6,param_7,local_14,uVar2,uVar3,uVar5,uVar4,
                         param_11);
          }
        }
      }
    }
  }
  else {
    FUN_002b8d80(param_1,1,0x35);
  }
  return;
}

