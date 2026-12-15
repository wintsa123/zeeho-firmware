// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0072b3b0
// address: 0x72b3b0
// body: available
// range: 0x72b3b0-0x72b74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0072b3b0(undefined8 *param_1,long param_2,long param_3)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined1 local_8;
  
  switch(*(char *)(param_2 + 0x10)) {
  case '7':
    FUN_00dc5c54(&local_58,param_2);
    break;
  case '8':
    FUN_00dc5fe4(&local_58,param_2);
    break;
  default:
    if ((((*(char *)(param_2 + 0x10) != 'O') || (lVar4 = *(long *)(param_2 + -0x18), lVar4 == 0)) ||
        (*(char *)(lVar4 + 0x10) != '\0')) || ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0))
    goto LAB_0072b3e0;
    uVar1 = *(uint *)(lVar4 + 0x24);
    if (0x60c < uVar1) {
      if (uVar1 < 0x653) {
        if ((uVar1 < 0x650) && ((uVar1 < 0x633 || ((0x637 < uVar1 && (1 < uVar1 - 0x641))))))
        goto LAB_0072b3e0;
      }
      else if (uVar1 != 0x659) {
        if (0x658 < uVar1) {
          uVar1 = uVar1 - 0x666;
joined_r0x0072b748:
          if (uVar1 < 2) goto LAB_0072b6d4;
        }
        goto LAB_0072b3e0;
      }
LAB_0072b6d4:
      FUN_00dc6afc(&local_58,param_2);
      break;
    }
    if ((0x5fd < uVar1) || (uVar1 == 0x541)) goto LAB_0072b6d4;
    if (uVar1 < 0x542) {
      if (uVar1 == 0x527) goto LAB_0072b6d4;
      if (0x526 < uVar1) {
        uVar1 = uVar1 - 0x52d;
        goto joined_r0x0072b748;
      }
    }
    else if ((0x59a < uVar1) && ((uVar1 < 0x5a1 || (uVar1 - 0x5a2 < 7)))) goto LAB_0072b6d4;
    goto LAB_0072b3e0;
  case ';':
    FUN_00dc63d4(&local_58,param_2);
    break;
  case '<':
    FUN_00dc6768(&local_58,param_2);
    break;
  case 'S':
    FUN_00dc6378(&local_58,param_2);
  }
  local_20 = local_48;
  uStack_18 = uStack_40;
  local_10 = local_38;
  local_30 = local_58;
  uStack_28 = uStack_50;
LAB_0072b3e0:
  plVar5 = (long *)param_3;
  local_80 = local_30;
  uStack_78 = uStack_28;
  local_70 = local_20;
  uStack_68 = uStack_18;
  local_60 = local_10;
joined_r0x0072b410:
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x72b454);
    (*pcVar2)();
  }
  if (plVar5 == (long *)(*(long *)(param_3 + 0x10) + 0x28)) {
    return 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x72b45c);
    (*pcVar2)();
  }
  switch(*(char *)(plVar5 + -1)) {
  case '7':
    FUN_00dc5c54(&local_58);
    break;
  case '8':
    FUN_00dc5fe4(&local_58);
    break;
  default:
    if ((((*(char *)(plVar5 + -1) != 'O') || (lVar4 = plVar5[-6], lVar4 == 0)) ||
        (*(char *)(lVar4 + 0x10) != '\0')) || ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0))
    goto LAB_0072b444;
    uVar1 = *(uint *)(lVar4 + 0x24);
    if (0x60c < uVar1) {
      if (uVar1 < 0x653) {
        if (uVar1 < 0x650) {
          if (uVar1 < 0x633) goto LAB_0072b444;
          if ((0x637 < uVar1) && (1 < uVar1 - 0x641)) {
            plVar5 = (long *)*plVar5;
            goto joined_r0x0072b410;
          }
        }
LAB_0072b590:
        FUN_00dc6afc(&local_58);
        break;
      }
      if (uVar1 == 0x659) goto LAB_0072b590;
      if (uVar1 < 0x659) goto LAB_0072b444;
      if (uVar1 - 0x666 < 2) goto LAB_0072b590;
      plVar5 = (long *)*plVar5;
      goto joined_r0x0072b410;
    }
    if ((0x5fd < uVar1) || (uVar1 == 0x541)) goto LAB_0072b590;
    if (0x541 < uVar1) {
      if (uVar1 < 0x59b) goto LAB_0072b444;
      if ((uVar1 < 0x5a1) || (uVar1 - 0x5a2 < 7)) goto LAB_0072b590;
      plVar5 = (long *)*plVar5;
      goto joined_r0x0072b410;
    }
    if ((uVar1 == 0x527) || ((0x526 < uVar1 && (uVar1 - 0x52d < 2)))) goto LAB_0072b590;
    goto LAB_0072b444;
  case ';':
    FUN_00dc63d4(&local_58);
    break;
  case '<':
    FUN_00dc6768(&local_58);
    break;
  case 'S':
    FUN_00dc6378(&local_58,plVar5 + -3);
  }
  local_8 = 1;
  local_30 = local_58;
  uStack_28 = uStack_50;
  local_20 = local_48;
  uStack_18 = uStack_40;
  local_10 = local_38;
  cVar3 = FUN_00d3bde0(*param_1,&local_80,&local_30);
  if (cVar3 != '\0') {
    return 0;
  }
LAB_0072b444:
  plVar5 = (long *)*plVar5;
  goto joined_r0x0072b410;
}

