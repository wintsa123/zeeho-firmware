// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: FUN_0025b880
// address: 0x25b880
// body: available
// range: 0x25b880-0x25b9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25b960 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25b984 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025b880(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar2 = FUN_0025cde0();
  if (lVar2 == 0) {
    return 0;
  }
  if (((*(uint *)(lVar2 + 0x580) >> 0x13 & 1) == 0) || ((*(uint *)(lVar2 + 0x5ec) >> 8 & 1) != 0)) {
    uVar7 = *(undefined8 *)(lVar2 + 0x18);
    if (param_4 < 0) {
      uVar5 = 0x2b;
    }
    else {
      uVar5 = 0x67;
      if (-1 < param_3) {
        lVar6 = *(long *)(lVar2 + 0x20);
        __mutex = (pthread_mutex_t *)(lVar6 + 0x18);
        pthread_mutex_lock(__mutex);
        if (*(int *)(lVar2 + 0x10) != *(int *)(*(long *)(lVar2 + 0x20) + 0x10)) {
          FUN_0025d760(lVar2);
        }
        if ((*(long *)(lVar6 + 0xa8) == 0) || ((*(uint *)(lVar2 + 0x5ec) >> 6 & 1) != 0)) {
          if (*(long *)(lVar2 + 0x38) == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)(lVar2 + 0x5e8);
          }
          if ((uVar1 < (uint)param_3) || (uVar1 - (uint)param_3 < (uint)param_4)) {
            FUN_002b8d80(uVar7,2,0x69);
          }
          else if (param_4 != 0) {
            if (param_5 == 0) {
              FUN_002b8d80(param_1,2,0x3b);
            }
            else {
              FUN_0025dfe0(lVar2,param_3,param_4,param_5);
            }
          }
        }
        else {
          FUN_002b8d80(uVar7,3,0x8e);
        }
        uVar1 = pthread_mutex_unlock(__mutex);
        return (ulong)uVar1;
      }
    }
    uVar4 = 2;
    param_1 = uVar7;
  }
  else {
    uVar5 = 0x137;
    uVar4 = 3;
  }
  uVar3 = FUN_002b8d80(param_1,uVar4,uVar5);
  return uVar3;
}

