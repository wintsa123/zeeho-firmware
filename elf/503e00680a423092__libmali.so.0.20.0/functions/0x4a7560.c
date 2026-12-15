// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_004a7560
// address: 0x4a7560
// body: available
// range: 0x4a7560-0x4a7777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a76e0 to 0x4cf6e0 FUN_004cf6e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a7774 to 0x4cf240 FUN_004cf240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a7560(long param_1,long param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  
  if (param_3 == 0) {
    if (param_1 != param_2) {
      if (*(int *)(param_1 + 0x48) != 0x43) {
        return 0;
      }
      if (*(int *)(param_2 + 0x48) != 0x43) {
        return 0;
      }
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
      iVar3 = FUN_0050b480(*(undefined4 *)(param_1 + 0x44));
      if (iVar3 == 4) {
        if (0 < iVar4) {
          iVar3 = 0;
          do {
            dVar8 = (double)FUN_004cf080(param_1,iVar3);
            iVar1 = iVar3 + 1;
            dVar9 = (double)FUN_004cf080(param_2,iVar3);
            if ((dVar8 != dVar9) && ((!NAN(dVar9) || (!NAN(dVar8))))) goto LAB_004a7590;
            iVar3 = iVar1;
          } while (iVar4 != iVar1);
        }
      }
      else {
        iVar3 = 0;
        if (0 < iVar4) {
          do {
            lVar6 = FUN_004cefe0(param_1,iVar3);
            iVar1 = iVar3 + 1;
            lVar7 = FUN_004cefe0(param_2,iVar3);
            if (lVar6 != lVar7) goto LAB_004a7590;
            iVar3 = iVar1;
          } while (iVar4 != iVar1);
        }
      }
    }
    uVar5 = 1;
  }
  else {
    if (param_3 == 1) {
      if (*(int *)(param_1 + 0x48) == 0x43) {
        iVar4 = FUN_0050b480(*(undefined4 *)(param_1 + 0x44));
        if (iVar4 == 1) {
          cVar2 = FUN_004cf240(param_1,0);
        }
        else {
          cVar2 = FUN_004cf6e0();
        }
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x48) == 0x43)) {
          iVar4 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
          uVar5 = 0;
          if (iVar4 == 1) {
LAB_004a7764:
            uVar5 = FUN_004cf240(param_2,uVar5);
            return uVar5;
          }
LAB_004a76d0:
          uVar5 = FUN_004cf6e0(param_2,uVar5);
          return uVar5;
        }
      }
    }
    else if (*(int *)(param_1 + 0x48) == 0x43) {
      iVar4 = FUN_0050b480(*(undefined4 *)(param_1 + 0x44));
      if (iVar4 == 1) {
        cVar2 = FUN_004cf240(param_1,1);
      }
      else {
        cVar2 = FUN_004cf6e0(param_1,0xffffffffffffffff);
      }
      if ((cVar2 != '\0') && (*(int *)(param_2 + 0x48) == 0x43)) {
        iVar4 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
        if (iVar4 == 1) {
          uVar5 = 1;
          goto LAB_004a7764;
        }
        uVar5 = 0xffffffffffffffff;
        goto LAB_004a76d0;
      }
    }
LAB_004a7590:
    uVar5 = 0;
  }
  return uVar5;
}

