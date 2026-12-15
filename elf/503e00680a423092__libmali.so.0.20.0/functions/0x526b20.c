// 功能：功能未能确认；可见将 2 写入 plVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00526b20
// address: 0x526b20
// body: available
// range: 0x526b20-0x526dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00526b20(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,
            undefined4 param_5,undefined8 param_6,undefined8 param_7,int *param_8)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  byte local_22;
  char local_21;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  uVar4 = FUN_003d59e0(param_1);
  iVar3 = FUN_003d56e0(auStack_18,0,uVar4);
  if (iVar3 == 0) {
    FUN_00512fa0(param_2);
    return 0;
  }
  local_22 = 0;
  local_20 = 0;
  plVar5 = (long *)FUN_003d5880(auStack_18,0x10);
  if (plVar5 != (long *)0x0) {
    lVar6 = FUN_003d5880(auStack_18,8);
    *plVar5 = lVar6;
    if (lVar6 != 0) {
      *(undefined4 *)(plVar5 + 1) = 2;
      cVar2 = FUN_005250e0(auStack_18,param_6,1,&local_22,plVar5,&local_20);
      if (cVar2 != '\0') {
        piVar8 = (int *)*plVar5;
        if ((int)plVar5[1] == 0) {
LAB_00526c18:
          iVar3 = 0;
          FUN_003d5780(auStack_18);
LAB_00526c24:
          if (param_8 == (int *)0x0) {
            return 1;
          }
          *param_8 = iVar3;
          return 1;
        }
        if (*piVar8 == 0) {
          piVar1 = piVar8 + (ulong)((int)plVar5[1] - 1) + 1;
          do {
            piVar8 = piVar8 + 1;
            if (piVar8 == piVar1) goto LAB_00526c18;
          } while (*piVar8 == 0);
        }
        plVar7 = (long *)FUN_003d5880(auStack_18,0x10);
        if (plVar7 != (long *)0x0) {
          lVar6 = FUN_003d5880(auStack_18,8);
          *plVar7 = lVar6;
          if (lVar6 != 0) {
            *(undefined4 *)(plVar7 + 1) = 2;
            iVar3 = FUN_00523ca0(auStack_18,plVar7,0xffffffff);
            if ((iVar3 != 0) &&
               (iVar3 = FUN_005243e0(auStack_18,plVar5,plVar7,&local_21), iVar3 != 0)) {
              if (local_21 == '\0') {
                iVar3 = (-(uint)local_22 ^ *(uint *)*plVar5) + (uint)local_22;
                FUN_003d5780(auStack_18);
              }
              else {
                if (1 < param_4) {
                  FUN_003d5780(auStack_18);
                  uVar4 = FUN_00513ce0(param_1,param_6,param_7);
                  FUN_00512fc0(param_2,0x10,param_5,"Integer literal \'%s\' is too long\n",uVar4);
                  return 0;
                }
                iVar3 = -1;
                FUN_003d5780(auStack_18);
              }
              goto LAB_00526c24;
            }
          }
        }
      }
    }
  }
  FUN_003d5780(auStack_18);
  uVar4 = FUN_00513ce0(param_1,param_6,param_7);
  FUN_00512fc0(param_2,param_3,param_5,"Error while parsing integer literal \'%s\'\n",uVar4);
  return 0;
}

