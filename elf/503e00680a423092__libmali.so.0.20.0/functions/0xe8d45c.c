// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00e8d45c
// address: 0xe8d45c
// body: available
// range: 0xe8d45c-0xe8d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe8d620 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe8d6e0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8d45c(ulong *param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  
  puVar1 = param_1 + 2;
  uVar2 = (uint)param_1[1];
  if (uVar2 < 0x41) {
    uVar5 = *param_1;
    if (uVar5 == param_1[2]) {
      if (uVar5 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f)) {
LAB_00e8d690:
        if (7 < (ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18))) {
          builtin_strncpy(*(char **)(param_2 + 0x18),"full-set",8);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
          return;
        }
        uVar8 = 8;
        pcVar6 = "full-set";
        goto LAB_00e8d6d0;
      }
LAB_00e8d4a8:
      if (uVar5 == 0) goto LAB_00e8d654;
      goto LAB_00e8d4b4;
    }
    if (param_1[2] == uVar5) goto LAB_00e8d4a8;
LAB_00e8d580:
    pcVar6 = *(char **)(param_2 + 0x18);
    if (*(char **)(param_2 + 0x10) != pcVar6) goto LAB_00e8d590;
LAB_00e8d4c4:
    param_2 = FUN_0101f278(param_2,"[",1);
    FUN_00fe337c(param_1,param_2,1);
    puVar7 = *(undefined1 **)(param_2 + 0x18);
    if (puVar7 == *(undefined1 **)(param_2 + 0x10)) {
LAB_00e8d5cc:
      param_2 = FUN_0101f278(param_2,&DAT_011b5b90,1);
      FUN_00fe337c(puVar1,param_2,1);
      puVar7 = *(undefined1 **)(param_2 + 0x18);
      if (*(undefined1 **)(param_2 + 0x10) == puVar7) goto LAB_00e8d604;
      goto LAB_00e8d534;
    }
  }
  else {
    cVar3 = FUN_00fd9568(param_1,puVar1);
    if (cVar3 == '\0') {
      cVar3 = FUN_00fd9568(param_1,puVar1);
      if (cVar3 == '\0') goto LAB_00e8d580;
    }
    else {
      uVar4 = FUN_00fda17c(param_1);
      if (uVar2 == uVar4) goto LAB_00e8d690;
    }
    uVar4 = FUN_00fd9f6c(param_1);
    if (uVar2 == uVar4) {
LAB_00e8d654:
      if (8 < (ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18))) {
        builtin_strncpy(*(char **)(param_2 + 0x18),"empty-set",9);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
        return;
      }
      uVar8 = 9;
      pcVar6 = "empty-set";
LAB_00e8d6d0:
      FUN_0101f278(param_2,pcVar6,uVar8);
      return;
    }
LAB_00e8d4b4:
    pcVar6 = *(char **)(param_2 + 0x18);
    if (pcVar6 == *(char **)(param_2 + 0x10)) goto LAB_00e8d4c4;
LAB_00e8d590:
    *pcVar6 = '[';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
    FUN_00fe337c(param_1,param_2,1);
    puVar7 = *(undefined1 **)(param_2 + 0x18);
    if (puVar7 == *(undefined1 **)(param_2 + 0x10)) goto LAB_00e8d5cc;
  }
  *puVar7 = 0x2c;
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  FUN_00fe337c(puVar1,param_2,1);
  puVar7 = *(undefined1 **)(param_2 + 0x18);
  if (*(undefined1 **)(param_2 + 0x10) == puVar7) {
LAB_00e8d604:
    FUN_0101f278(param_2,&DAT_0130d950,1);
    return;
  }
LAB_00e8d534:
  *puVar7 = 0x29;
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  return;
}

