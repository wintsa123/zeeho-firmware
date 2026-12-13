// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00979d10
// address: 0x979d10
// body: available
// range: 0x979d10-0x97a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00979d10(ulong *param_1,long *param_2,code *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  long *local_10;
  long *local_8;
  
  puVar9 = (ulong *)*param_2;
  if (puVar9 == (ulong *)param_2[1]) {
LAB_00979e4c:
    if ((*(int *)((long)param_1 + 0x4c) == 3) && (3 < (uint)param_1[8])) {
      (**(code **)*param_1)(param_1,0xffffff9f,0);
    }
    return;
  }
  uVar1 = *(uint *)((long)param_1 + 0x44);
  if ((uVar1 != 0) && (param_3 = (code *)*puVar9, param_3 != (code *)0x1000)) {
    param_3 = (code *)(ulong)(uint)param_1[9];
    puVar9 = param_1;
    if ((uint)param_1[9] != 0) goto LAB_00979ff0;
    goto LAB_00979ecc;
  }
LAB_00979d3c:
  do {
    uVar4 = FUN_00ea5554(param_2);
    *param_2 = (long)(puVar9 + (uVar4 & 0xffffffff));
    uVar6 = *puVar9;
    if (uVar6 < 0x23) {
      if ((0x1f < uVar6) || (uVar6 == 0x16)) goto LAB_00979e28;
      if (uVar6 < 0x17) {
        if (uVar6 == 0x10) {
          uVar4 = puVar9[1];
          puVar8 = (undefined8 *)*param_1;
          if (uVar4 < 0x20) {
            param_3 = (code *)0x0;
            (*(code *)*puVar8)(param_1,(int)uVar4 + 0x30);
          }
          else if (uVar4 == 0xffffffffffffffff) {
            (*(code *)*puVar8)(param_1,0x30,0);
            param_3 = (code *)0x0;
            (**(code **)*param_1)(param_1,0x20);
          }
          else {
            (*(code *)*puVar8)();
            param_3 = *(code **)(*param_1 + 0x10);
            (*param_3)(param_1,uVar4);
          }
        }
        else {
          if (uVar6 == 0x12) goto LAB_00979e28;
          if (uVar6 != 6) goto LAB_00979f48;
          if (*(int *)((long)param_1 + 0x4c) == 2) {
LAB_00979d98:
            param_3 = (code *)0x0;
            (**(code **)*param_1)(param_1,6);
          }
          else {
            local_8 = (long *)param_2[1];
            local_10 = (long *)*param_2;
            if (local_10 != local_8) {
              do {
                plVar3 = local_10;
                uVar4 = FUN_00ea5554(&local_10);
                local_10 = plVar3 + (uVar4 & 0xffffffff);
                lVar7 = *plVar3;
                if ((lVar7 != 6) && (lVar7 != 0x1000)) goto LAB_00979d98;
              } while (local_8 != local_10);
            }
            *(undefined4 *)((long)param_1 + 0x4c) = 2;
          }
        }
      }
      else {
        if ((uVar6 == 0x18) || ((0x17 < uVar6 && (uVar6 - 0x1a < 5)))) goto LAB_00979e28;
LAB_00979f48:
        *(undefined4 *)((long)param_1 + 0x4c) = 3;
      }
    }
    else {
      if (uVar6 < 0x28) {
        if (uVar6 < 0x24) {
          (**(code **)*param_1)(param_1,0x23,0);
          param_3 = *(code **)(*param_1 + 0x10);
          (*param_3)(param_1,puVar9[1]);
          goto LAB_00979e3c;
        }
      }
      else {
        if (uVar6 == 0x9f) goto LAB_00979f48;
        if (uVar6 == 0x1000) {
          uVar1 = *(uint *)((long)param_1 + 0x44);
          uVar2 = ((int)puVar9[2] + (int)puVar9[1]) - (int)param_1[7];
          if ((uVar1 != 0) && (uVar1 < uVar2)) {
            uVar2 = uVar1;
          }
          if ((*(int *)((long)param_1 + 0x4c) == 3) && (3 < (uint)param_1[8])) {
            (**(code **)*param_1)(param_1,0xffffff9f,0);
          }
          uVar4 = param_1[9];
          if (uVar2 != 0) {
            if (((int)uVar4 == 0) && ((uVar2 & 7) == 0)) {
              (**(code **)*param_1)(param_1,0xffffff93,0);
              (**(code **)(*param_1 + 0x10))(param_1,uVar2 >> 3);
            }
            else {
              (**(code **)*param_1)(param_1,0xffffff9d);
              (**(code **)(*param_1 + 0x10))(param_1,uVar2);
              (**(code **)(*param_1 + 0x10))(param_1,(int)uVar4);
            }
            param_1[7] = param_1[7] + (ulong)uVar2;
          }
          *(undefined4 *)((long)param_1 + 0x44) = 0;
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)((long)param_1 + 0x4c) = 0;
          return;
        }
        puVar9 = puVar9 + (uVar4 & 0xffffffff);
        if (uVar6 != 0x30) break;
      }
LAB_00979e28:
      param_3 = (code *)0x0;
      (**(code **)*param_1)(param_1);
    }
LAB_00979e3c:
    puVar9 = (ulong *)*param_2;
    if (puVar9 == (ulong *)param_2[1]) goto LAB_00979e4c;
  } while( true );
LAB_00979ff0:
  if (((ulong)param_3 & 0xffffffff) < 0x20) {
    (**(code **)*param_1)(puVar9,(int)param_3 + 0x30,0);
  }
  else {
    (**(code **)*param_1)(puVar9,0x10,0);
    (**(code **)(*param_1 + 0x10))(param_1,(ulong)param_3 & 0xffffffff);
  }
  (**(code **)*param_1)(param_1,0x25,0);
  uVar1 = *(uint *)((long)param_1 + 0x44);
LAB_00979ecc:
  iVar5 = (int)(1L << ((ulong)uVar1 & 0x3f));
  uVar1 = iVar5 - 1;
  if (uVar1 < 0x20) {
    (**(code **)*param_1)(param_1,iVar5 + 0x2f,0);
  }
  else {
    (**(code **)*param_1)(param_1,0x10,0);
    (**(code **)(*param_1 + 0x10))(param_1,uVar1);
  }
  param_3 = (code *)0x0;
  (**(code **)*param_1)(param_1,0x1a);
  puVar9 = (ulong *)*param_2;
  if (puVar9 == (ulong *)param_2[1]) goto LAB_00979e4c;
  goto LAB_00979d3c;
}

