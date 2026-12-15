// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00eb1760
// address: 0xeb1760
// body: available
// range: 0xeb1760-0xeb19cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb1760(long *param_1,long param_2)

{
  int iVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong __n;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_8;
  
  lVar7 = *param_1;
  if (lVar7 == 0) {
    return;
  }
  pcVar5 = *(char **)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8);
  if ((*pcVar5 == '\x0f') ||
     (pcVar5 = *(char **)(pcVar5 + (ulong)*(uint *)(pcVar5 + 8) * -8), pcVar5 != (char *)0x0)) {
    if (*(long *)(pcVar5 + (ulong)*(uint *)(pcVar5 + 8) * -8) == 0) {
      puVar3 = *(undefined1 **)(param_2 + 0x10);
      puVar6 = *(undefined1 **)(param_2 + 0x18);
    }
    else {
      auVar8 = FUN_00ef0c6c();
      __n = auVar8._8_8_;
      puVar6 = *(undefined1 **)(param_2 + 0x18);
      puVar3 = *(undefined1 **)(param_2 + 0x10);
      if ((ulong)((long)puVar3 - (long)puVar6) < __n) {
        FUN_0101f278(param_2,auVar8._0_8_,__n);
        goto LAB_00eb1834;
      }
      if (__n != 0) {
        memcpy(puVar6,auVar8._0_8_,__n);
        puVar3 = *(undefined1 **)(param_2 + 0x10);
        puVar6 = (undefined1 *)(*(long *)(param_2 + 0x18) + __n);
        *(undefined1 **)(param_2 + 0x18) = puVar6;
      }
    }
    if (puVar3 <= puVar6) goto LAB_00eb1844;
  }
  else {
LAB_00eb1834:
    puVar6 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar6) {
LAB_00eb1844:
      uVar4 = FUN_0101f140(param_2,0x3a);
      FUN_0101f034(uVar4,*(undefined4 *)(*param_1 + 4));
      lVar7 = *param_1;
      sVar2 = *(short *)(lVar7 + 2);
      goto joined_r0x00eb1808;
    }
  }
  *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
  *puVar6 = 0x3a;
  FUN_0101f034(param_2,*(undefined4 *)(*param_1 + 4));
  lVar7 = *param_1;
  sVar2 = *(short *)(lVar7 + 2);
joined_r0x00eb1808:
  if (sVar2 == 0) {
    iVar1 = *(int *)(lVar7 + 8);
  }
  else {
    puVar6 = *(undefined1 **)(param_2 + 0x18);
    if (puVar6 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar6 + 1;
      *puVar6 = 0x3a;
      lVar7 = param_2;
    }
    else {
      lVar7 = FUN_0101f140(param_2,0x3a);
    }
    FUN_0101f034(lVar7,*(undefined2 *)(*param_1 + 2));
    lVar7 = *param_1;
    iVar1 = *(int *)(lVar7 + 8);
  }
  if ((iVar1 == 2) && (local_8 = *(long *)(lVar7 + -8), local_8 != 0)) {
    FUN_00ef4498(&local_8,local_8,2);
    if (local_8 != 0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
        FUN_0101f278(param_2,&DAT_012b9510,4);
      }
      else {
        **(undefined4 **)(param_2 + 0x18) = 0x205b4020;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
      }
      FUN_00eb1760(&local_8,param_2);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        FUN_0101f278(param_2,&DAT_012b7728,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0x5d20;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
      }
      if (local_8 != 0) {
        FUN_00ef1b74(&local_8);
        return;
      }
    }
  }
  return;
}

