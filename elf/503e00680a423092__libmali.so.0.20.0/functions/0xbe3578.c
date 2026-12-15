// 功能：功能未能确认；函数体调用了 FUN_00bdecf4、FUN_00e3b06c。
// rea decompile_all
// name: FUN_00be3578
// address: 0xbe3578
// body: available
// range: 0xbe3578-0xbe37db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be3578(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (*(short *)(param_2 + 0x18) == 7) {
    lVar7 = *(long *)(param_2 + 0x30);
    if ((long *)lVar7 != param_4) {
      cVar1 = FUN_00bdecf4(param_2,param_5);
      if (cVar1 != '\0') {
        return;
      }
      while( true ) {
        if (param_4 == (long *)*(long *)(param_2 + 0x30)) {
          *(int *)((long)param_1 + 4) = *(int *)((long)param_1 + 4) + 1;
          return;
        }
        if (param_4 == (long *)0x0) break;
        param_4 = (long *)*param_4;
      }
      param_1[1] = 0xffffffffffffffff;
      *param_1 = 0xffffffffffffffff;
      param_1[3] = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      return;
    }
    cVar1 = FUN_00e3b06c(param_7);
    if ((cVar1 == '\0') || (lVar5 = FUN_00bd4350(param_2,param_5), *(short *)(lVar5 + 0x18) != 0)) {
LAB_00be36ac:
      iVar3 = 1;
    }
    else {
      uVar6 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
      cVar1 = FUN_00e3b800(param_7,3,uVar6);
      if (cVar1 == '\0') {
        uVar6 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
        cVar1 = FUN_00e3b828(param_7,3,uVar6);
        if (cVar1 == '\0') goto LAB_00be36ac;
      }
      if (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0) goto LAB_00be36ac;
      cVar1 = FUN_00df2e34(param_5,**(long **)(param_2 + 0x20),lVar7);
      iVar3 = 0;
      if (cVar1 == '\0') goto LAB_00be36ac;
    }
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + iVar3;
    if (((*(long *)(param_2 + 0x28) == 2) &&
        (*(short *)(*(long *)(*(long *)(param_2 + 0x20) + 8) + 0x18) == 0)) ||
       (iVar3 = FUN_00be33fc(param_3), iVar3 != 0)) goto LAB_00be35b4;
    FUN_00be3578(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 8),param_3,lVar7,param_5,
                 param_6,param_7);
    iVar3 = *(int *)((long)param_1 + 4);
    if (iVar3 == -1) {
      return;
    }
  }
  else {
LAB_00be35b4:
    iVar3 = *(int *)((long)param_1 + 4);
  }
  *(int *)((long)param_1 + 4) = iVar3 + 1;
  sVar2 = *(short *)(param_2 + 0x18);
  if ((sVar2 == 10) || (sVar2 == 0)) {
LAB_00be35e8:
    if (sVar2 == 5) {
      uVar4 = FUN_00df3018(param_5,param_2,param_4);
      uVar4 = uVar4 & 0xff;
      goto LAB_00be35f4;
    }
  }
  else if ((sVar2 != 7) ||
          ((sVar2 = *(short *)(**(long **)(param_2 + 0x20) + 0x18), sVar2 != 10 && (sVar2 != 0)))) {
    *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + 1;
    sVar2 = *(short *)(param_2 + 0x18);
    goto LAB_00be35e8;
  }
  uVar4 = 0;
LAB_00be35f4:
  *(uint *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + uVar4;
  return;
}

