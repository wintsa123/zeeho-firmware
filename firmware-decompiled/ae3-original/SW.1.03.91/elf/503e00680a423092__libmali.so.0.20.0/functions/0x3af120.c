// 功能：功能未能确认；可见对 poll、ioctl 的调用。
// rea decompile_all
// name: FUN_003af120
// address: 0x3af120
// body: available
// range: 0x3af120-0x3af22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003af120(int *param_1,long *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  pollfd local_10;
  int local_8;
  undefined2 local_4;
  
  param_1[0x10] = 1;
  uVar4 = 3;
  if (param_1[0x2c] == 0) {
    local_10.fd = *param_1;
    local_8 = param_1[2];
    local_10.events = 1;
    local_4 = 1;
    do {
      iVar1 = poll(&local_10,2,param_3);
      if (iVar1 == 0) {
        *param_2 = 0;
        uVar4 = 0;
        goto LAB_003af154;
      }
      if (0 < iVar1) {
        if ((local_10.revents == 0) &&
           (iVar1 = ioctl(param_1[2],0x8010be20,param_1 + 0xc), iVar1 == 0)) {
          uVar4 = 0;
          lVar3 = *(long *)(param_1 + 4) + (ulong)(uint)param_1[0xf] * *(long *)(param_1 + 8);
          *param_2 = lVar3;
          param_2[1] = *(long *)(param_1 + 8);
          param_2[2] = *(long *)(param_1 + 0xc);
          *(int *)(param_2 + 3) = param_1[0xe];
          if (lVar3 != 0) {
            return 0;
          }
          goto LAB_003af154;
        }
        break;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    uVar4 = 3;
  }
LAB_003af154:
  param_1[0x10] = 0;
  osup_sync_object_set_and_broadcast(param_1 + 0x12);
  return uVar4;
}

