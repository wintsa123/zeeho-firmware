// 功能：功能未能确认；函数体调用了 FUN_00f04408、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00ed377c
// address: 0xed377c
// body: available
// range: 0xed377c-0xed3927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ed377c(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  
  if ((((*(char *)(*param_1 + 8) == '\x10') && (*param_1 == *param_2)) &&
      (lVar10 = *param_3, *(char *)(lVar10 + 8) == '\x10')) &&
     (cVar5 = FUN_00f04408(*(undefined8 *)(lVar10 + 0x18),0x20), cVar5 != '\0')) {
    cVar4 = (char)param_3[2];
    if ((byte)(cVar4 - 9U) < 2) {
      return (bool)cVar5;
    }
    if (cVar4 == '\b') {
      uVar11 = *(undefined8 *)(*param_1 + 0x20);
      if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
        uVar7 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
        plVar8 = param_3 + uVar7 * -3;
      }
      else {
        plVar8 = (long *)param_3[-1];
        uVar7 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
      }
      plVar2 = plVar8 + uVar7 * 3;
      do {
        if (plVar8 == plVar2) {
          return (bool)cVar5;
        }
        lVar10 = *plVar8;
        if (*(char *)(lVar10 + 0x10) == '\r') {
          uVar3 = *(uint *)(lVar10 + 0x20);
          if (uVar3 < 0x41) {
            uVar7 = *(ulong *)(lVar10 + 0x18);
          }
          else {
            iVar6 = FUN_00fd9f6c(lVar10 + 0x18);
            if (0x40 < uVar3 - iVar6) {
              return false;
            }
            uVar7 = **(ulong **)(lVar10 + 0x18);
          }
          if ((uint)((int)uVar11 * 2) <= uVar7) {
            return false;
          }
        }
        else if (*(char *)(lVar10 + 0x10) != '\t') {
          return false;
        }
        plVar8 = plVar8 + 3;
      } while( true );
    }
    if ((byte)(cVar4 - 0xbU) < 2) {
      iVar6 = (int)*(undefined8 *)(lVar10 + 0x20);
      uVar11 = *(undefined8 *)(*param_1 + 0x20);
      if (iVar6 == 0) {
        return (bool)cVar5;
      }
      iVar9 = 0;
      while( true ) {
        iVar1 = iVar9 + 1;
        uVar7 = FUN_00e8fa60(param_3,iVar9);
        if ((uint)((int)uVar11 * 2) <= uVar7) break;
        iVar9 = iVar1;
        if (iVar6 == iVar1) {
          return (bool)cVar5;
        }
      }
    }
    else if (cVar4 == '\x05') {
      return *(short *)((long)param_3 + 0x12) == 0x39;
    }
  }
  return false;
}

