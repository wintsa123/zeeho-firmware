// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f84128
// address: 0xf84128
// body: available
// range: 0xf84128-0xf844d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf8421c to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f84128(char *param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xb) {
    FUN_0101f278(param_2,"<MCOperand ",0xb);
    pcVar4 = *(char **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"<MCOperand ",0xb);
    pcVar4 = (char *)(*(long *)(param_2 + 0x18) + 0xb);
    *(char **)(param_2 + 0x18) = pcVar4;
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 7) {
      FUN_0101f278(param_2,"INVALID",7);
      pcVar4 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar4,"INVALID",7);
      pcVar4 = (char *)(*(long *)(param_2 + 0x18) + 7);
      *(char **)(param_2 + 0x18) = pcVar4;
    }
    goto LAB_00f841d4;
  }
  if (cVar1 == '\x01') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 4) {
      lVar5 = FUN_0101f278(param_2,&DAT_01308f60,4);
    }
    else {
      builtin_strncpy(pcVar4,"Reg:",4);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      lVar5 = param_2;
    }
    FUN_0101f034(lVar5,*(undefined4 *)(param_1 + 8));
    pcVar4 = *(char **)(param_2 + 0x18);
    goto LAB_00f841d4;
  }
  if (cVar1 == '\x02') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 4) {
      lVar5 = FUN_0101f278(param_2,&DAT_012207e0,4);
    }
    else {
      builtin_strncpy(pcVar4,"Imm:",4);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      lVar5 = param_2;
    }
    FUN_0101f054(lVar5,*(undefined8 *)(param_1 + 8));
    pcVar4 = *(char **)(param_2 + 0x18);
    goto LAB_00f841d4;
  }
  if (cVar1 == '\x03') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 6) {
      lVar5 = FUN_0101f278(param_2,&DAT_01308f68,6);
    }
    else {
      builtin_strncpy(pcVar4,"FPImm:",6);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
      lVar5 = param_2;
    }
    FUN_0101f0fc(*(undefined8 *)(param_1 + 8),lVar5);
    pcVar4 = *(char **)(param_2 + 0x18);
    goto LAB_00f841d4;
  }
  lVar5 = param_2;
  if (cVar1 == '\x04') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 6) {
      lVar5 = FUN_0101f278(param_2,&DAT_01308f70,6);
    }
    else {
      builtin_strncpy(pcVar4,"Expr:(",6);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    }
    FUN_00f7f73c(*(undefined8 *)(param_1 + 8),lVar5,0,0);
    puVar3 = *(undefined1 **)(lVar5 + 0x18);
    if (puVar3 == *(undefined1 **)(lVar5 + 0x10)) {
LAB_00f84420:
      FUN_0101f278(lVar5,&DAT_0130d950,1);
      pcVar4 = *(char **)(param_2 + 0x18);
      goto LAB_00f841d4;
    }
  }
  else {
    uVar2 = *(long *)(param_2 + 0x10) - (long)pcVar4;
    if (cVar1 != '\x05') {
      if (uVar2 < 9) {
        FUN_0101f278(param_2,"UNDEFINED",9);
        pcVar4 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(pcVar4,"UNDEFINED",9);
        pcVar4 = (char *)(*(long *)(param_2 + 0x18) + 9);
        *(char **)(param_2 + 0x18) = pcVar4;
      }
      goto LAB_00f841d4;
    }
    if (uVar2 < 6) {
      lVar5 = FUN_0101f278(param_2,&DAT_01308f78,6);
    }
    else {
      builtin_strncpy(pcVar4,"Inst:(",6);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    }
    FUN_00f83fd8(*(undefined8 *)(param_1 + 8),lVar5);
    puVar3 = *(undefined1 **)(lVar5 + 0x18);
    if (puVar3 == *(undefined1 **)(lVar5 + 0x10)) goto LAB_00f84420;
  }
  *puVar3 = 0x29;
  *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
  pcVar4 = *(char **)(param_2 + 0x18);
LAB_00f841d4:
  if (pcVar4 == *(char **)(param_2 + 0x10)) {
    FUN_0101f278(param_2,">",1);
    return;
  }
  *pcVar4 = '>';
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  return;
}

