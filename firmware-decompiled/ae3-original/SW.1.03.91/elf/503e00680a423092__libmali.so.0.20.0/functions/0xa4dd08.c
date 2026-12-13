// 功能：功能未能确认；可见对 SoftwareBreakpoint、malloc 的调用。
// rea decompile_all
// name: FUN_00a4dd08
// address: 0xa4dd08
// body: available
// range: 0xa4dd08-0xa4dec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00a4dd08(long *param_1,long param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  void *__s;
  ushort *puVar6;
  short *psVar7;
  code *pcVar8;
  uint *puVar9;
  uint *puVar10;
  size_t __size;
  
  pcVar8 = *(code **)(**(long **)(param_3 + 0x10) + 0x70);
  if (pcVar8 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xa4dd44);
    (*pcVar8)();
  }
  lVar5 = (*pcVar8)(*(long **)(param_3 + 0x10));
  iVar1 = *(int *)(lVar5 + 0x10);
  *(int *)(param_1 + 2) = iVar1;
  *param_1 = 0;
  uVar4 = iVar1 + 0x3fU >> 6;
  param_1[1] = 0;
  __size = (ulong)uVar4 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)__s;
  param_1[1] = (ulong)uVar4;
  if (uVar4 != 0) {
    memset(__s,0,__size);
  }
  if (*(char *)(param_2 + 0x70) != '\0') {
    puVar6 = (ushort *)FUN_00a81654(*(undefined8 *)(param_3 + 0x28));
    if (puVar6 != (ushort *)0x0) {
      uVar2 = *puVar6;
      while (uVar2 != 0) {
        puVar6 = puVar6 + 1;
        *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) =
             *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) | 1L << (uVar2 & 0x3f);
        if (puVar6 == (ushort *)0x0) break;
        uVar2 = *puVar6;
      }
    }
    puVar10 = *(uint **)(param_2 + 0x60);
    puVar9 = *(uint **)(param_2 + 0x58);
    if (puVar9 != puVar10) {
      do {
        uVar2 = (ushort)*puVar9;
        psVar7 = (short *)(*(long *)(lVar5 + 0x38) +
                          (ulong)*(uint *)(*(long *)(lVar5 + 8) + (ulong)*puVar9 * 0x18 + 4) * 2);
        do {
          if (psVar7 == (short *)0x0) break;
          *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) =
               *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) &
               (1L << (uVar2 & 0x3f) ^ 0xffffffffffffffffU);
          sVar3 = *psVar7;
          uVar2 = sVar3 + uVar2;
          psVar7 = psVar7 + 1;
        } while (sVar3 != 0);
        puVar9 = puVar9 + 3;
        if (puVar10 == puVar9) {
          return param_1;
        }
      } while( true );
    }
  }
  return param_1;
}

