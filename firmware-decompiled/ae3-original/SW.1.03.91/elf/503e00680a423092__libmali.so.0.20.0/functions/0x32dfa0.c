// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x5b3d 处的操作。
// rea decompile_all
// name: FUN_0032dfa0
// address: 0x32dfa0
// body: available
// range: 0x32dfa0-0x32e14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032dfa0(long *param_1,undefined8 *param_2,char param_3,undefined1 param_4,long param_5,
                long param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 local_28 [5];
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  if (((((*(char *)((long)param_1 + 0x2da2e) != '\0') ||
        ((*(uint *)((long)param_1 + 0x434) & 0x1ffffff) != 0)) ||
       (*(char *)((long)param_1 + 0x2da31) != '\0')) ||
      (bVar1 = true, (char)param_1[0x5b46] != '\0')) &&
     (bVar1 = false, *(int *)((long)param_1 + 0xdc) == 0)) {
    bVar1 = (int)param_1[0x1c] == 0;
  }
  FUN_003313e0(local_28,param_1,param_2,param_3,param_4,0,bVar1);
  if ((((int)param_1[0x51fa] != 0) &&
      (lVar4 = param_1[0x51fb], *(uint *)((long)param_1 + 0x99b4) <= *(uint *)(param_1 + 0x1336)))
     && ((lVar4 != 0 &&
         ((cVar2 = FUN_0034e3a0(lVar4,2), cVar2 != '\0' ||
          (cVar2 = FUN_0034e400(lVar4,2), cVar2 != '\0')))))) {
    iVar3 = FUN_0032da00(local_28);
    return iVar3;
  }
  iVar3 = FUN_0032da00(local_28);
  if (param_5 != 0) {
    param_1[0x5b3b] = param_5;
    param_1[0x5b3c] = param_6;
    *(undefined4 *)(param_1 + 0x5b3d) = 1;
    param_1[0x5b3e] = *(long *)(*param_1 + 0x4f0);
  }
  if ((iVar3 == 0) && (iVar3 = FUN_00329e00(local_28), iVar3 == 0)) {
    param_1[0x5b3b] = 0;
    param_1[0x5b3c] = 0;
    param_1[0x5b3e] = 0;
    return 0;
  }
  FUN_0032a900(local_28[0]);
  param_1[0x5b3b] = 0;
  param_1[0x5b3c] = 0;
  param_1[0x5b3e] = 0;
  if (param_3 != '\0') {
    FUN_0033ea60(*param_1,1,param_1[3]);
  }
  FUN_0033ea60(*param_1,0,param_1[3]);
  return iVar3;
}

