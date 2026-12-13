// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b3a8fc
// address: 0xb3a8fc
// body: available
// range: 0xb3a8fc-0xb3aa1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00b3a8fc(long param_1,ulong param_2,long param_3,undefined8 param_4,char param_5)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  
  param_2 = param_2 & 0xffffffff;
  do {
    iVar5 = (int)param_2;
    if (0 < iVar5) {
      if (param_5 != '\0') {
        return '\x01';
      }
      lVar4 = *(long *)(*(long *)(param_3 + 0xf8) + param_2 * 8);
      if (lVar4 != 0) {
        bVar1 = *(byte *)(lVar4 + 3);
        while ((bVar1 & 1) != 0) {
          lVar4 = *(long *)(lVar4 + 0x18);
          if (lVar4 == 0) goto LAB_00b3a970;
          bVar1 = *(byte *)(lVar4 + 3);
        }
        do {
          lVar4 = *(long *)(lVar4 + 0x18);
          if (lVar4 == 0) {
            return '\x01';
          }
        } while ((*(byte *)(lVar4 + 3) & 1) != 0);
      }
    }
LAB_00b3a970:
    cVar3 = FUN_00b3a560(param_1,param_2,param_4);
    if (cVar3 == '\0') {
      return '\0';
    }
    if (0 < iVar5) {
      return cVar3;
    }
    if (iVar5 == 0) {
      lVar4 = **(long **)(param_3 + 0xf8);
    }
    else {
      lVar4 = *(long *)(*(long *)(param_3 + 0x18) + (param_2 & 0x7fffffff) * 0x10 + 8);
    }
    if ((lVar4 == 0) ||
       (((*(byte *)(lVar4 + 3) & 1) == 0 &&
        ((lVar4 = *(long *)(lVar4 + 0x18), lVar4 == 0 || ((*(byte *)(lVar4 + 3) & 1) == 0)))))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xb3a9c0);
      (*pcVar2)();
    }
    if ((*(long *)(lVar4 + 0x18) != 0) && ((*(byte *)(*(long *)(lVar4 + 0x18) + 3) & 1) != 0)) {
      return cVar3;
    }
    param_1 = *(long *)(lVar4 + 8);
    if (**(ushort **)(param_1 + 0x18) == 0xf) {
      param_2 = (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x24);
    }
    else {
      if ((**(ushort **)(param_1 + 0x18) & 0xfffd) != 8) {
        return cVar3;
      }
      param_2 = (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x44);
    }
  } while( true );
}

