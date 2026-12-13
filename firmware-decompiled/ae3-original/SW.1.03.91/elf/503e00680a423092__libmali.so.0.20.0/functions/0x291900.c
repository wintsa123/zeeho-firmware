// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00291900
// address: 0x291900
// body: available
// range: 0x291900-0x291d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00291900(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *local_10;
  long local_8;
  
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (param_5 == (int *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 1;
  }
  FUN_0028cec0(param_1,param_2,&local_10,&local_8);
  switch(param_3) {
  case 0x92c0:
    if (param_4 != 0x92f6) {
      if (param_4 == 0x92f7) {
        if (local_8 == 0) goto LAB_00291c38;
        iVar4 = FUN_0037ca00(local_8 + 0x180);
      }
      else {
        if (param_4 != 0x92f5) {
LAB_00291ba4:
          FUN_002b8d80(param_1,1,0xb);
          goto LAB_00291954;
        }
        if (local_8 == 0) goto LAB_00291c38;
        iVar4 = *(int *)(local_8 + 0x180);
      }
      break;
    }
LAB_00291bb8:
    FUN_002b8d80(param_1,3,0x104);
    goto LAB_00291954;
  default:
    FUN_002b8d80(param_1,1,0x104);
LAB_00291954:
    uVar11 = 0;
    goto LAB_0029195c;
  case 0x92e1:
    if (param_4 == 0x92f6) {
      if (local_8 != 0) {
        uVar5 = FUN_0037c2a0();
        uVar6 = FUN_0037c2a0(local_8 + 0x80);
        uVar7 = FUN_0037c2a0(local_8 + 0xc0);
        uVar8 = FUN_0037c2a0(local_8 + 0x140);
        uVar9 = FUN_0037c2a0(local_8 + 0x40);
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        if (uVar6 < uVar7) {
          uVar6 = uVar7;
        }
        if (uVar6 < uVar8) {
          uVar6 = uVar8;
        }
        if (uVar6 < uVar9) {
          uVar6 = uVar9;
        }
        if (uVar6 != 0) {
          iVar4 = uVar6 + 1;
          break;
        }
      }
    }
    else {
      if (param_4 == 0x92f7) goto LAB_00291bb8;
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if (local_8 != 0) {
        iVar4 = *(int *)(local_8 + 0x2a4) + *(int *)(local_8 + 0x98) + *(int *)(local_8 + 0xd8) +
                *(int *)(local_8 + 0x158) + *(int *)(local_8 + 0x58);
        break;
      }
    }
LAB_00291c38:
    iVar4 = 0;
    break;
  case 0x92e2:
    if (param_4 == 0x92f6) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar10 = FUN_0037c540(local_8 + 0xc0);
      iVar4 = 0;
      if (iVar10 != 0) {
        iVar4 = iVar10 + 1;
      }
    }
    else if (param_4 == 0x92f7) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = FUN_0037c2c0(local_8 + 0xc0);
    }
    else {
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = *(int *)(local_8 + 0xe4);
    }
    break;
  case 0x92e3:
    if (param_4 == 0x92f6) {
      if ((local_10 == (undefined8 *)0x0) || (local_8 == 0)) {
LAB_00291c44:
        iVar4 = 0;
      }
      else {
        iVar10 = FUN_0037c2a0(local_8 + 0x198);
        if (iVar10 == 0) {
          iVar4 = 0;
        }
        else {
LAB_00291cfc:
          iVar4 = iVar10 + 1;
        }
      }
    }
    else {
      if (param_4 == 0x92f7) goto LAB_00291bb8;
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if ((local_10 == (undefined8 *)0x0) || (local_8 == 0)) goto LAB_00291c44;
      iVar4 = *(int *)(local_8 + 0x1b0);
    }
    break;
  case 0x92e4:
    if (param_4 == 0x92f6) {
      if ((local_10 == (undefined8 *)0x0) || (local_8 == 0)) goto LAB_00291c44;
      iVar10 = FUN_0037c2a0(local_8 + 0x1d8);
      if (iVar10 != 0) goto LAB_00291cfc;
      iVar4 = 0;
    }
    else {
      if (param_4 == 0x92f7) goto LAB_00291bb8;
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if ((local_10 == (undefined8 *)0x0) || (local_8 == 0)) goto LAB_00291c44;
      iVar4 = *(int *)(local_8 + 0x1f0);
    }
    break;
  case 0x92e5:
    if (param_4 == 0x92f6) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar10 = FUN_0037c2a0(local_8 + 0x100);
      iVar4 = 0;
      if (iVar10 != 0) goto LAB_00291cfc;
    }
    else {
      if (param_4 == 0x92f7) goto LAB_00291bb8;
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = *(int *)(local_8 + 0x118);
    }
    break;
  case 0x92e6:
    if (param_4 == 0x92f6) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar10 = FUN_0037c540(local_8 + 0x100);
      iVar4 = 0;
      if (iVar10 != 0) {
        iVar4 = iVar10 + 1;
      }
    }
    else if (param_4 == 0x92f7) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = FUN_0037c2c0(local_8 + 0x100);
    }
    else {
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = *(int *)(local_8 + 0x124);
    }
    break;
  case 0x92f4:
    if (param_4 == 0x92f6) {
      if (local_8 == 0) goto LAB_00291c38;
      iVar10 = FUN_0037c920(local_8 + 600);
      iVar4 = 0;
      if (iVar10 != 0) {
        iVar4 = iVar10 + 1;
      }
    }
    else {
      if (param_4 == 0x92f7) goto LAB_00291bb8;
      if (param_4 != 0x92f5) goto LAB_00291ba4;
      if (local_8 == 0) goto LAB_00291c38;
      iVar4 = *(int *)(local_8 + 600);
    }
  }
  *param_5 = iVar4;
  uVar11 = 1;
LAB_0029195c:
  if ((local_10 != (undefined8 *)0x0) &&
     (pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 3)), local_10 != (undefined8 *)0x0)) {
    piVar1 = (int *)(local_10 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_10)();
    }
  }
  return uVar11;
}

