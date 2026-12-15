// 功能：功能未能确认；可见对 std::generic_category 的调用。
// rea decompile_all
// name: FUN_01015de0
// address: 0x1015de0
// body: available
// range: 0x1015de0-0x10160ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01015de0(undefined8 *param_1,char *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 auStack_28 [8];
  char *local_20;
  char *local_18;
  long local_10;
  undefined1 *local_8;
  
  pcVar8 = (char *)param_1[5];
  if ((pcVar8 == (char *)param_1[6]) || (cVar1 = *pcVar8, (cVar1 - 0x2bU & 0xfd) != 0)) {
    *param_2 = ' ';
    pbVar3 = (byte *)param_1[5];
    if (pbVar3 != (byte *)param_1[6]) goto LAB_01015e30;
LAB_01015e48:
    *param_3 = 0;
    cVar1 = *param_2;
  }
  else {
    param_1[5] = pcVar8 + 1;
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
    *param_2 = cVar1;
    pbVar3 = (byte *)param_1[5];
    if (pbVar3 == (byte *)param_1[6]) goto LAB_01015e48;
LAB_01015e30:
    bVar2 = *pbVar3;
    if (8 < (bVar2 - 0x31 & 0xff)) goto LAB_01015e48;
    param_1[5] = pbVar3 + 1;
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
    *param_3 = bVar2 - 0x30;
    cVar1 = *param_2;
  }
  if (cVar1 == ' ') {
    pcVar5 = (char *)param_1[5];
    if ((pcVar5 == (char *)param_1[6]) || (cVar1 = *pcVar5, (cVar1 - 0x2bU & 0xfd) != 0)) {
      *param_2 = ' ';
    }
    else {
      param_1[5] = pcVar5 + 1;
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
      *param_2 = cVar1;
    }
  }
  pcVar6 = (char *)param_1[6];
  for (pcVar5 = (char *)param_1[5]; pcVar5 != pcVar6; pcVar5 = pcVar5 + 1) {
    if ((*pcVar5 != '\t') && (*pcVar5 != ' ')) {
      param_1[5] = pcVar5;
      if (*pcVar5 == '#') goto LAB_010160ac;
      goto LAB_01015e8c;
    }
  }
  param_1[5] = pcVar5;
  pcVar6 = pcVar5;
  if (*pcVar5 != '#') {
LAB_01015f4c:
    local_10 = (long)pcVar6 - (long)pcVar8;
    local_20 = (char *)CONCAT44(local_20._4_4_,0x13);
    local_8 = &DAT_0140e830;
    local_18 = pcVar8;
    FUN_010158d0(param_1 + 10,&local_20);
    *param_4 = 1;
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0101372c(local_8 + -0x18,auStack_28);
    }
    return 1;
  }
LAB_010160ac:
  pcVar6 = pcVar5;
  while( true ) {
    pcVar6 = (char *)FUN_0101361c(param_1,pcVar6);
    pcVar5 = (char *)param_1[5];
    if (pcVar6 == pcVar5) break;
    param_1[5] = pcVar6;
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + 1;
  }
  pcVar6 = (char *)param_1[6];
  if (pcVar5 == pcVar6) goto LAB_01015f4c;
LAB_01015e8c:
  if (*pcVar5 == '\r') {
    pcVar8 = pcVar5 + 1;
    if (pcVar6 == pcVar8) goto LAB_01016064;
    if (pcVar5[1] == '\n') {
      pcVar8 = pcVar5 + 2;
    }
  }
  else {
    if (*pcVar5 != '\n') goto LAB_01015ea0;
    pcVar8 = pcVar5 + 1;
  }
  if (pcVar5 != pcVar8) {
LAB_01016064:
    param_1[5] = pcVar8;
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    return 1;
  }
LAB_01015ea0:
  local_10 = CONCAT62(local_10._2_6_,0x100);
  local_20 = "Expected a line break after block scalar header";
  local_10 = CONCAT71(local_10._1_7_,3);
  if (pcVar6 <= pcVar5) {
    param_1[5] = pcVar6 + -1;
  }
  puVar7 = (undefined4 *)param_1[0x2b];
  if (puVar7 != (undefined4 *)0x0) {
    uVar4 = std::generic_category();
    *(undefined8 *)(puVar7 + 2) = uVar4;
    *puVar7 = 0x16;
  }
  if (*(char *)((long)param_1 + 0x4a) == '\0') {
    FUN_01002488(*param_1,param_1[5],0,&local_20,0,0,0,0,*(undefined1 *)((long)param_1 + 0x4b));
  }
  *(undefined1 *)((long)param_1 + 0x4a) = 1;
  return 0;
}

