// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_01021218
// address: 0x1021218
// body: available
// range: 0x1021218-0x102132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_01021218(undefined8 *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  size_t __n;
  char *__s1;
  undefined **ppuVar6;
  byte *__s2;
  
  __s2 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  pbVar1 = __s2;
  if (__s2 < pbVar5) {
    do {
      while (pbVar2 = pbVar1 + 1, pbVar2 < pbVar5) {
        if ((*pbVar1 == param_2) && (*pbVar2 == 0x5d)) {
          if (pbVar1 < pbVar5) {
            __n = (long)pbVar1 - (long)__s2;
            ppuVar6 = &PTR_DAT_013bcb88;
            __s1 = PTR_DAT_013bcb88;
            while (__s1 != (char *)0x0) {
              iVar3 = strncmp(__s1,(char *)__s2,__n);
              if ((iVar3 == 0) && (sVar4 = strlen(__s1), sVar4 == __n)) {
                return *(byte *)(ppuVar6 + 1);
              }
              ppuVar6 = ppuVar6 + 2;
              __s1 = *ppuVar6;
            }
            if (__n == 1) {
              return *__s2;
            }
            if (*(int *)(param_1 + 2) == 0) {
              *(undefined4 *)(param_1 + 2) = 3;
            }
            goto LAB_01021280;
          }
          goto LAB_01021270;
        }
        *param_1 = pbVar2;
        pbVar1 = pbVar2;
      }
      *param_1 = pbVar2;
      pbVar1 = pbVar2;
    } while (pbVar2 != pbVar5);
  }
LAB_01021270:
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined4 *)(param_1 + 2) = 7;
  }
LAB_01021280:
  *param_1 = &DAT_013fb610;
  param_1[1] = &DAT_013fb610;
  return 0;
}

