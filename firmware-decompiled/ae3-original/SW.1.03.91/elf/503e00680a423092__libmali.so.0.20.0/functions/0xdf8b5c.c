// 功能：功能未能确认；根据 local_6c 分派处理分支。
// rea decompile_all
// name: FUN_00df8b5c
// address: 0xdf8b5c
// body: available
// range: 0xdf8b5c-0xdf8fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00df8b5c(long *param_1,undefined8 param_2,long param_3,long param_4,char param_5,
                   undefined1 param_6,undefined1 param_7)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint local_6c;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  undefined1 local_48;
  void *local_40;
  void *local_38;
  
  if (param_5 == '\0') {
    local_6c = *(ushort *)(param_4 + 0x12) & 0xffff7fff;
  }
  else {
    local_6c = FUN_00ed5eb0(*(ushort *)(param_4 + 0x12) & 0x7fff);
  }
  uVar2 = local_6c;
  lVar5 = *(long *)(param_4 + -0x30);
  if ((*(char *)(lVar5 + 0x10) == '7') && (*(byte *)(*(long *)(param_4 + -0x18) + 0x10) < 0x11)) {
    FUN_00e11d5c(&local_58,param_2,lVar5,*(long *)(param_4 + -0x18),param_3,local_6c);
    if ((*(short *)(local_58 + 0x18) != 0xb) || (*(short *)(local_50 + 0x18) != 0xb))
    goto LAB_00df8cfc;
    if (local_40 != local_38) {
      free(local_38);
    }
    lVar5 = *(long *)(param_4 + -0x30);
  }
  local_68 = FUN_00dff7c8(param_2,lVar5);
  local_60 = FUN_00dff7c8(param_2,*(undefined8 *)(param_4 + -0x18));
  local_68 = FUN_00e10d10(param_2,local_68,param_3);
  local_60 = FUN_00e10d10(param_2,local_60,param_3);
  iVar3 = FUN_00df2a74(param_2,local_68,param_3);
  if ((iVar3 == 1) && (iVar3 = FUN_00df2a74(param_2,local_60,param_3), lVar5 = local_60, iVar3 != 1)
     ) {
    local_60 = local_68;
    local_68 = lVar5;
    local_6c = FUN_00ed61b8(local_6c);
  }
  FUN_00e05750(param_2,&local_6c,&local_68,&local_60,0);
  lVar5 = local_68;
  if (((*(short *)(local_60 + 0x18) == 0) && (*(short *)(local_68 + 0x18) == 7)) &&
     (param_3 == *(long *)(local_68 + 0x30))) {
    FUN_00e87fd8(&local_58,local_6c,*(long *)(local_60 + 0x20) + 0x18);
    lVar5 = FUN_00e09788(lVar5,&local_58,param_2);
    if (*(short *)(lVar5 + 0x18) != 0xb) {
      *param_1 = lVar5;
      param_1[1] = lVar5;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[3] = (long)(param_1 + 7);
      param_1[4] = (long)(param_1 + 7);
      *(undefined4 *)(param_1 + 5) = 4;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      FUN_00bd430c(&local_58);
      return param_1;
    }
    FUN_00bd430c(&local_58);
  }
  switch(local_6c) {
  case 0x20:
    uVar4 = FUN_00e0711c(param_2,local_68,local_60);
    FUN_00de9bcc(&local_58,param_2,uVar4,param_3);
    break;
  case 0x21:
    uVar4 = FUN_00e0711c(param_2,local_68,local_60);
    FUN_00e110bc(&local_58,param_2,uVar4,param_3,param_6,param_7);
    break;
  case 0x22:
  case 0x26:
    FUN_00df8480(&local_58,param_2,local_68,local_60,param_3,local_6c == 0x26,param_6,param_7);
    break;
  default:
    goto switchD_00df8d68_caseD_23;
  case 0x24:
  case 0x28:
    FUN_00e0d728(&local_58,param_2,local_68,local_60,param_3,local_6c == 0x28,param_6,param_7);
  }
  if ((*(short *)(local_58 + 0x18) != 0xb) || (*(short *)(local_50 + 0x18) != 0xb)) {
LAB_00df8cfc:
    *param_1 = local_58;
    param_1[1] = local_50;
    *(undefined1 *)(param_1 + 2) = local_48;
    FUN_00ffe140(param_1 + 3,param_1 + 7,4,&local_40);
    if (local_40 != local_38) {
      free(local_38);
    }
    return param_1;
  }
  if (local_40 == local_38) {
switchD_00df8d68_caseD_23:
    lVar5 = FUN_00df1370(param_2,param_3,param_4,param_5);
    sVar1 = *(short *)(lVar5 + 0x18);
  }
  else {
    free(local_38);
    lVar5 = FUN_00df1370(param_2,param_3,param_4,param_5);
    sVar1 = *(short *)(lVar5 + 0x18);
  }
  if (sVar1 == 0xb) {
    FUN_00de9df8(param_1,param_2,*(undefined8 *)(param_4 + -0x30),*(undefined8 *)(param_4 + -0x18),
                 param_3,uVar2);
    return param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = (long)(param_1 + 7);
  param_1[4] = (long)(param_1 + 7);
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
}

