// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_0034bfc0
// address: 0x34bfc0
// body: available
// range: 0x34bfc0-0x34c207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034bfc0(int *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long local_10;
  long local_8;
  
  if ((param_2[0x17] == 0) || ((char)param_2[0x16] != '\0')) {
    uVar5 = FUN_0034d700(param_2 + 0x12,&local_10);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    local_10 = param_2[0x17];
  }
  lVar4 = *(long *)(param_1 + 4);
  bVar3 = *(byte *)(lVar4 + 0x10) >> 1;
  if (bVar3 == 7) {
    if (*param_1 != 0xc) {
      uVar9 = 0;
      if (param_1[2] != 0) {
        do {
          lVar6 = param_2[0xd];
          lVar7 = (ulong)(uint)((int)uVar9 + param_1[1]) * 0x10;
          lVar4 = *(long *)(lVar6 + lVar7);
          if (lVar4 == 0) {
            uVar5 = FUN_0034d280(lVar6 + lVar7,*param_2 + 0x10);
            lVar4 = *(long *)(lVar6 + lVar7);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
          }
          lVar7 = *(long *)(param_1 + 4) + uVar9 * 0x100;
          switch(*param_1) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
            *(long *)(lVar7 + 0xb0) = local_10;
            break;
          case 10:
          case 0xb:
            *(long *)(lVar7 + 0xf0) = local_10;
            *(long *)(lVar7 + 0x170) = local_10;
            *(long *)(lVar7 + 0x48) = lVar4;
            break;
          case 0xc:
          case 0xd:
          case 0xe:
            *(long *)(lVar7 + 0xf0) = local_10;
            *(long *)(lVar7 + 0x48) = lVar4;
          }
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
        } while (uVar1 < (uint)param_1[2]);
      }
      return 0;
    }
    lVar7 = *param_2;
  }
  else {
    local_8 = 0;
    lVar7 = *param_2;
    if (bVar3 == 10) {
      plVar8 = (long *)param_2[0xd];
      uVar5 = 0;
      lVar6 = *plVar8;
      if (lVar6 == 0) {
        uVar5 = FUN_0034d280(plVar8,lVar7 + 0x10);
        lVar6 = *plVar8;
        lVar4 = *(long *)(param_1 + 4);
      }
      iVar2 = *param_1;
      local_8 = lVar6;
      goto code_r0x0034c07c;
    }
    iVar2 = *param_1;
    if (iVar2 != 0xc) {
      local_8 = 0;
      uVar5 = 0;
      goto code_r0x0034c07c;
    }
  }
  local_8 = 0;
  uVar5 = FUN_0034d5e0(param_2 + 7,lVar7 + 0x10,&local_8);
  iVar2 = *param_1;
  lVar4 = *(long *)(param_1 + 4);
code_r0x0034c07c:
  switch(iVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    *(long *)(lVar4 + 0xb0) = local_10;
    return uVar5;
  case 10:
  case 0xb:
    *(long *)(lVar4 + 0xf0) = local_10;
    *(long *)(lVar4 + 0x170) = local_10;
    *(long *)(lVar4 + 0x48) = local_8;
    return uVar5;
  case 0xc:
  case 0xd:
  case 0xe:
    *(long *)(lVar4 + 0xf0) = local_10;
    *(long *)(lVar4 + 0x48) = local_8;
    return uVar5;
  default:
    return uVar5;
  }
}

