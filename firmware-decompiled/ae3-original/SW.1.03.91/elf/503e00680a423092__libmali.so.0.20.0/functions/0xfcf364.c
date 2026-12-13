// 功能：功能未能确认；可见对 switchD_00fcf39c::caseD_37 的调用。
// rea decompile_all
// name: FUN_00fcf364
// address: 0xfcf364
// body: available
// range: 0xfcf364-0xfcf3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fcf364(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  ulong unaff_x19;
  uint unaff_w20;
  long unaff_x21;
  int unaff_w22;
  
  uVar2 = (*(byte *)(param_1 + 0x12) & 7) * 4 + (*(byte *)(param_2 + 0x12) & 7);
  bVar7 = 0xa0;
  lVar1 = (long)(char)(&switchD_00fcf39c::switchdataD_0130b604)[uVar2] * 4;
  uVar6 = lVar1 + 0xfcf3a0;
switchD_00fcf39c_switchD:
  uVar5 = uVar6;
  switch(uVar2) {
  case 0:
  case 2:
  case 3:
  case 0xb:
  case 0xf:
    param_2 = 0;
    uVar6 = param_1;
  case 0x10:
    FUN_00fcda3c(uVar6,param_2);
    return 1;
  case 1:
  case 9:
  case 0xd:
  case 0x12:
  case 0x13:
  case 0x1b:
    bVar7 = *(byte *)(param_1 + 0x12) & 0xf0 | 1;
    uVar6 = param_1;
  case 0x18:
  case 0x1c:
  case 0x1e:
    *(byte *)(param_1 + 0x12) = bVar7;
    FUN_00fcdc70(uVar6);
    return 0;
  default:
    return 0;
  case 0x1a:
    *(byte *)(lVar1 + 0xfcf3b2) = (byte)param_2 & 0xf7;
    return uVar6;
  case 0x1f:
    return uVar6;
  case 0x24:
  case 0x34:
    goto switchD_00fcf39c_switchD;
  case 0x25:
    if ((param_5 >> 3 & 1) == 0) {
      return uVar6;
    }
    return 0;
  case 0x26:
    return uVar6;
  case 0x27:
    uVar6 = FUN_00fce984();
    if (((*(byte *)(unaff_x19 + 0x12) & 7) == 3) &&
       (((*(byte *)(unaff_x21 + 0x12) & 7) != 3 ||
        (unaff_w20 ==
         ((uint)(((ulong)(*(byte *)(unaff_x21 + 0x12) ^ *(byte *)(unaff_x19 + 0x12)) ^ 8) >> 3) & 1)
        )))) {
      *(byte *)(unaff_x19 + 0x12) = *(byte *)(unaff_x19 + 0x12) & 0xf7;
      return uVar6;
    }
    return uVar6;
  case 0x35:
  case 0x38:
    uVar6 = FUN_00fce984();
    if (((*(byte *)(unaff_x19 + 0x12) & 7) == 3) &&
       (((*(byte *)(unaff_x21 + 0x12) & 7) != 3 ||
        (unaff_w20 ==
         ((uint)(((ulong)(*(byte *)(unaff_x21 + 0x12) ^ *(byte *)(unaff_x19 + 0x12)) ^ 8) >> 3) & 1)
        )))) {
      *(byte *)(unaff_x19 + 0x12) =
           *(byte *)(unaff_x19 + 0x12) & 0xf0 |
           *(byte *)(unaff_x19 + 0x12) & 7 | (unaff_w22 == 2) << 3;
      return uVar6;
    }
    return uVar6;
  case 0x36:
    return uVar6;
  case 0x37:
    uVar2 = (*(byte *)(lVar1 + 0xfcf3b2) & 7) * 4 + (*(byte *)(param_2 + 0x12) & 7);
    uVar5 = (long)(char)(&switchD_00fcf2d8::switchdataD_0130b5f4)[uVar2] * 4 + 0xfcf2dc;
switchD_00fcf2d8_switchD:
    switch(uVar2) {
    case 0:
    case 0xf:
    case 0x2a:
      FUN_00fcda3c(uVar6,0);
      return 1;
    case 1:
    case 9:
    case 0xd:
    case 0x11:
    case 0x19:
    case 0x1d:
    case 0x22:
    case 0x23:
    case 0x2b:
      *(byte *)(lVar1 + 0xfcf3b2) = *(byte *)(lVar1 + 0xfcf3b2) & 0xf8 | 1;
      uVar5 = uVar6;
    case 0x28:
    case 0x2c:
    case 0x2e:
      FUN_00fcdc70(uVar5);
    case 4:
    case 5:
    case 6:
    case 7:
      uVar5 = 0;
      param_2 = (ulong)(*(byte *)(lVar1 + 0xfcf3b2) & 0xfffffff7);
    case 0x2f:
      *(char *)(lVar1 + 0xfcf3b2) = (char)param_2;
      return uVar5;
    default:
      return 0;
    case 8:
    case 0x20:
      *(byte *)(lVar1 + 0xfcf3b2) = *(byte *)(lVar1 + 0xfcf3b2) & 0xf8 | 3;
      return 0;
    case 0xb:
      *(byte *)(lVar1 + 0xfcf3b2) = *(byte *)(lVar1 + 0xfcf3b2) & 0xf8;
      return 2;
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x1b:
    case 0x1f:
      return uVar5;
    case 0x34:
      goto switchD_00fcf2d8_switchD;
    case 0x35:
      unaff_x19 = uVar5;
      break;
    case 0x36:
      return uVar5;
    case 0x37:
      uVar5 = FUN_00fce6ec();
      FUN_00fce2b4(uVar6);
      return uVar5 & 0xffffffff;
    }
switchD_00fcf39c_caseD_3c:
    bVar7 = *(byte *)(uVar5 + 0x12);
    *(byte *)(uVar5 + 0x12) =
         bVar7 & 0xf0 | bVar7 & 7 | (*(byte *)(param_2 + 0x12) >> 3 & 1 ^ bVar7 >> 3 & 1) << 3;
    uVar6 = switchD_00fcf39c::caseD_37();
    bVar7 = *(byte *)(unaff_x19 + 0x12) & 7;
    if ((1 < bVar7) && (bVar7 != 3)) {
      iVar3 = FUN_00fce340(unaff_x19,param_2);
      uVar4 = FUN_00fce984(unaff_x19,unaff_w20,iVar3);
      uVar2 = uVar4 | 0x10;
      if (iVar3 == 0) {
        uVar2 = uVar4;
      }
      uVar6 = (ulong)uVar2;
    }
    return uVar6;
  case 0x3c:
    goto switchD_00fcf39c_caseD_3c;
  }
}

