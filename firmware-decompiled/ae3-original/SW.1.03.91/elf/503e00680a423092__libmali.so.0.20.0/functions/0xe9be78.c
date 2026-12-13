// 功能：功能未能确认；根据 (uint)uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00e9be78
// address: 0xe9be78
// body: available
// range: 0xe9be78-0xe9c093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9be78(long *param_1,long *param_2,long param_3,long param_4,char param_5,long param_6)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  int local_8;
  undefined1 local_4;
  
  if (*param_1 == param_4) {
    plVar7 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
    if (param_2 + param_3 == param_2) {
      return;
    }
    plVar6 = param_2;
    if (*param_2 == *plVar7) {
      do {
        plVar6 = plVar6 + 1;
        plVar7 = plVar7 + 3;
        if (param_2 + param_3 == plVar6) {
          return;
        }
      } while (*plVar6 == *plVar7);
    }
  }
  uVar3 = *(ushort *)((long)param_1 + 0x12);
  uVar4 = uVar3 - 0x21;
  lVar2 = param_4;
  if (param_5 == '\0') {
    lVar2 = 0;
  }
  if (uVar4 < 0x20) {
    lVar1 = (long)(char)(&switchD_00e9bef8::switchdataD_012b8780)[uVar4] * 4 + 0xe9befc;
    switch((uint)uVar3) {
    case 0x21:
      if (param_6 == 0) {
        param_6 = FUN_00eff740(param_1);
      }
      bVar5 = *(byte *)((long)param_1 + 0x11) >> 2;
      local_4 = bVar5 != 0;
      if ((bool)local_4) {
        local_8 = bVar5 - 1;
      }
      FUN_00e9b3a8(param_6,*param_2,param_2 + 1,param_3 + -1,
                   *(byte *)((long)param_1 + 0x11) >> 1 & 1,&local_8,lVar2);
      break;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x32:
    case 0x33:
    case 0x36:
    case 0x37:
    case 0x39:
    case 0x3a:
    case 0x3b:
      goto switchD_00e9bef8_caseD_22;
    default:
      FUN_00e9acd4(uVar3,*param_2,param_4,param_5);
      break;
    case 0x34:
    case 0x35:
      FUN_00e9ba8c((short)param_1[3],*param_2,param_2[1],lVar2 != 0);
      break;
    case 0x38:
      FUN_00e9b2ec(*param_2,param_2[1],param_2[2],lVar2);
      break;
    case 0x3c:
      FUN_00e9baa4(*param_2,param_2[1],lVar2);
      break;
    case 0x3d:
      FUN_00e9bb60(*param_2,param_2[1],param_2[2],lVar2);
      break;
    case 0x3e:
      FUN_00e9bc1c(*param_2,param_2[1],param_2[2],lVar2);
      break;
    case 0x3f:
      lVar8 = *param_2;
      auVar10 = FUN_00e8f2e4(param_1,lVar1,param_4);
      FUN_00e9bdb0(lVar8,auVar10._0_8_,auVar10._8_8_,lVar2);
      break;
    case 0x40:
      lVar9 = *param_2;
      lVar8 = param_2[1];
      auVar10 = FUN_00e8f2e4(param_1,lVar1,param_4);
      FUN_00e9bce8(lVar9,lVar8,auVar10._0_8_,auVar10._8_8_,lVar2);
    }
  }
  else {
switchD_00e9bef8_caseD_22:
    FUN_00e9b02c(uVar3,*param_2,param_2[1],*(byte *)((long)param_1 + 0x11) >> 1,lVar2);
  }
  return;
}

