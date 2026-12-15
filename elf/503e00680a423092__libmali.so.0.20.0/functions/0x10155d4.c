// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_010155d4
// address: 0x10155d4
// body: available
// range: 0x10155d4-0x10158cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010155d4(long param_1,char param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  char *pcVar4;
  long *plVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  char *local_18;
  long local_10;
  undefined1 *local_8;
  
  pcVar10 = *(char **)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x3c);
  pcVar9 = *(char **)(param_1 + 0x30);
  if (param_2 == '\0') {
    pcVar4 = pcVar10 + 1;
    *(char **)(param_1 + 0x28) = pcVar4;
    *(int *)(param_1 + 0x3c) = iVar1 + 1;
LAB_010156a4:
    do {
      cVar3 = *pcVar4;
      if (pcVar9 <= pcVar4 + 1) goto LAB_01015704;
      while (cVar3 != '\'') {
        pcVar4 = (char *)FUN_0101361c(param_1,pcVar4);
        pcVar9 = *(char **)(param_1 + 0x30);
        pcVar6 = *(char **)(param_1 + 0x28);
        if (pcVar6 == pcVar4) {
LAB_01015728:
          if (pcVar9 == pcVar6) goto LAB_01015890;
          if (*pcVar6 == '\r') {
            pcVar4 = pcVar6 + 1;
            if (pcVar9 != pcVar4) {
              if (pcVar6[1] == '\n') {
                pcVar4 = pcVar6 + 2;
              }
              goto LAB_01015840;
            }
          }
          else {
            if (*pcVar6 != '\n') {
LAB_01015744:
              pcVar7 = pcVar6 + 1;
              goto LAB_01015748;
            }
            pcVar4 = pcVar6 + 1;
LAB_01015840:
            pcVar7 = pcVar6 + 1;
            if (pcVar6 == pcVar4) goto LAB_01015748;
          }
          *(char **)(param_1 + 0x28) = pcVar4;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          goto LAB_010156a4;
        }
        while( true ) {
          if (pcVar9 == pcVar4) goto LAB_01015744;
          *(char **)(param_1 + 0x28) = pcVar4;
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          cVar3 = *pcVar4;
          if (pcVar4 + 1 < pcVar9) break;
LAB_01015704:
          if (cVar3 == '\'') goto LAB_01015658;
          pcVar4 = (char *)FUN_0101361c(param_1,pcVar4);
          pcVar9 = *(char **)(param_1 + 0x30);
          pcVar6 = *(char **)(param_1 + 0x28);
          if (pcVar6 == pcVar4) goto LAB_01015728;
        }
      }
      if (pcVar4[1] != '\'') goto LAB_01015658;
      pcVar4 = pcVar4 + 2;
      *(char **)(param_1 + 0x28) = pcVar4;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 2;
    } while( true );
  }
  *(char **)(param_1 + 0x28) = pcVar10 + 1;
  pcVar6 = pcVar10;
  uVar2 = local_20;
  for (pcVar4 = pcVar10 + 1; pcVar4 != pcVar9; pcVar4 = pcVar4 + 1) {
    local_20._4_4_ = (undefined4)((ulong)uVar2 >> 0x20);
    if (pcVar6[1] != '\"') {
      pcVar6 = pcVar6 + 2;
      do {
        pcVar4 = pcVar6;
        *(char **)(param_1 + 0x28) = pcVar4;
        if (pcVar4 == pcVar9) goto LAB_01015658;
        pcVar6 = pcVar4 + 1;
      } while (*pcVar4 != '\"');
    }
    if (pcVar4[-1] != '\\') goto LAB_01015658;
    local_20 = (char *)uVar2;
    cVar3 = FUN_010136c8(pcVar10 + 1,pcVar4);
    if (cVar3 == '\0') goto LAB_01015658;
    *(char **)(param_1 + 0x28) = pcVar4 + 1;
    pcVar6 = pcVar4;
    uVar2 = local_20;
  }
  pcVar4 = pcVar9;
LAB_01015658:
  if (pcVar4 == pcVar9) {
LAB_01015890:
    local_20 = "Expected quote at end of scalar";
    local_10 = CONCAT62(local_10._2_6_,0x100);
    local_10 = CONCAT71(local_10._1_7_,3);
    FUN_01013774(param_1,&local_20);
    return 0;
  }
  pcVar7 = pcVar4 + 1;
LAB_01015748:
  *(char **)(param_1 + 0x28) = pcVar7;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  local_10 = (long)pcVar7 - (long)pcVar10;
  local_20 = (char *)CONCAT44(local_20._4_4_,0x12);
  local_8 = &DAT_0140e830;
  local_18 = pcVar10;
  plVar5 = (long *)FUN_005c90c4(param_1 + 0x50,0x30,0x10);
  *(undefined4 *)(plVar5 + 2) = (undefined4)local_20;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[3] = (long)local_18;
  plVar5[4] = local_10;
  std::string::string((string *)(plVar5 + 5),(string *)&local_8);
  lVar8 = *(long *)(param_1 + 0xb8);
  plVar5[1] = param_1 + 0xb8;
  *plVar5 = lVar8;
  *(long **)(lVar8 + 8) = plVar5;
  *(long **)(param_1 + 0xb8) = plVar5;
  FUN_01013b94(param_1,plVar5,iVar1,0);
  *(undefined1 *)(param_1 + 0x49) = 0;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101372c(local_8 + -0x18,auStack_28);
  }
  return 1;
}

