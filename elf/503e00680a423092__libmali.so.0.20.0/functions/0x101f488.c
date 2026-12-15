// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// rea decompile_all
// name: FUN_0101f488
// address: 0x101f488
// body: available
// range: 0x101f488-0x101f5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0101f488(long *param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  ssize_t sVar3;
  char *__s;
  size_t sVar4;
  int *piVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  void *__buf;
  
  cVar2 = FUN_00ff8c90();
  if (cVar2 != '\0') {
    pvVar7 = (void *)param_1[3];
    __buf = (void *)param_1[1];
    if (pvVar7 != __buf) {
      param_1[3] = (long)__buf;
      uVar8 = (long)pvVar7 - (long)__buf;
      if (*(code **)(*param_1 + 0x38) == FUN_0101e8c0) {
        param_1[8] = param_1[8] + uVar8;
        do {
          sVar4 = uVar8;
          if (0x40000000 < uVar8) {
            sVar4 = 0x40000000;
          }
          sVar3 = write(*(int *)((long)param_1 + 0x24),__buf,sVar4);
          if (sVar3 < 0) {
            piVar5 = __errno_location();
            iVar1 = *piVar5;
            if ((iVar1 != 0xb) && (iVar1 != 4)) {
              lVar6 = std::generic_category();
              *(int *)(param_1 + 6) = iVar1;
              param_1[7] = lVar6;
              break;
            }
          }
          else {
            uVar8 = uVar8 - sVar3;
            __buf = (void *)((long)__buf + sVar3);
          }
        } while (uVar8 != 0);
      }
      else {
        (**(code **)(*param_1 + 0x38))(param_1,__buf,uVar8);
      }
    }
  }
  if (param_2 == 8) {
    __s = (char *)FUN_00ff8ccc(param_4);
  }
  else {
    __s = (char *)FUN_00ff8c98(param_2,param_3,param_4);
  }
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    FUN_0101f278(param_1,__s,sVar4);
    param_1[8] = param_1[8] - sVar4;
  }
  return param_1;
}

