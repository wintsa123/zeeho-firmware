// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00effeb0
// address: 0xeffeb0
// body: available
// range: 0xeffeb0-0xf00257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00effeb0(long param_1,void *param_2,ulong param_3,void *param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t __n;
  
  iVar1 = *(int *)(param_1 + 0xc) + 1;
  *(int *)(param_1 + 0xc) = iVar1;
  if ((DAT_013f9be8 < iVar1) && (DAT_013f9be8 != -1)) {
    lVar2 = FUN_010210a8();
    pcVar4 = *(char **)(lVar2 + 0x18);
    __n = 4;
    uVar5 = 0;
    pcVar6 = "NOT ";
    if (7 < (ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4)) goto LAB_00efff24;
LAB_00f00098:
    lVar2 = FUN_0101f278(lVar2,"BISECT: ",8);
    pcVar4 = *(char **)(lVar2 + 0x18);
    uVar3 = *(long *)(lVar2 + 0x10) - (long)pcVar4;
    if (uVar3 < __n) goto LAB_00f000c0;
LAB_00efff50:
    if (__n != 0) {
      memcpy(pcVar4,pcVar6,__n);
      pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + __n);
      *(char **)(lVar2 + 0x18) = pcVar4;
      uVar3 = *(long *)(lVar2 + 0x10) - (long)pcVar4;
    }
    if (0xc < uVar3) goto LAB_00efff5c;
LAB_00f000e8:
    lVar2 = FUN_0101f278(lVar2,"running pass ",0xd);
    pcVar4 = *(char **)(lVar2 + 0x18);
    if (pcVar4 == *(char **)(lVar2 + 0x10)) goto LAB_00f00110;
LAB_00efff8c:
    *pcVar4 = '(';
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
  }
  else {
    lVar2 = FUN_010210a8();
    pcVar4 = *(char **)(lVar2 + 0x18);
    __n = 0;
    uVar5 = 1;
    pcVar6 = "";
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4) < 8) goto LAB_00f00098;
LAB_00efff24:
    builtin_strncpy(pcVar4,"BISECT: ",8);
    pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + 8);
    *(char **)(lVar2 + 0x18) = pcVar4;
    uVar3 = *(long *)(lVar2 + 0x10) - (long)pcVar4;
    if (__n <= uVar3) goto LAB_00efff50;
LAB_00f000c0:
    lVar2 = FUN_0101f278(lVar2,pcVar6,__n);
    pcVar4 = *(char **)(lVar2 + 0x18);
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4) < 0xd) goto LAB_00f000e8;
LAB_00efff5c:
    builtin_strncpy(pcVar4,"running pass ",0xd);
    pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + 0xd);
    *(char **)(lVar2 + 0x18) = pcVar4;
    if (pcVar4 != *(char **)(lVar2 + 0x10)) goto LAB_00efff8c;
LAB_00f00110:
    lVar2 = FUN_0101f278(lVar2,"(",1);
  }
  lVar2 = FUN_0101f054(lVar2,(long)iVar1);
  pcVar4 = *(char **)(lVar2 + 0x18);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4) < 2) {
    lVar2 = FUN_0101f278(lVar2,") ",2);
    pcVar4 = *(char **)(lVar2 + 0x18);
  }
  else {
    pcVar4[0] = ')';
    pcVar4[1] = ' ';
    pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + 2);
    *(char **)(lVar2 + 0x18) = pcVar4;
  }
  uVar3 = *(long *)(lVar2 + 0x10) - (long)pcVar4;
  if (uVar3 < param_3) {
    lVar2 = FUN_0101f278(lVar2,param_2,param_3);
    pcVar4 = *(char **)(lVar2 + 0x18);
    uVar3 = *(long *)(lVar2 + 0x10) - (long)pcVar4;
LAB_00effff8:
    if (3 < uVar3) goto LAB_00f00000;
LAB_00f001cc:
    lVar2 = FUN_0101f278(lVar2," on ",4);
    pcVar4 = *(char **)(lVar2 + 0x18);
    pcVar6 = *(char **)(lVar2 + 0x10);
    if ((ulong)((long)pcVar6 - (long)pcVar4) < param_5) goto LAB_00f001f8;
LAB_00f0002c:
    if (param_5 != 0) {
      memcpy(pcVar4,param_4,param_5);
      pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + param_5);
      *(char **)(lVar2 + 0x18) = pcVar4;
      if (pcVar4 == *(char **)(lVar2 + 0x10)) goto LAB_00f00174;
      goto LAB_00f00038;
    }
  }
  else {
    if (param_3 == 0) goto LAB_00effff8;
    memcpy(pcVar4,param_2,param_3);
    pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + param_3);
    *(char **)(lVar2 + 0x18) = pcVar4;
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4) < 4) goto LAB_00f001cc;
LAB_00f00000:
    builtin_strncpy(pcVar4," on ",4);
    pcVar6 = *(char **)(lVar2 + 0x10);
    pcVar4 = (char *)(*(long *)(lVar2 + 0x18) + 4);
    *(char **)(lVar2 + 0x18) = pcVar4;
    if (param_5 <= (ulong)((long)pcVar6 - (long)pcVar4)) goto LAB_00f0002c;
LAB_00f001f8:
    lVar2 = FUN_0101f278(lVar2,param_4,param_5);
    pcVar6 = *(char **)(lVar2 + 0x10);
    pcVar4 = *(char **)(lVar2 + 0x18);
  }
  if (pcVar4 == pcVar6) {
LAB_00f00174:
    FUN_0101f278(lVar2,"\n",1);
    return uVar5;
  }
LAB_00f00038:
  *pcVar4 = '\n';
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
  return uVar5;
}

