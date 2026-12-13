// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_0091f21c
// address: 0x91f21c
// body: available
// range: 0x91f21c-0x91f7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091f21c(long *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  ulong __n;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xe) {
    lVar2 = FUN_0101f278(param_2," DbgVal(Order=",0xe);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18)," DbgVal(Order=",0xe);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xe;
    lVar2 = param_2;
  }
  lVar2 = FUN_0101f034(lVar2,(int)param_1[5]);
  puVar5 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
    *puVar5 = 0x29;
  }
  else {
    FUN_0101f140(lVar2,0x29);
  }
  pcVar3 = *(char **)(param_2 + 0x18);
  if (*(char *)((long)param_1 + 0x31) != '\0') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 0xd) {
      FUN_0101f278(param_2,"(Invalidated)",0xd);
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar3,"(Invalidated)",0xd);
      pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 0xd);
      *(char **)(param_2 + 0x18) = pcVar3;
    }
  }
  if (*(char *)((long)param_1 + 0x32) != '\0') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 9) {
      FUN_0101f278(param_2,"(Emitted)",9);
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar3,"(Emitted)",9);
      pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 9);
      *(char **)(param_2 + 0x18) = pcVar3;
    }
  }
  lVar2 = param_2;
  switch(*(undefined4 *)((long)param_1 + 0x2c)) {
  case 0:
    if (*param_1 == 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 8) {
        FUN_0101f278(param_2,"(SDNODE)",8);
        pcVar3 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(pcVar3,"(SDNODE)",8);
        pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 8);
        *(char **)(param_2 + 0x18) = pcVar3;
      }
      goto switchD_0091f2cc_default;
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 8) {
      lVar2 = FUN_0101f278(param_2,"(SDNODE=",8);
    }
    else {
      builtin_strncpy(pcVar3,"(SDNODE=",8);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
    }
    lVar6 = *param_1;
    local_20 = operator_new(8);
    *local_20 = lVar6;
    local_18 = 0;
    local_10 = FUN_0091cdc4;
    local_8 = FUN_0091cdb4;
    FUN_0091cdb4(&local_20,lVar2);
    puVar5 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
      *puVar5 = 0x3a;
    }
    else {
      lVar2 = FUN_0101f140(lVar2,0x3a);
    }
    lVar2 = FUN_0101f034(lVar2,(int)param_1[1]);
    puVar5 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
      *puVar5 = 0x29;
    }
    else {
      FUN_0101f140(lVar2,0x29);
    }
    if (local_10 == (code *)0x0) goto LAB_0091f474;
    (*local_10)(&local_20,&local_20,3);
    pcVar3 = *(char **)(param_2 + 0x18);
    goto LAB_0091f478;
  case 1:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 7) {
      FUN_0101f278(param_2,"(CONST)",7);
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar3,"(CONST)",7);
      pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 7);
      *(char **)(param_2 + 0x18) = pcVar3;
    }
  default:
switchD_0091f2cc_default:
    cVar1 = (char)param_1[6];
    break;
  case 2:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 9) {
      lVar2 = FUN_0101f278(param_2,"(FRAMEIX=",9);
    }
    else {
      builtin_strncpy(pcVar3,"(FRAMEIX=",9);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
    }
    goto LAB_0091f448;
  case 3:
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 6) {
      lVar2 = FUN_0101f278(param_2,&DAT_0128d448,6);
    }
    else {
      builtin_strncpy(pcVar3,"(VREG=",6);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    }
LAB_0091f448:
    lVar2 = FUN_0101f034(lVar2,(int)*param_1);
    puVar5 = *(undefined1 **)(lVar2 + 0x18);
    if (*(undefined1 **)(lVar2 + 0x10) <= puVar5) {
      FUN_0101f140(lVar2,0x29);
      pcVar3 = *(char **)(param_2 + 0x18);
      goto switchD_0091f2cc_default;
    }
    *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
    *puVar5 = 0x29;
LAB_0091f474:
    pcVar3 = *(char **)(param_2 + 0x18);
LAB_0091f478:
    cVar1 = (char)param_1[6];
  }
  if (cVar1 != '\0') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 10) {
      FUN_0101f278(param_2,"(Indirect)",10);
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar3,"(Indirect)",10);
      pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 10);
      *(char **)(param_2 + 0x18) = pcVar3;
    }
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 2) {
    param_2 = FUN_0101f278(param_2,&DAT_0128d460,2);
    if (*(long *)(param_1[2] + (ulong)*(uint *)(param_1[2] + 8) * -8 + 8) == 0) goto LAB_0091f5b4;
LAB_0091f350:
    auVar7 = FUN_00ef0c6c();
    __n = auVar7._8_8_;
    puVar4 = *(undefined1 **)(param_2 + 0x10);
    puVar5 = *(undefined1 **)(param_2 + 0x18);
    if ((ulong)((long)puVar4 - (long)puVar5) < __n) {
      param_2 = FUN_0101f278(param_2,auVar7._0_8_,__n);
      puVar5 = *(undefined1 **)(param_2 + 0x18);
      puVar4 = *(undefined1 **)(param_2 + 0x10);
    }
    else if (__n != 0) {
      memcpy(puVar5,auVar7._0_8_,__n);
      puVar5 = (undefined1 *)(*(long *)(param_2 + 0x18) + __n);
      *(undefined1 **)(param_2 + 0x18) = puVar5;
      if (*(undefined1 **)(param_2 + 0x10) <= puVar5) goto LAB_0091f54c;
      goto LAB_0091f37c;
    }
  }
  else {
    pcVar3[0] = ':';
    pcVar3[1] = '\"';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    if (*(long *)(param_1[2] + (ulong)*(uint *)(param_1[2] + 8) * -8 + 8) != 0) goto LAB_0091f350;
LAB_0091f5b4:
    puVar4 = *(undefined1 **)(param_2 + 0x10);
    puVar5 = *(undefined1 **)(param_2 + 0x18);
  }
  if (puVar4 <= puVar5) {
LAB_0091f54c:
    FUN_0101f140(param_2,0x22);
    return;
  }
LAB_0091f37c:
  *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
  *puVar5 = 0x22;
  return;
}

