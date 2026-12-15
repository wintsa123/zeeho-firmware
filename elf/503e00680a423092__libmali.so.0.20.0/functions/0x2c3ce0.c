// 功能：功能未能确认；检查条件 param_9 < 0。
// rea decompile_all
// name: FUN_002c3ce0
// address: 0x2c3ce0
// body: available
// range: 0x2c3ce0-0x2c3f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c3ce0(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,int param_9,undefined8 param_10)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  int local_4;
  
  uVar2 = FUN_002bf680(param_1,param_4);
  uVar4 = (ulong)uVar2;
  uVar5 = 0;
  if ((&DAT_013b73a0)[uVar4 * 4] != 0) {
    uVar5 = (&DAT_013b73a0)[uVar4 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar2 == 0) {
    FUN_002b8d80(param_1,1,0x22);
  }
  else {
    if ((param_2 == 0x8c1a || param_2 == 0x806f) || (param_2 == 0x9009)) {
      if (uVar2 < 0x8d) {
        if ((param_2 == 0x9009 || param_2 == 0x8c1a) &&
           ((*(uint *)(&DAT_013b73ac + uVar4 * 0x10) >> 0x13 & 1) != 0)) {
LAB_002c3e94:
          FUN_002b8d80(param_1,3,0x22);
          return;
        }
        if ((param_2 == 0x806f) && ((uVar2 - 0x3e < 0x14) < (0x1b < uVar2 - 0x22)))
        goto LAB_002c3e94;
      }
      else if (param_2 == 0x806f) goto LAB_002c3e94;
    }
    cVar1 = FUN_002c27e0(param_1,param_2,param_3,param_5,param_6,param_7,param_8,&local_4);
    if (cVar1 != '\0') {
      if ((local_4 == 7) && ((param_5 != param_6 || (param_7 != (param_7 / 6) * 6)))) {
        FUN_002b8d80(param_1,2,0x50);
      }
      else if (param_9 < 0) {
        FUN_002b8d80(param_1,2,0x2b);
      }
      else {
        cVar1 = FUN_002bb120(uVar2,param_5,param_6,param_7);
        if (cVar1 == '\0') {
          FUN_002b8d80(param_1,6,0xa3);
        }
        else {
          lVar3 = FUN_002bb020(uVar4,uVar5,param_5,param_6,param_7);
          if (lVar3 == param_9) {
            FUN_002c25a0(param_1,param_3,param_5,param_6,param_7,local_4,uVar4,uVar5,uVar4,uVar5,
                         param_10);
          }
          else {
            FUN_002b8d80(param_1,2,0x75);
          }
        }
      }
    }
  }
  return;
}

