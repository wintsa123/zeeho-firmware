// 功能：功能未能确认；可见对 __errno_location、read 的调用。
// rea decompile_all
// name: FUN_00ff4ad0
// address: 0xff4ad0
// body: available
// range: 0xff4ad0-0xff4c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ff4ad0(long *param_1,int param_2,undefined8 param_3)

{
  undefined1 *__buf;
  int iVar1;
  undefined1 *__src;
  int *piVar2;
  ulong uVar3;
  ssize_t sVar4;
  long lVar5;
  long local_4018;
  undefined1 *local_4010;
  uint local_4008;
  uint local_4004;
  undefined1 auStack_4000 [16384];
  
  local_4008 = 0;
  local_4004 = 0x4000;
  local_4010 = auStack_4000;
  piVar2 = __errno_location();
  uVar3 = 0;
  do {
    __buf = local_4010 + uVar3;
    while( true ) {
      *piVar2 = 0;
      sVar4 = read(param_2,__buf,0x4000);
      __src = local_4010;
      if (sVar4 != -1) break;
      iVar1 = *piVar2;
      if (iVar1 != 4) {
        lVar5 = std::generic_category();
        *(int *)param_1 = iVar1;
        param_1[1] = lVar5;
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
        goto LAB_00ff4bc0;
      }
    }
    uVar3 = sVar4 + (ulong)local_4008;
    local_4008 = (uint)uVar3;
    if (sVar4 == 0) {
      FUN_00ff490c(&local_4018,uVar3 & 0xffffffff,param_3);
      if (local_4018 == 0) {
        lVar5 = std::generic_category();
        param_1[1] = lVar5;
        *(int *)param_1 = 0xc;
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      }
      else {
        memcpy(*(void **)(local_4018 + 8),__src,uVar3 & 0xffffffff);
        *param_1 = local_4018;
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
      }
LAB_00ff4bc0:
      if (local_4010 != auStack_4000) {
        free(local_4010);
      }
      return param_1;
    }
    uVar3 = uVar3 & 0xffffffff;
    if ((ulong)local_4004 < uVar3 + 0x4000) {
      FUN_00ffe354(&local_4010,auStack_4000,uVar3 + 0x4000,1);
      uVar3 = (ulong)local_4008;
    }
  } while( true );
}

