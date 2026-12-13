// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00955060
// address: 0x955060
// body: available
// range: 0x955060-0x9551b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00955060(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 local_8;
  
  pcVar7 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
  if (pcVar7 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x95509c);
    (*pcVar7)();
  }
  lVar4 = (*pcVar7)(*(long **)(param_1 + 0x70));
  if (*(char *)(lVar4 + 0x2f0) != '\0') {
    lVar4 = *(long *)(param_2 + 0x10);
    if (lVar4 != param_2 + 8) {
      do {
        if (lVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x955110);
          (*pcVar7)();
        }
        lVar10 = lVar4 + -0x38;
        if (((*(byte *)(lVar4 + -0x18) >> 6 == 2) && (cVar2 = FUN_00ec8d54(lVar10), cVar2 == '\0'))
           && ((*(byte *)(lVar4 + 0x18) & 1) != 0)) {
          uVar1 = *(byte *)(lVar4 + -0x18) & 0xf;
          if (((uVar1 - 7 < 2) || ((uVar1 + 0xf & 0xf) < 3)) &&
             ((*(byte *)(*(long *)(lVar4 + -0x50) + 0x10) < 4 &&
              (lVar8 = *(long *)(lVar4 + -0x30), lVar8 != 0)))) {
            iVar9 = 0;
            do {
              lVar5 = FUN_00f0b6b8(lVar8);
              if (0x10 < *(byte *)(lVar5 + 0x10)) {
                lVar5 = 0;
              }
              iVar3 = FUN_0094edb4(lVar5);
              lVar8 = *(long *)(lVar8 + 8);
              iVar9 = iVar9 + iVar3;
            } while (lVar8 != 0);
            if (iVar9 != 0) {
              local_8 = FUN_00babe60(*(undefined8 *)(param_1 + 0x70),lVar10);
              plVar6 = (long *)FUN_00954da0(param_1 + 200,&local_8);
              *plVar6 = lVar10;
              *(int *)(plVar6 + 1) = iVar9;
            }
          }
        }
        lVar4 = *(long *)(lVar4 + 8);
      } while (param_2 + 8 != lVar4);
    }
  }
  return;
}

