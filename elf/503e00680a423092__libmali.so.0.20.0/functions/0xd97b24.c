// 功能：功能未能确认；函数体调用了 FUN_00d969d4、FUN_00e939c8。
// rea decompile_all
// name: FUN_00d97b24
// address: 0xd97b24
// body: available
// range: 0xd97b24-0xd97d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d97b24(long *param_1,long *param_2,char param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined1 auStack_8 [8];
  
  lVar9 = *param_1;
  if ((char)param_2[2] == '\t') {
    return param_2;
  }
  cVar4 = FUN_00d969d4(param_2);
  if (cVar4 != '\0') {
LAB_00d97c3c:
    plVar6 = (long *)FUN_00e939c8(lVar9);
    return plVar6;
  }
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(char *)(lVar9 + 8) == '\x10')) {
    iVar3 = (int)*(undefined8 *)(lVar9 + 0x20);
    iVar8 = 0;
    if (iVar3 != 0) {
      do {
        iVar1 = iVar8 + 1;
        lVar7 = FUN_00e98888(param_2,iVar8);
        if ((lVar7 != 0) &&
           ((cVar4 = FUN_00e8e9b0(), cVar4 != '\0' || (*(char *)(lVar7 + 0x10) == '\t'))))
        goto LAB_00d97c3c;
        iVar8 = iVar1;
      } while (iVar1 != iVar3);
    }
  }
  if ((char)param_1[2] != '\t') {
    cVar4 = FUN_00d969d4(param_1);
    if (cVar4 != '\0') {
      plVar6 = (long *)FUN_00e98624(*param_1);
      return plVar6;
    }
    if (param_1 == param_2) {
      if (param_3 != '\0') {
        plVar6 = (long *)FUN_00e985c8(lVar9,1,0);
        return plVar6;
      }
    }
    else {
      cVar4 = FUN_009be04c(auStack_8,param_2);
      if (cVar4 == '\0') {
        lVar7 = lVar9;
        if (*(char *)(lVar9 + 8) == '\x10') {
          lVar7 = **(long **)(lVar9 + 0x10);
        }
        cVar4 = FUN_00f04408(lVar7,1);
        if (cVar4 == '\0') {
          bVar2 = *(byte *)(param_2 + 2);
          if (bVar2 < 0x18) {
            if (bVar2 != 5) {
              return (long *)0x0;
            }
            uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
          }
          else {
            uVar5 = bVar2 - 0x18;
          }
          if ((uVar5 != 0x26) || (plVar6 = (long *)FUN_00d96588(param_2), plVar6 == (long *)0x0)) {
            return (long *)0x0;
          }
          lVar7 = *plVar6;
          if (*(char *)(lVar7 + 8) == '\x10') {
            lVar7 = **(long **)(lVar7 + 0x10);
          }
          cVar4 = FUN_00f04408(lVar7,1);
          if (cVar4 == '\0') {
            return (long *)0x0;
          }
        }
      }
      if (param_3 != '\0') {
        return param_1;
      }
    }
  }
  plVar6 = (long *)FUN_00e98624(lVar9);
  return plVar6;
}

