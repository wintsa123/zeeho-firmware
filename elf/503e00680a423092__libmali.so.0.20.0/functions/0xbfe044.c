// 功能：功能未能确认；函数体调用了 FUN_005c7e10、FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00bfe044
// address: 0xbfe044
// body: available
// range: 0xbfe044-0xbfe29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbfe290 to 0xecee6c FUN_00ecee6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bfe044(ulong *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 *param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar3 = FUN_005c7e10(param_4,param_3);
  uVar6 = *param_1;
  uVar7 = lVar3 + 7U >> 3;
  uVar8 = param_1[1] - param_2;
  if (uVar8 <= uVar7) {
    uVar9 = param_1[2];
    plVar4 = (long *)FUN_00f0b6b8(uVar9 & 0xfffffffffffffff8);
    if ((char)plVar4[2] == '7') {
      if ((((*(ushort *)((long)plVar4 + 0x12) & 1) == 0) &&
          (lVar3 = FUN_005c7e10(param_4,*plVar4), lVar3 + 7U >> 3 <= uVar7)) &&
         (param_2 <= *param_1)) {
        lVar3 = *plVar4;
        cVar2 = *(char *)(lVar3 + 8);
        if (cVar2 != '\x10') {
          if ((uVar8 == uVar7) && (uVar6 == param_2)) {
            *param_5 = 1;
            lVar3 = *plVar4;
            cVar2 = *(char *)(lVar3 + 8);
          }
          if (cVar2 == '\v') {
            uVar1 = *(uint *)(lVar3 + 8);
LAB_00bfe1b8:
            lVar3 = FUN_005c7e10(param_4,lVar3);
            return (ulong)((lVar3 + 7U & 0xfffffffffffffff8) <= (ulong)(uVar1 >> 8));
          }
        }
        if (((uVar8 == uVar7) && (uVar6 == param_2)) &&
           (cVar2 = FUN_00bfbf88(param_4,param_3,lVar3), cVar2 != '\0')) {
          return 1;
        }
      }
    }
    else if ((char)plVar4[2] == '8') {
      lVar3 = *(long *)plVar4[-6];
      if ((((*(ushort *)((long)plVar4 + 0x12) & 1) == 0) &&
          (lVar5 = FUN_005c7e10(param_4,lVar3), lVar5 + 7U >> 3 <= uVar7)) && (param_2 <= *param_1))
      {
        cVar2 = *(char *)(lVar3 + 8);
        if (cVar2 != '\x10') {
          if ((uVar8 == uVar7) && (uVar6 == param_2)) {
            *param_5 = 1;
            cVar2 = *(char *)(lVar3 + 8);
          }
          if (cVar2 == '\v') {
            uVar1 = *(uint *)(lVar3 + 8);
            goto LAB_00bfe1b8;
          }
        }
        if (((uVar8 == uVar7) && (uVar6 == param_2)) &&
           (cVar2 = FUN_00bfbf88(param_4,lVar3,param_3), cVar2 != '\0')) {
          return 1;
        }
      }
    }
    else {
      cVar2 = FUN_00bfdff4();
      if (cVar2 == '\0') {
        cVar2 = FUN_00754138(plVar4);
        if (cVar2 != '\0') {
          uVar6 = FUN_00ecee6c(plVar4);
          return uVar6;
        }
      }
      else {
        cVar2 = FUN_007f31dc(plVar4);
        if ((cVar2 == '\0') &&
           (*(byte *)(plVar4[((ulong)*(uint *)((long)plVar4 + 0x14) & 0xfffffff) * -3 + 6] + 0x10) <
            0x11)) {
          return uVar9 >> 2 & 1;
        }
      }
    }
  }
  return 0;
}

