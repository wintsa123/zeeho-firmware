// 功能：功能未能确认；可见对 isspace、strncmp 的调用。
// rea decompile_all
// name: FUN_00b23e8c
// address: 0xb23e8c
// body: available
// range: 0xb23e8c-0xb23fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b23e8c(undefined8 param_1,byte *param_2,long param_3)

{
  byte *__s1;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  long lVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  byte *local_8;
  
  uVar6 = (uint)*param_2;
  if (*param_2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    bVar2 = true;
    do {
      while (uVar6 == 10) {
LAB_00b23f10:
        bVar2 = true;
        iVar3 = isspace(uVar6);
        if (iVar3 != 0) goto LAB_00b23ee0;
        iVar3 = *(int *)(param_3 + 0x18);
        iVar4 = strncmp((char *)param_2,".space",6);
        if (iVar4 == 0) {
          lVar5 = strtol((char *)(param_2 + 6),(char **)&local_8,10);
          bVar1 = *local_8;
          __s1 = local_8;
          while (local_8 = __s1, bVar1 != 10) {
            iVar4 = isspace((uint)bVar1);
            if (iVar4 == 0) {
              if (bVar1 != 0) {
                iVar4 = strncmp((char *)__s1,*(char **)(param_3 + 0x30),*(size_t *)(param_3 + 0x38))
                ;
                if (iVar4 != 0) goto LAB_00b23f38;
              }
              break;
            }
            __s1 = __s1 + 1;
            bVar1 = *__s1;
          }
          iVar3 = (int)lVar5;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
        }
LAB_00b23f38:
        param_2 = param_2 + 1;
        uVar6 = (uint)*param_2;
        iVar7 = iVar7 + iVar3;
        bVar2 = false;
        if (uVar6 == 0) {
          return iVar7;
        }
      }
      __s = *(char **)(param_3 + 0x28);
      __n = strlen(__s);
      iVar3 = strncmp((char *)param_2,__s,__n);
      if (iVar3 == 0) goto LAB_00b23f10;
      iVar3 = strncmp((char *)param_2,*(char **)(param_3 + 0x30),*(size_t *)(param_3 + 0x38));
      if (iVar3 == 0) {
        bVar2 = false;
      }
      else if (bVar2) goto LAB_00b23f10;
LAB_00b23ee0:
      param_2 = param_2 + 1;
      uVar6 = (uint)*param_2;
    } while (*param_2 != 0);
  }
  return iVar7;
}

