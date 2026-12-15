// 功能：功能未能确认；根据 *(undefined1 *)(param_2 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00bc2500
// address: 0xbc2500
// body: available
// range: 0xbc2500-0xbc2733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bc2500(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong local_78;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined1 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar6 = *param_1;
  if (uVar2 != 0) {
    uVar5 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar5 * 0x10;
    if (param_2 == *(ulong *)(lVar6 + lVar3)) {
LAB_00bc2544:
      if (lVar6 + lVar3 != lVar6 + (ulong)uVar2 * 0x10) {
        return *(int *)(lVar6 + lVar3 + 8);
      }
    }
    else if (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar5 + iVar4;
        iVar4 = iVar4 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(ulong *)(lVar6 + lVar3)) goto LAB_00bc2544;
      } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
    }
  }
  local_78 = param_2;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    lVar6 = FUN_00bc0f20(param_1,&local_78);
    *(int *)(lVar6 + 8) = (int)param_1[0x16];
    lVar6 = param_1[0x16];
    *(int *)(param_1 + 0x16) = (int)lVar6 + 1;
    return (int)lVar6;
  }
  local_60 = 0;
  local_58 = auStack_48;
  local_50 = 0;
  local_4c = 4;
  local_70[0] = 0xfffffffd;
  switch(*(undefined1 *)(param_2 + 0x10)) {
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x39:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x50:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x58:
    FUN_00bc2734(local_38,param_1);
    goto LAB_00bc2678;
  default:
    lVar6 = FUN_00bc0f20(param_1,&local_78);
    *(int *)(lVar6 + 8) = (int)param_1[0x16];
    iVar4 = (int)param_1[0x16];
    *(int *)(param_1 + 0x16) = iVar4 + 1;
    break;
  case 0x4e:
    lVar6 = FUN_00bc0f20(param_1,&local_78);
    *(int *)(lVar6 + 8) = (int)param_1[0x16];
    lVar6 = FUN_00bc11e8(param_1 + 0xd);
    *(ulong *)(lVar6 + 8) = local_78;
    iVar4 = (int)param_1[0x16];
    *(int *)(param_1 + 0x16) = iVar4 + 1;
    break;
  case 0x4f:
    iVar4 = FUN_00bc2114(param_1);
    break;
  case 0x57:
    FUN_00bc2ad8(local_38,param_1);
LAB_00bc2678:
    local_70[0] = local_38[0];
    local_68 = local_30;
    local_60 = local_28;
    FUN_0060d0cc(&local_58,local_20);
    if (local_20[0] != auStack_10) {
      free(local_20[0]);
    }
    iVar4 = FUN_00bc1df0(param_1,local_70);
    lVar6 = FUN_00bc0f20(param_1,&local_78);
    *(int *)(lVar6 + 8) = iVar4;
  }
  if (local_58 == auStack_48) {
    return iVar4;
  }
  free(local_58);
  return iVar4;
}

