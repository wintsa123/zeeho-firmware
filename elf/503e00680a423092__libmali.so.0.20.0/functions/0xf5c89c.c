// 功能：功能未能确认；检查 bVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00f5c89c
// address: 0xf5c89c
// body: available
// range: 0xf5c89c-0xf5cb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5c89c(long param_1,undefined8 param_2,long *param_3,char param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  byte bVar5;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  lVar1 = FUN_00f5bbc4();
  bVar5 = *(byte *)(param_1 + 0x2a0);
  if ((bVar5 >> 1 & 1) == 0) {
LAB_00f5c954:
    plVar2 = *(long **)(param_1 + 0x10);
    if (plVar2 == (long *)0x0) goto LAB_00f5ca7c;
LAB_00f5c95c:
    (**(code **)(*plVar2 + 0x20))
              (plVar2,*(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x108),param_2,
               param_3);
  }
  else {
    if (param_4 != '\0') {
      lVar1 = param_1 + 0x248;
      if ((bVar5 & 1) == 0) {
        lVar1 = FUN_01021184();
      }
      if (*(char **)(lVar1 + 0x18) == *(char **)(lVar1 + 0x10)) {
        lVar1 = FUN_0101f278(lVar1,"\n",1);
        bVar5 = *(byte *)(param_1 + 0x2a0);
      }
      else {
        **(char **)(lVar1 + 0x18) = '\n';
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
        bVar5 = *(byte *)(param_1 + 0x2a0);
      }
    }
    lVar3 = param_1 + 0x248;
    if ((bVar5 & 1) == 0) {
      lVar3 = FUN_01021184(lVar1,lVar3);
    }
    FUN_00f84aa4(param_2,lVar3,*(undefined8 *)(param_1 + 0x118),&DAT_01307578,2);
    lVar1 = param_1 + 0x248;
    if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
      lVar1 = FUN_01021184();
      pcVar4 = *(char **)(lVar1 + 0x18);
      if (*(char **)(lVar1 + 0x10) != pcVar4) goto LAB_00f5c940;
    }
    else {
      pcVar4 = *(char **)(param_1 + 0x260);
      if (*(char **)(param_1 + 600) != pcVar4) {
LAB_00f5c940:
        *pcVar4 = '\n';
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
        goto LAB_00f5c954;
      }
    }
    FUN_0101f278(lVar1,"\n",1);
    plVar2 = *(long **)(param_1 + 0x10);
    if (plVar2 != (long *)0x0) goto LAB_00f5c95c;
LAB_00f5ca7c:
    (**(code **)(**(long **)(param_1 + 0x118) + 0x10))
              (*(long **)(param_1 + 0x118),param_2,*(undefined8 *)(param_1 + 0x108),"",0,param_3);
  }
  if (param_4 != '\0') {
    if (*(code **)(*param_3 + 0x18) == (code *)&LAB_006d8d04) {
      local_8 = &DAT_0140e830;
    }
    else {
      (**(code **)(*param_3 + 0x18))(&local_8,param_3,param_2);
    }
    lVar1 = *(long *)(local_8 + -0x18);
    if (lVar1 != 0) {
      lVar3 = param_1 + 0x248;
      if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
        lVar3 = FUN_01021184(lVar3);
        lVar1 = *(long *)(local_8 + -0x18);
      }
      FUN_0101f278(lVar3,local_8,lVar1);
    }
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f56018(local_8 + -0x18,auStack_10);
    }
  }
  if (((ulong)*(uint *)(param_1 + 0x1c0) != 0) &&
     (*(char *)(*(long *)(param_1 + 0x1b8) + (ulong)*(uint *)(param_1 + 0x1c0) + -1) != '\n')) {
    if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
      lVar1 = FUN_01021184();
      pcVar4 = *(char **)(lVar1 + 0x18);
      if (*(char **)(lVar1 + 0x10) == pcVar4) goto LAB_00f5cadc;
    }
    else {
      lVar1 = param_1 + 0x248;
      pcVar4 = *(char **)(param_1 + 0x260);
      if (*(char **)(param_1 + 600) == pcVar4) {
LAB_00f5cadc:
        FUN_0101f278(lVar1,"\n",1);
        FUN_00f56abc(param_1);
        return;
      }
    }
    *pcVar4 = '\n';
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
  }
  FUN_00f56abc(param_1);
  return;
}

