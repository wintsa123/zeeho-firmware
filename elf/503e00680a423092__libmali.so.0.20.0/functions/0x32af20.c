// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032af20
// address: 0x32af20
// body: available
// range: 0x32af20-0x32b153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32b130 to 0x32a900 FUN_0032a900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032af20(long param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  
  switch(param_2) {
  case 0:
    uVar4 = *(uint *)(param_1 + 0x318);
    if (*(uint *)(param_1 + 0x28fd0) < *(uint *)(param_1 + 0x318)) {
      uVar4 = *(uint *)(param_1 + 0x28fd0);
    }
    goto joined_r0x0032af78;
  case 1:
  case 3:
    lVar7 = param_1 + 0x268;
    break;
  case 2:
    lVar7 = param_1 + (ulong)param_3 * 0x60 + 0xe8;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x32af5c);
    (*pcVar3)();
  }
  uVar4 = *(uint *)(lVar7 + 0x50);
  if (*(uint *)(param_1 + 0x28fd0) < *(uint *)(lVar7 + 0x50)) {
    uVar4 = *(uint *)(param_1 + 0x28fd0);
  }
joined_r0x0032af78:
  if (uVar4 <= param_4) {
    return;
  }
  FUN_00329680();
  if (*(uint *)(param_1 + 0x28fd0) <= param_4) {
    *(undefined1 *)((ulong)(param_2 + param_3) << 5) = 0;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x32b060);
    (*pcVar3)();
  }
  lVar8 = (ulong)(param_2 + param_3) * 0x20;
  lVar7 = 0;
  uVar5 = 0;
  *(undefined1 *)(*(long *)(param_1 + 0x28fd8) + lVar8 + (ulong)param_4 * 0xe0) = 1;
  if (*(uint *)(param_1 + 0x28fd0) != 0) {
    do {
      uVar5 = uVar5 + 1;
      cVar2 = *(char *)(*(long *)(param_1 + 0x28fd8) + lVar8 + lVar7);
      lVar7 = lVar7 + 0xe0;
      if (uVar4 <= uVar5) {
        if (cVar2 == '\0') {
          return;
        }
        uVar4 = 0;
        switch(param_2) {
        case 0:
          uVar4 = 0xff0000;
          break;
        case 1:
          uVar4 = 0x1000000;
          break;
        case 2:
          uVar4 = 0xf << (ulong)((param_3 & 7) << 2);
          break;
        case 3:
          uVar4 = 0x1ff0000;
        }
        uVar4 = uVar4 | *(uint *)(param_1 + 0x28fc8);
        *(uint *)(param_1 + 0x28fc8) = uVar4;
        uVar4 = uVar4 | *(uint *)(param_1 + 0x2d8b0);
        *(uint *)(param_1 + 0x43c) = *(uint *)(param_1 + 0x43c) & (uVar4 ^ 0xffffffff);
        if (*(uint *)(param_1 + 0x430) !=
            ((uVar4 | *(uint *)(param_1 + 0x2d8b4)) & *(uint *)(param_1 + 0x430))) {
          return;
        }
        if (*(char *)(param_1 + 0x2da2f) != '\0') {
          return;
        }
        if (*(char *)(param_1 + 0x2da30) != '\0') {
          return;
        }
        if (*(char *)(param_1 + 0x2da31) != '\0') {
          return;
        }
        piVar6 = *(int **)(param_1 + 0x2da38);
        if (*(int *)(param_1 + 0x2da44) != 0) {
          if (*piVar6 != 0) {
            return;
          }
          piVar1 = piVar6 + (ulong)(*(int *)(param_1 + 0x2da44) - 1) * 10 + 10;
          while (piVar6 = piVar6 + 10, piVar6 != piVar1) {
            if (*piVar6 != 0) {
              return;
            }
          }
        }
        FUN_0032a900(param_1);
        return;
      }
      if (cVar2 == '\0') {
        return;
      }
    } while (uVar5 != *(uint *)(param_1 + 0x28fd0));
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x32b03c);
  (*pcVar3)();
}

