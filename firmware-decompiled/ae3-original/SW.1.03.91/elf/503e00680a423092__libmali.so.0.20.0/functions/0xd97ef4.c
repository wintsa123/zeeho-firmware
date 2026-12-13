// 功能：功能未能确认；函数体调用了 FUN_00e99134、FUN_00e98888。
// rea decompile_all
// name: FUN_00d97ef4
// address: 0xd97ef4
// body: available
// range: 0xd97ef4-0xd9817b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd98160 to 0x846f50 FUN_00846f50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d97ef4(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  
  if (*(char *)(param_2 + 0x10) == '5') {
    if (*(long *)(param_2 + -0x30) == 0) {
      return 0;
    }
    *(long *)*param_1 = *(long *)(param_2 + -0x30);
    plVar7 = *(long **)(param_2 + -0x18);
    if (*(byte *)(plVar7 + 2) != 0xd) {
      if (*(char *)(*plVar7 + 8) != '\x10') {
        return 0;
      }
      if (0x10 < *(byte *)(plVar7 + 2)) {
        return 0;
      }
      lVar5 = FUN_00e99134(plVar7);
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\r')) {
        uVar6 = 0;
        iVar8 = 0;
        iVar2 = (int)*(undefined8 *)(*plVar7 + 0x20);
        if (iVar2 == 0) {
          return 0;
        }
        do {
          lVar5 = FUN_00e98888(plVar7,iVar8);
          if (lVar5 == 0) {
            return 0;
          }
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\r') {
              return 0;
            }
            uVar6 = 1;
            cVar3 = FUN_00846f50(lVar5 + 0x18);
            if (cVar3 == '\0') {
              return 0;
            }
          }
          iVar8 = iVar8 + 1;
          if (iVar2 == iVar8) {
            return uVar6;
          }
        } while( true );
      }
      goto LAB_00d98150;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0x1d) {
      return 0;
    }
    lVar5 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (lVar5 == 0) {
      return 0;
    }
    *(long *)*param_1 = lVar5;
    plVar7 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((char)plVar7[2] != '\r') {
      if (*(char *)(*plVar7 + 8) != '\x10') {
        return 0;
      }
      lVar5 = FUN_00e99134(plVar7);
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\r')) {
        uVar6 = 0;
        iVar8 = 0;
        iVar2 = (int)*(undefined8 *)(*plVar7 + 0x20);
        if (iVar2 != 0) {
          do {
            lVar5 = FUN_00e98888(plVar7,iVar8);
            if (lVar5 == 0) {
              return 0;
            }
            if (*(char *)(lVar5 + 0x10) != '\t') {
              if (*(char *)(lVar5 + 0x10) != '\r') {
                return 0;
              }
              uVar1 = *(uint *)(lVar5 + 0x20);
              if (uVar1 < 0x41) {
                if (*(long *)(lVar5 + 0x18) != 1L << ((ulong)(uVar1 - 1) & 0x3f)) {
                  return 0;
                }
              }
              else {
                uVar1 = uVar1 - 1;
                if ((1L << (uVar1 & 0x3f) &
                    *(ulong *)(*(long *)(lVar5 + 0x18) + (ulong)(uVar1 >> 6) * 8)) == 0) {
                  return 0;
                }
                uVar4 = FUN_00fda110(lVar5 + 0x18);
                if (uVar1 != uVar4) {
                  return 0;
                }
              }
              uVar6 = 1;
            }
            iVar8 = iVar8 + 1;
          } while (iVar2 != iVar8);
        }
        return uVar6;
      }
LAB_00d98150:
      uVar6 = FUN_00846f50(lVar5 + 0x18);
      return uVar6;
    }
  }
  uVar1 = *(uint *)(plVar7 + 4);
  if (uVar1 < 0x41) {
    return (ulong)(plVar7[3] == 1L << ((ulong)(uVar1 - 1) & 0x3f));
  }
  uVar1 = uVar1 - 1;
  if (((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)(plVar7[3] + (ulong)(uVar1 >> 6) * 8)) == 0) ||
     (uVar4 = FUN_00fda110(plVar7 + 3), uVar1 != uVar4)) {
    return 0;
  }
  return 1;
}

