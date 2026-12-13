// 功能：功能未能确认；通过 *param_1 + 0x100 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b34d04
// address: 0xb34d04
// body: available
// range: 0xb34d04-0xb34fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b34d04(long *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  bVar1 = *(byte *)(param_1[0xf] + 0x220);
  bVar3 = DAT_013eef70 == 1;
  *(byte *)(param_1[0xf] + 0x220) = bVar1 & 0xfc | bVar1 & 1 | (DAT_013eef70 != 2) << 1;
  if (bVar3) {
    lVar7 = param_1[0xf];
  }
  else {
    lVar7 = param_1[0xf];
    if ((DAT_013eed48 == 1) || (((*(byte *)(lVar7 + 0x2a0) >> 2 & 1) != 0 && (DAT_013eed48 != 2))))
    {
      *(byte *)(lVar7 + 0x2a0) = *(byte *)(lVar7 + 0x2a0) & 0xfd;
      *(byte *)(param_1[0xf] + 0x2a0) = *(byte *)(param_1[0xf] + 0x2a0) | 4;
      uVar2 = *(undefined1 *)((long)param_1 + 0x72);
      *(undefined1 *)((long)param_1 + 0x72) = 1;
      if ((*(code **)(*param_1 + 0x100) != (code *)&LAB_005c5394) &&
         (cVar5 = (**(code **)(*param_1 + 0x100))(param_1), cVar5 == '\0')) {
        lVar7 = *param_1;
        if (*(code **)(lVar7 + 0x108) != (code *)&LAB_005c539c) {
          (**(code **)(lVar7 + 0x108))(param_1);
          lVar7 = *param_1;
        }
        if ((*(code **)(lVar7 + 0x110) != (code *)&LAB_005c53a0) &&
           (cVar5 = (**(code **)(lVar7 + 0x110))(param_1), cVar5 == '\0')) {
          lVar7 = *param_1;
          if (*(code **)(lVar7 + 0x118) != (code *)&LAB_005c53a8) {
            (**(code **)(lVar7 + 0x118))(param_1);
            lVar7 = *param_1;
          }
          if ((*(code **)(lVar7 + 0x120) != (code *)&LAB_005c53ac) &&
             (cVar5 = (**(code **)(lVar7 + 0x120))(param_1), cVar5 == '\0')) {
            lVar7 = *param_1;
            if (*(code **)(lVar7 + 0x128) != (code *)&LAB_005c53b4) {
              (**(code **)(lVar7 + 0x128))(param_1);
              lVar7 = *param_1;
            }
            if ((*(code **)(lVar7 + 0x130) != (code *)&LAB_005c53b8) &&
               (cVar5 = (**(code **)(lVar7 + 0x130))(param_1), cVar5 == '\0')) {
              if (*(code **)(*param_1 + 0x158) == (code *)&LAB_00b2fd04) {
                iVar6 = *(int *)(param_1[0xf] + 0x2a4);
                uVar4 = iVar6 == 2;
              }
              else {
                uVar4 = (**(code **)(*param_1 + 0x158))(param_1);
                iVar6 = *(int *)(param_1[0xf] + 0x2a4);
              }
              uVar8 = FUN_00b9c010(uVar4,iVar6 == 1);
              FUN_00b31c58(param_1,uVar8,1);
              if ((*(int *)(param_1[0xf] + 0x2a4) == 1) ||
                 ((*(code **)(*param_1 + 0xf8) != (code *)&LAB_00b2fc88 &&
                  (cVar5 = (**(code **)(*param_1 + 0xf8))(param_1), cVar5 == '\0')))) {
                *(undefined1 *)((long)param_1 + 0x72) = uVar2;
                return 0;
              }
            }
          }
        }
      }
      *(undefined1 *)((long)param_1 + 0x72) = uVar2;
      return 1;
    }
    iVar6 = FUN_00babe50();
    if ((iVar6 != 0) || (lVar7 = param_1[0xf], (*(byte *)(lVar7 + 0x220) >> 1 & 1) == 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xf8);
      if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00b2fc88) {
        return 1;
      }
      goto LAB_00b34de4;
    }
  }
  *(byte *)(lVar7 + 0x2a0) = *(byte *)(lVar7 + 0x2a0) | 2;
  *(byte *)(param_1[0xf] + 0x2a0) = *(byte *)(param_1[0xf] + 0x2a0) & 0xfb;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xf8);
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00b2fc88) {
    return 1;
  }
LAB_00b34de4:
                    /* WARNING: Could not recover jumptable at 0x00b34df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar8;
}

