// 功能：功能未能确认；通过 *plVar8 + 0x100 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00952a58
// address: 0x952a58
// body: available
// range: 0x952a58-0x952cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00952a58(long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = FUN_00babe60(param_1[0xe],param_3);
  if (((*(byte *)(param_3 + 4) & 0xf) == 0) || (*(long *)(param_1[0xf] + 0x140) == 0)) {
    plVar8 = (long *)param_1[0x11];
    uVar7 = 8;
  }
  else {
    if (3 < ((*(byte *)(param_3 + 4) & 0xf) + 0xe & 0xf)) goto LAB_00952ad0;
    plVar8 = (long *)param_1[0x11];
    uVar7 = 0x16;
  }
  (**(code **)(*plVar8 + 0x100))(plVar8,uVar3,uVar7);
LAB_00952ad0:
  if ((*(char *)(**(long **)(*param_3 + 0x10) + 8) == '\f') &&
     ((**(code **)(*(long *)param_1[0x11] + 0x100))((long *)param_1[0x11],uVar3,1),
     (char)param_3[2] == '\x02')) {
    (**(code **)(*(long *)param_1[0x11] + 0x100))((long *)param_1[0x11],uVar3);
  }
  FUN_00952a08(param_1,uVar3,*(byte *)(param_3 + 4) >> 4 & 3,1);
  piVar4 = (int *)(**(code **)(*param_1 + 0xd8))(param_1,param_3[-3]);
  if ((((char)param_3[2] == '\x01') && (*(char *)(param_1[0xf] + 0x135) != '\0')) && (*piVar4 == 0))
  {
    (**(code **)(*(long *)param_1[0x11] + 0x100))((long *)param_1[0x11],uVar3,0x10);
  }
  (**(code **)(*(long *)param_1[0x11] + 0xf0))((long *)param_1[0x11],uVar3,piVar4);
  if ((char)param_3[2] == '\x01') {
    lVar5 = FUN_00f0dc8c(param_3[-3]);
    if ((*(char *)(lVar5 + 0x10) != '\x03') && (*(char *)(lVar5 + 0x10) != '\0')) {
      lVar5 = 0;
    }
    if (*(char *)(param_1[0xf] + 0x131) != '\0') {
      bVar1 = *(byte *)(param_3[3] + 8);
      if (((5 < (byte)(bVar1 - 1)) && (bVar1 != 0xf)) &&
         (uVar6 = (uint)bVar1, (uVar6 & 0xfffffffd) != 9)) {
        if ((1 < uVar6 - 0xd) && (uVar6 != 0x10)) {
          return;
        }
        cVar2 = FUN_00f05638(param_3[3],0);
        if (cVar2 == '\0') {
          return;
        }
      }
      if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x20) & 0xf) == 8)) {
        uVar7 = FUN_00efe4a4(param_2);
        uVar7 = FUN_0074a0f0(uVar7,param_3[3]);
        plVar8 = (long *)param_1[0x11];
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar8 + 0x158);
        uVar7 = FUN_00f82444(uVar7,param_1[0x10]);
                    /* WARNING: Could not recover jumptable at 0x00952c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar8,uVar3,uVar7);
        return;
      }
    }
  }
  return;
}

