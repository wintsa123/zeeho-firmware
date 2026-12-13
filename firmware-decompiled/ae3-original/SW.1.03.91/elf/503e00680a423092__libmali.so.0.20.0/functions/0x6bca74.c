// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_006bca74
// address: 0x6bca74
// body: available
// range: 0x6bca74-0x6bcf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bca74(long param_1,long param_2,long *param_3)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *extraout_x1;
  undefined8 *puVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  void *__dest;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  char local_18 [8];
  char local_10 [8];
  char local_8 [8];
  
  lVar3 = param_2 + 0xd0;
  local_10[0] = ']';
  local_10[1] = '\0';
  builtin_strncpy(local_8,"    ",5);
  local_18[0] = '[';
  local_18[1] = '\0';
  uVar2 = FUN_006d16b4(param_2);
  *(undefined2 *)(param_1 + 0x34) = uVar2;
  if (DAT_013e0558 != '\0') {
    lVar13 = 0;
    puVar7 = &DAT_013e04c0;
    lVar4 = lVar3;
    do {
      puVar8 = (undefined8 *)(lVar4 + 8);
      cVar1 = FUN_006cc2f4(*(undefined4 *)(lVar4 + 8),puVar7);
      if (cVar1 == '\0') {
        if (lVar13 != 0) goto LAB_006bcbd4;
        FUN_006b67d4(param_1,puVar8,param_3);
        puVar8 = extraout_x1;
        lVar13 = lVar4;
      }
      lVar4 = lVar4 + 0xd0;
      puVar7 = puVar8;
    } while (lVar4 != param_2 + 0x270);
    if ((lVar13 != 0) && (DAT_013e0558 != '\0')) {
      lVar3 = (**(code **)(*param_3 + 0x40))(param_3);
      lVar11 = param_3[1];
      lVar10 = param_3[3];
      FUN_006bb684(param_1,lVar13 + 8,param_3);
      lVar4 = (**(code **)(*param_3 + 0x40))(param_3);
      pcVar9 = (char *)param_3[3];
      if (*(long *)(lVar13 + 0xb8) != 0) {
        FUN_006b6550(param_1,lVar13,param_3,lVar3 + (lVar10 - lVar11),pcVar9 + (lVar4 - param_3[1]))
        ;
        pcVar9 = (char *)param_3[3];
      }
      if ((char *)param_3[2] == pcVar9) goto LAB_006bcd34;
      goto LAB_006bcba4;
    }
  }
LAB_006bcbd4:
  sVar5 = strlen(local_8);
  pcVar12 = (char *)param_3[2];
  pcVar9 = (char *)param_3[3];
  uVar14 = (long)pcVar12 - (long)pcVar9;
  if (uVar14 < sVar5) {
    plVar6 = (long *)FUN_0101f278(param_3,local_8,sVar5);
    pcVar12 = (char *)plVar6[2];
    pcVar9 = (char *)plVar6[3];
    sVar5 = strlen(local_18);
    if ((ulong)((long)pcVar12 - (long)pcVar9) < sVar5) goto LAB_006bcde0;
LAB_006bcc20:
    if (sVar5 != 0) {
      memcpy(pcVar9,local_18,sVar5);
      pcVar12 = (char *)plVar6[2];
      pcVar9 = (char *)(plVar6[3] + sVar5);
      plVar6[3] = (long)pcVar9;
    }
    if (pcVar9 != pcVar12) goto LAB_006bcc2c;
LAB_006bce00:
    FUN_0101f278(plVar6,"\n",1);
  }
  else {
    if (sVar5 != 0) {
      memcpy(pcVar9,local_8,sVar5);
      pcVar12 = (char *)param_3[2];
      pcVar9 = (char *)(param_3[3] + sVar5);
      param_3[3] = (long)pcVar9;
      uVar14 = (long)pcVar12 - (long)pcVar9;
    }
    sVar5 = strlen(local_18);
    plVar6 = param_3;
    if (sVar5 <= uVar14) goto LAB_006bcc20;
LAB_006bcde0:
    plVar6 = (long *)FUN_0101f278(plVar6,local_18,sVar5);
    pcVar9 = (char *)plVar6[3];
    if (pcVar9 == (char *)plVar6[2]) goto LAB_006bce00;
LAB_006bcc2c:
    *pcVar9 = '\n';
    plVar6[3] = plVar6[3] + 1;
  }
  do {
    lVar4 = lVar3 + 8;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    FUN_006b67d4(param_1,lVar4,param_3);
    lVar13 = (**(code **)(*param_3 + 0x40))(param_3);
    lVar10 = param_3[3];
    lVar11 = param_3[1];
    FUN_006bb684(param_1,lVar4,param_3);
    lVar4 = (**(code **)(*param_3 + 0x40))(param_3);
    pcVar9 = (char *)param_3[3];
    if (*(long *)(lVar3 + 0xb8) == 0) {
      if ((char *)param_3[2] != pcVar9) goto LAB_006bccbc;
LAB_006bcd8c:
      FUN_0101f278(param_3,"\n",1);
    }
    else {
      FUN_006b6550(param_1,lVar3,param_3,lVar13 + (lVar10 - lVar11),pcVar9 + (lVar4 - param_3[1]));
      pcVar9 = (char *)param_3[3];
      if ((char *)param_3[2] == pcVar9) goto LAB_006bcd8c;
LAB_006bccbc:
      *pcVar9 = '\n';
      param_3[3] = param_3[3] + 1;
    }
    lVar3 = lVar3 + 0xd0;
  } while (lVar3 != param_2 + 0x270);
  sVar5 = strlen(local_8);
  __dest = (void *)param_3[3];
  uVar14 = param_3[2] - (long)__dest;
  if (uVar14 < sVar5) {
    plVar6 = (long *)FUN_0101f278(param_3,local_8,sVar5);
    __dest = (void *)plVar6[3];
    uVar14 = plVar6[2] - (long)__dest;
LAB_006bcd04:
    sVar5 = strlen(local_10);
    if (sVar5 <= uVar14) goto LAB_006bcd1c;
LAB_006bcf00:
    FUN_0101f278(plVar6,local_10,sVar5);
  }
  else {
    plVar6 = param_3;
    if (sVar5 == 0) goto LAB_006bcd04;
    memcpy(__dest,local_8,sVar5);
    lVar3 = param_3[2];
    __dest = (void *)(param_3[3] + sVar5);
    param_3[3] = (long)__dest;
    sVar5 = strlen(local_10);
    if ((ulong)(lVar3 - (long)__dest) < sVar5) goto LAB_006bcf00;
LAB_006bcd1c:
    if (sVar5 != 0) {
      memcpy(__dest,local_10,sVar5);
      plVar6[3] = plVar6[3] + sVar5;
    }
  }
  pcVar9 = (char *)param_3[3];
  if ((char *)param_3[2] == pcVar9) {
LAB_006bcd34:
    FUN_0101f278(param_3,"\n",1);
    return;
  }
LAB_006bcba4:
  *pcVar9 = '\n';
  param_3[3] = param_3[3] + 1;
  return;
}

