// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_009621d0
// address: 0x9621d0
// body: available
// range: 0x9621d0-0x9623e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x962238 to 0x95d8b4 FUN_0095d8b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x962268 to 0x95144c FUN_0095144c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x962280 to 0x9612ac FUN_009612ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x962298 to 0x96142c FUN_0096142c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x962334 to 0x9514cc FUN_009514cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x962370 to 0x9514b8 FUN_009514b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009621d0(undefined4 *param_1,long *param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  switch(*param_1) {
  case 0:
  case 1:
    FUN_009612ac(param_1 + 2,param_2,*(undefined2 *)((long)param_1 + 6));
    return;
  case 2:
    FUN_0096142c(param_1 + 2,param_2,*(undefined2 *)((long)param_1 + 6));
    return;
  case 3:
    break;
  case 4:
    uVar1 = *(ushort *)((long)param_1 + 6);
    bVar3 = uVar1 == 0x17;
    if (((uVar1 & 0xfff7) == 6) || (bVar3)) {
      uVar4 = 4;
    }
    else {
      uVar4 = *(undefined4 *)(param_2[0xf] + 8);
    }
    bVar2 = uVar1 == 0xe || bVar3;
    if (uVar1 != 0xe && !bVar3) {
      bVar2 = uVar1 == 6 || uVar1 == 0x10;
    }
    FUN_009514cc(param_2,*(undefined8 *)(param_1 + 2),0,uVar4,bVar2);
    return;
  case 5:
    if (((*(ushort *)((long)param_1 + 6) & 0xfff7) == 6) || (*(ushort *)((long)param_1 + 6) == 0x17)
       ) {
      uVar4 = 4;
    }
    else {
      uVar4 = *(undefined4 *)(param_2[0xf] + 8);
    }
    FUN_009514b8(param_2,**(undefined8 **)(param_1 + 2),(*(undefined8 **)(param_1 + 2))[1],uVar4);
    return;
  case 6:
                    /* WARNING: Could not recover jumptable at 0x009615cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_009615d0 +
              (long)(char)(&DAT_0129011c)[*(ushort *)((long)param_1 + 6) - 0x10] * 4))
              (param_1 + 2,param_2);
    return;
  case 7:
                    /* WARNING: Could not recover jumptable at 0x00961cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00961cf0 +
              (long)*(short *)(&DAT_012901b4 + (ulong)(*(ushort *)((long)param_1 + 6) - 3) * 2) * 4)
    )();
    return;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x00961f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00961f7c +
              (long)*(short *)(&DAT_012901f8 + (ulong)(*(ushort *)((long)param_1 + 6) - 3) * 2) * 4)
    )();
    return;
  case 9:
    FUN_0095d8b4(param_2,*(undefined8 *)
                          (*(long *)(param_2[0x2f] + 0x4a8) + *(long *)(param_1 + 2) * 0x18 + 8),
                 *(undefined1 *)(param_2[0x2f] + 0xedd));
    return;
  case 10:
    (**(code **)(*(long *)param_2[0x11] + 400))
              ((long *)param_2[0x11],**(undefined8 **)(param_1 + 2),
               (*(undefined8 **)(param_1 + 2))[1]);
    FUN_0095144c(param_2,0);
    return;
  default:
    return;
  }
  uVar5 = *(undefined8 *)(param_1 + 2);
  UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x150);
  if (((*(ushort *)((long)param_1 + 6) & 0xfff7) == 6) || (*(ushort *)((long)param_1 + 6) == 0x17))
  {
    uVar4 = 4;
  }
  else {
    uVar4 = FUN_009507b0(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x009623d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2,uVar5,uVar4);
  return;
}

