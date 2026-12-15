// 功能：功能未能确认；函数体调用了 FUN_00e784cc、FUN_00770d8c。
// rea decompile_all
// name: FUN_00e43840
// address: 0xe43840
// body: available
// range: 0xe43840-0xe439bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe438c8 to 0x7f8f8c FUN_007f8f8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe43908 to 0xed17cc FUN_00ed17cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e43840(ulong *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar9 = *param_1 & 0xfffffffffffffff8;
  if (((uint)*param_1 >> 2 & 1) == 0) {
    cVar2 = FUN_00e784cc(uVar9 + 0x38,0xffffffff,0x24);
    if ((cVar2 == '\0') &&
       (((iVar3 = FUN_00770d8c(uVar9), iVar3 != 0 ||
         (cVar2 = FUN_00ed17cc(uVar9,0x24), cVar2 == '\0')) &&
        (cVar2 = FUN_00e784cc(uVar9 + 0x38,0xffffffff,0x25), cVar2 == '\0')))) {
      if (*(char *)(uVar9 + 0x17) < '\0') {
        plVar6 = (long *)FUN_00f0bbd4(uVar9);
        plVar7 = (long *)0x0;
        if (*(char *)(uVar9 + 0x17) < '\0') {
          auVar10 = FUN_00f0bbd4(uVar9);
          plVar7 = (long *)(auVar10._0_8_ + auVar10._8_8_);
        }
        if (plVar6 != plVar7) {
          uVar1 = *(uint *)(*plVar6 + 8);
          while( true ) {
            if (1 < uVar1) {
              return 0;
            }
            plVar6 = plVar6 + 2;
            if (plVar6 == plVar7) break;
            uVar1 = *(uint *)(*plVar6 + 8);
          }
        }
      }
      uVar4 = FUN_00ed17cc(uVar9,0x25);
      return uVar4;
    }
  }
  else {
    cVar2 = FUN_00e784cc(uVar9 + 0x38,0xffffffff,0x24);
    if (cVar2 != '\0') {
      return 1;
    }
    if (*(char *)(uVar9 + 0x17) < '\0') {
      lVar5 = FUN_00f0bbd4(uVar9);
      if (*(char *)(uVar9 + 0x17) < '\0') {
        auVar10 = FUN_00f0bbd4(uVar9);
        lVar8 = auVar10._0_8_ + auVar10._8_8_;
      }
      else {
        lVar8 = 0;
      }
      if ((int)(lVar8 - lVar5 >> 4) != 0) goto LAB_00e438b8;
    }
    cVar2 = FUN_00ed17cc(uVar9,0x24);
    if (cVar2 == '\0') {
LAB_00e438b8:
      uVar4 = FUN_007f8f8c(uVar9,0x25);
      return uVar4;
    }
  }
  return 1;
}

