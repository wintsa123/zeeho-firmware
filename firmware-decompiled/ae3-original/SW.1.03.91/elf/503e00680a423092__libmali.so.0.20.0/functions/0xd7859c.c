// 功能：功能未能确认；检查条件 param_1 != 0x20。
// rea decompile_all
// name: FUN_00d7859c
// address: 0xd7859c
// body: available
// range: 0xd7859c-0xd78887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd786b0 to 0xe9ba8c FUN_00e9ba8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd78884 to 0xd78008 FUN_00d78008 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7859c(int param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  short sVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  
LAB_00d785c8:
  cVar4 = (char)param_2[2];
  plVar3 = param_3;
  while (plVar2 = param_2, cVar4 != '\x05') {
    if ((char)plVar3[2] != '\x05') goto LAB_00d7868c;
    param_1 = FUN_00ed61b8(param_1);
    cVar4 = (char)plVar3[2];
    param_2 = plVar3;
    plVar3 = plVar2;
  }
  cVar4 = FUN_00e8e9b0(plVar3);
  if (cVar4 != '\0') {
    if (*(short *)((long)plVar2 + 0x12) == 0x2f) {
      uVar6 = FUN_00ea1bbc(param_4,*plVar2);
      param_2 = (long *)FUN_00e9addc(plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3
                                           ],uVar6,0);
      param_3 = (long *)FUN_00e98624(*param_2);
      goto LAB_00d785c8;
    }
    if ((*(short *)((long)plVar2 + 0x12) == 0x2e) &&
       (lVar5 = FUN_00ea1bbc(param_4,*(undefined8 *)
                                      plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) *
                                             -3]), *plVar2 == lVar5)) {
      param_2 = (long *)plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3];
      param_3 = (long *)FUN_00e98624(*param_2);
      goto LAB_00d785c8;
    }
  }
  if (((char)plVar3[2] != '\x05') ||
     (sVar1 = *(short *)((long)plVar3 + 0x12), sVar1 != *(short *)((long)plVar2 + 0x12))) {
LAB_00d78680:
    if (((param_1 - 0x20U < 2) && (*(short *)((long)plVar2 + 0x12) == 0x1c)) &&
       (cVar4 = FUN_00e8e9b0(plVar3), cVar4 != '\0')) {
      uVar6 = FUN_00d7859c(param_1,plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3],
                           plVar3,param_4,param_5);
      uVar7 = FUN_00d7859c(param_1,plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3 +
                                          3],plVar3,param_4,param_5);
      uVar8 = 0x1b;
      if (param_1 != 0x20) {
        uVar8 = 0x1c;
      }
      FUN_00d78008(uVar8,uVar6,uVar7,param_4);
      return;
    }
LAB_00d7868c:
    FUN_00e9ba8c(param_1,plVar2,plVar3,0);
    return;
  }
  if (sVar1 == 0x2f) {
    uVar6 = FUN_00ea1bbc(param_4,*plVar2);
    param_2 = (long *)FUN_00e9addc(plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3],
                                   uVar6,0);
    param_3 = (long *)FUN_00e9addc(plVar3[((ulong)*(uint *)((long)plVar3 + 0x14) & 0xfffffff) * -3],
                                   uVar6,0);
  }
  else {
    if ((sVar1 != 0x2e) ||
       (lVar5 = FUN_00ea1bbc(param_4,*(undefined8 *)
                                      plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) *
                                             -3]), *plVar2 != lVar5)) goto LAB_00d78680;
    param_2 = (long *)plVar2[((ulong)*(uint *)((long)plVar2 + 0x14) & 0xfffffff) * -3];
    param_3 = (long *)plVar3[((ulong)*(uint *)((long)plVar3 + 0x14) & 0xfffffff) * -3];
    if (*param_2 != *param_3) goto LAB_00d78680;
  }
  goto LAB_00d785c8;
}

