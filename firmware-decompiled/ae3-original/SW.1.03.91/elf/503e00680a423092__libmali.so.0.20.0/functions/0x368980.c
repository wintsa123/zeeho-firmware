// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00368980
// address: 0x368980
// body: available
// range: 0x368980-0x368c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00368980(long *param_1,long param_2,uint param_3,byte param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  uint uVar3;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_3 < 9) {
    uVar3 = (uint)param_4;
    uVar4 = (uint)param_4;
    switch(param_3) {
    case 0:
      param_1[1] = param_2 + 0x548;
      param_1[3] = (long)FUN_00365960;
      uVar3 = -(uVar4 | 0x40) & (uVar4 | 0x40);
      break;
    case 1:
      param_1[1] = param_2 + 0x568;
      param_1[3] = (long)&LAB_00365940;
      uVar3 = -(uVar4 | 0x40) & (uVar4 | 0x40);
      break;
    case 2:
      param_1[1] = param_2 + 0x588;
      param_1[3] = (long)&LAB_00365920;
      uVar3 = -(uVar4 | 0x40) & (uVar4 | 0x40);
      break;
    case 3:
      param_1[1] = param_2 + 0x5a8;
      param_1[3] = (long)FUN_003658a0;
      uVar3 = -(uVar4 | 0x40) & (uVar4 | 0x40);
      break;
    case 4:
      param_1[1] = param_2 + 0x5c8;
      param_1[3] = 0;
      uVar3 = -(uVar4 | 0x40) & (uVar4 | 0x40);
      break;
    case 5:
      param_1[1] = param_2 + 0x5e8;
      param_1[3] = 0;
      uVar3 = -(uVar3 | 0x40) & (uVar3 | 0x40);
      break;
    case 6:
      uVar4 = 0xffffffff;
      uVar3 = -(uVar3 | 0x40) & (uVar3 | 0x40);
      if (uVar3 != 0) {
        uVar4 = 0x1f - (int)LZCOUNT(uVar3);
      }
      lVar7 = 0;
      bVar2 = *(byte *)(param_2 + 0x6d8) | 0x40;
      uVar1 = -(uint)bVar2 & (uint)bVar2;
      if (uVar1 != 0) {
        iVar5 = (int)LZCOUNT(uVar1);
        while (-iVar5 + 0x1fU < uVar4) {
          lVar7 = lVar7 + 1;
          uVar1 = (uint)bVar2 & ((uint)bVar2 - (1 << (ulong)(-iVar5 + 0x20U & 0x1f)) ^ 0xffffffff);
          if (uVar1 == 0) break;
          iVar5 = (int)LZCOUNT(uVar1);
        }
      }
      param_1[3] = 0;
      param_1[1] = param_2 + lVar7 * 0x20 + 0x608;
      break;
    case 7:
      param_1[1] = param_2 + 0x690;
      param_1[3] = 0;
      uVar3 = -(uVar3 | 0x40) & (uVar3 | 0x40);
      break;
    case 8:
      *(undefined4 *)(param_1 + 4) = 8;
      uVar6 = 6;
      param_1[1] = param_2 + 0x6b0;
      param_1[3] = 0;
      param_1[2] = param_2;
      *(byte *)((long)param_1 + 0x24) = param_4;
      if (param_4 != 0) {
        uVar6 = (ulong)(0x1f - (int)LZCOUNT(uVar3));
      }
      goto LAB_003689b8;
    }
    param_1[2] = param_2;
    *(byte *)((long)param_1 + 0x24) = param_4;
    *(uint *)(param_1 + 4) = param_3;
  }
  else {
    param_1[2] = param_2;
    *(byte *)((long)param_1 + 0x24) = param_4;
    uVar3 = -(param_4 | 0x40) & (param_4 | 0x40);
    *(uint *)(param_1 + 4) = param_3;
  }
  uVar6 = 0xffffffff;
  if (uVar3 != 0) {
    uVar6 = (ulong)(0x1f - (int)LZCOUNT(uVar3));
  }
LAB_003689b8:
  *(int *)(param_1 + 5) = (int)uVar6;
  lVar7 = 0;
  switch(param_3) {
  case 0:
  case 1:
  case 2:
    *param_1 = param_2 + (uVar6 + 1) * 0xc0 + 8;
    return;
  case 3:
    *param_1 = param_2 + uVar6 * 0xc0 + 0xe8;
    return;
  case 4:
    *param_1 = param_2 + uVar6 * 0xc0 + 0x108;
    return;
  case 5:
    *param_1 = param_2 + uVar6 * 0xc0 + 0x128;
    return;
  case 6:
    uVar3 = param_4 | 0x40;
    iVar5 = -1;
    uVar3 = -uVar3 & uVar3;
    if (uVar3 != 0) {
      iVar5 = 0x1f - (int)LZCOUNT(uVar3);
    }
    param_2 = param_2 + uVar6 * 0xc0;
    if ((int)uVar6 != iVar5) goto LAB_00368a30;
    break;
  case 7:
    param_2 = param_2 + uVar6 * 0xc0;
LAB_00368a30:
    *param_1 = param_2 + 0x148;
    return;
  case 8:
    param_2 = param_2 + uVar6 * 0xc0;
    break;
  default:
    goto switchD_003689dc_default;
  }
  lVar7 = param_2 + 0x168;
switchD_003689dc_default:
  *param_1 = lVar7;
  return;
}

