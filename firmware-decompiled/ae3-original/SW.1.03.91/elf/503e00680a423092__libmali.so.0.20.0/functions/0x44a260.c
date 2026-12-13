// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: FUN_0044a260
// address: 0x44a260
// body: available
// range: 0x44a260-0x44a447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044a260(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  char *__dest;
  char *pcVar6;
  char *__src;
  
  if ((int)param_1[0xe] == 0) {
    lVar5 = FUN_004bff60(*(undefined8 *)(*param_1 + 0x58));
    if (lVar5 == 0) {
      return 0;
    }
  }
  else {
    lVar5 = 0;
  }
  plVar1 = param_1 + 1;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  iVar4 = FUN_0044d7e0(plVar1);
  *(int *)(param_1 + 9) = iVar4;
  do {
    if (iVar4 == 0x16) {
      uVar3 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar3;
      *param_2 = lVar5;
      return 1;
    }
    uVar2 = *(uint *)(param_1 + 8);
    pcVar6 = (char *)param_1[7];
    __dest = (char *)FUN_003d5880(param_1[0x10],uVar2 + 1);
    if (__dest == (char *)0x0) {
      return 0;
    }
    strncpy(__dest,pcVar6,(ulong)uVar2);
    __dest[uVar2] = '\0';
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_0044d7e0(plVar1);
    *(int *)(param_1 + 9) = iVar4;
    if (iVar4 == 8) {
      if ((int)param_1[0xe] == 0) {
        uVar2 = *(uint *)(param_1 + 8);
        __src = (char *)param_1[7];
        pcVar6 = (char *)FUN_003d5880(param_1[0x10],uVar2 + 1);
        if (pcVar6 == (char *)0x0) {
          return 0;
        }
        strncpy(pcVar6,__src,(ulong)uVar2);
        pcVar6[uVar2] = '\0';
        iVar4 = FUN_004c05c0(lVar5,__dest,pcVar6);
        goto joined_r0x0044a3dc;
      }
    }
    else if (iVar4 == 0x32) {
      if ((int)param_1[0xe] == 0) {
        iVar4 = FUN_004c02e0(lVar5,__dest,1);
        goto joined_r0x0044a3dc;
      }
    }
    else if (iVar4 == 3) {
      if ((int)param_1[0xe] == 0) {
        iVar4 = FUN_004c03e0(lVar5,__dest,param_1[5]);
        goto joined_r0x0044a3dc;
      }
    }
    else if ((int)param_1[0xe] == 0) {
      iVar4 = FUN_004c02e0(lVar5,__dest,0);
joined_r0x0044a3dc:
      if (iVar4 == 0) {
        return 0;
      }
    }
    iVar4 = FUN_0044d7e0(plVar1);
    *(int *)(param_1 + 9) = iVar4;
    if (iVar4 == 0xe) {
      iVar4 = FUN_0044d7e0(plVar1);
      *(int *)(param_1 + 9) = iVar4;
    }
  } while( true );
}

