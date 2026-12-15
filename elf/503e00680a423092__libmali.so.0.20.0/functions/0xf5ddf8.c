// 功能：功能未能确认；可见对 builtin_strncpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f5ddf8
// address: 0xf5ddf8
// body: available
// range: 0xf5ddf8-0xf5e06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5dee4 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5dfb4 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5ddf8(long param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 *puVar4;
  
  iVar1 = *(int *)(*(long *)(param_1 + 0x110) + 0x11c);
  uVar2 = (undefined1)iVar1;
  if ((param_2 != 0) && ((param_2 - 1 & param_2) == 0)) {
    lVar3 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(char **)(lVar3 + 0x18)) < 10) {
      FUN_0101f278(lVar3,"\t.p2align\t",10);
    }
    else {
      builtin_strncpy(*(char **)(lVar3 + 0x18),"\t.p2align\t",10);
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 10;
    }
    FUN_0101f034(*(undefined8 *)(param_1 + 0x108),0x1f - (int)LZCOUNT(param_2));
    if ((param_3 != 0) || (iVar1 != 0)) {
      lVar3 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined4 **)(lVar3 + 0x18)) < 4) {
        FUN_0101f278(lVar3,&DAT_01307250,4);
      }
      else {
        **(undefined4 **)(lVar3 + 0x18) = 0x7830202c;
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 4;
      }
      FUN_0101f0b4(*(undefined8 *)(param_1 + 0x108),uVar2);
      if (param_3 == 0) goto LAB_00f5ded4;
      lVar3 = FUN_005debd0(*(undefined8 *)(param_1 + 0x108),&DAT_011cf468);
      goto LAB_00f5df9c;
    }
    goto LAB_00f5ded4;
  }
  lVar3 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(char **)(lVar3 + 0x18)) < 7) {
    FUN_0101f278(lVar3,".balign",7);
    lVar3 = *(long *)(param_1 + 0x108);
    puVar4 = *(undefined1 **)(lVar3 + 0x18);
    if (puVar4 < *(undefined1 **)(lVar3 + 0x10)) goto LAB_00f5de78;
LAB_00f5dfb8:
    lVar3 = FUN_0101f140(lVar3,0x20);
  }
  else {
    builtin_strncpy(*(char **)(lVar3 + 0x18),".balign",7);
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 7;
    lVar3 = *(long *)(param_1 + 0x108);
    puVar4 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar4) goto LAB_00f5dfb8;
LAB_00f5de78:
    *(undefined1 **)(lVar3 + 0x18) = puVar4 + 1;
    *puVar4 = 0x20;
  }
  FUN_0101f034(lVar3,param_2);
  lVar3 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined2 **)(lVar3 + 0x18)) < 2) {
    lVar3 = FUN_0101f278(lVar3,&DAT_011cf468,2);
  }
  else {
    **(undefined2 **)(lVar3 + 0x18) = 0x202c;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
  }
  FUN_0101f054(lVar3,uVar2);
  if (param_3 != 0) {
    lVar3 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined2 **)(lVar3 + 0x18)) < 2) {
      lVar3 = FUN_0101f278(lVar3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(lVar3 + 0x18) = 0x202c;
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
    }
LAB_00f5df9c:
    FUN_0101f034(lVar3,param_3);
    FUN_00f56abc(param_1);
    return;
  }
LAB_00f5ded4:
  FUN_00f56abc(param_1);
  return;
}

