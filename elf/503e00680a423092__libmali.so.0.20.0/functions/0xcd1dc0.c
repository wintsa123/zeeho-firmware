// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cd1dc0
// address: 0xcd1dc0
// body: available
// range: 0xcd1dc0-0xcd1ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cd1dc0(long param_1)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  lVar3 = FUN_00e7d0bc();
  iVar8 = 0;
  lVar5 = *(long *)(param_1 + 0x30);
LAB_00cd1de0:
  if (lVar5 == 0) goto LAB_00cd1eb8;
LAB_00cd1de4:
  lVar7 = lVar3;
  if (lVar3 == lVar5 + -0x18) {
    return iVar8;
  }
  do {
    lVar6 = *(long *)(lVar7 + 0x18);
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcd1ea4);
      (*pcVar2)();
    }
    lVar3 = lVar6 + -0x18;
    if (*(long *)(lVar6 + -0x10) == 0) {
LAB_00cd1e24:
      uVar1 = *(byte *)(lVar6 + -8) - 0x18;
      if (uVar1 < 0x34) {
        if ((uVar1 < 0x32) && (uVar1 != 10)) {
LAB_00cd1e44:
          if (*(char *)(*(long *)(lVar6 + -0x18) + 8) != '\n') {
            if ((((*(byte *)(lVar6 + -8) != 0x4f) || (lVar5 = *(long *)(lVar6 + -0x30), lVar5 == 0))
                || (*(char *)(lVar5 + 0x10) != '\0')) ||
               (((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar5 + 0x24) - 0x22U))))
            {
              iVar8 = iVar8 + 1;
            }
            FUN_00ecdbac(lVar3);
            lVar5 = *(long *)(param_1 + 0x30);
            lVar3 = lVar7;
            goto LAB_00cd1de0;
          }
        }
      }
      else if (uVar1 != 0x41) goto LAB_00cd1e44;
      lVar5 = *(long *)(param_1 + 0x30);
    }
    else if (*(char *)(*(long *)(lVar6 + -0x18) + 8) != '\n') {
      uVar4 = FUN_00e939c8();
      FUN_00f11284(lVar3,uVar4);
      goto LAB_00cd1e24;
    }
    if (lVar5 != 0) goto LAB_00cd1de4;
LAB_00cd1eb8:
    lVar7 = lVar3;
    if (lVar3 == 0) {
      return iVar8;
    }
  } while( true );
}

