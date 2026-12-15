// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_003427a0
// address: 0x3427a0
// body: available
// range: 0x3427a0-0x342c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003427a0(ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  uVar3 = (uint)(uVar2 >> 0xc) & 0xff;
  *(undefined4 *)(param_1 + 5) = 1;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x2f) = 0;
  switch(uVar3) {
  case 0x18:
  case 0x19:
  case 0xab:
    *(undefined4 *)(param_1 + 6) = 0x11;
    break;
  case 0x1a:
  case 0xa3:
    *(undefined4 *)(param_1 + 6) = 0x10;
    break;
  case 0x1b:
    if (((uint)(uVar2 >> 0x17) & 0xf) == 0xc) goto switchD_003427e0_caseD_26;
    break;
  case 0x20:
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    goto LAB_00342900;
  case 0x21:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 1;
    goto LAB_00342900;
  case 0x22:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 2;
    goto LAB_00342900;
  case 0x23:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 3;
    goto LAB_00342900;
  case 0x24:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 4;
    goto LAB_00342900;
  case 0x25:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 5;
    goto LAB_00342900;
  case 0x26:
switchD_003427e0_caseD_26:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 6;
    goto LAB_00342900;
  case 0x27:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 7;
    goto LAB_00342900;
  case 0x28:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 8;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x2a:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 10;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x2b:
    if (((uint)(uVar2 >> 0x17) & 0xf) == 0xc) goto switchD_003427e0_caseD_36;
    break;
  case 0x2c:
    if (((uint)(uVar2 >> 0x17) & 0xf) == 0xc) goto switchD_003427e0_caseD_34;
    break;
  case 0x30:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x10;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x31:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x11;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x32:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x12;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x33:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x13;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x34:
  case 0x35:
switchD_003427e0_caseD_34:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x14;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x36:
  case 0x37:
switchD_003427e0_caseD_36:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 6) = 0x16;
    *(undefined4 *)(param_1 + 5) = 3;
    goto LAB_00342900;
  case 0x40:
    *(undefined4 *)(param_1 + 5) = 5;
    *(undefined4 *)(param_1 + 6) = 0x15;
    break;
  case 0x41:
    *(undefined4 *)(param_1 + 5) = 6;
    *(undefined4 *)(param_1 + 6) = 0x1c;
    break;
  case 0x42:
    *(undefined4 *)(param_1 + 5) = 6;
    *(undefined4 *)(param_1 + 6) = 0x1d;
    break;
  case 0x43:
  case 0x49:
    *(undefined4 *)(param_1 + 5) = 2;
    *(undefined4 *)(param_1 + 6) = 0x18;
    break;
  case 0x44:
    *(undefined4 *)(param_1 + 5) = 2;
    *(undefined4 *)(param_1 + 6) = 0x19;
    break;
  case 0x47:
  case 0x48:
  case 0x59:
  case 0x6c:
  case 0x85:
  case 0x8c:
  case 0x9b:
  case 0xa5:
  case 0xa7:
  case 0xac:
  case 0xc5:
  case 0xcc:
  case 0xcf:
  case 0xdb:
    *(undefined4 *)(param_1 + 5) = 0x22;
    *(undefined4 *)(param_1 + 6) = 3;
    break;
  case 0x4b:
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)(param_1 + 1) = 1;
    break;
  case 0x4c:
    *(undefined4 *)(param_1 + 7) = 2;
    *(undefined4 *)(param_1 + 1) = 0xe;
    break;
  case 0x4d:
    *(undefined4 *)(param_1 + 1) = 4;
    *(undefined4 *)(param_1 + 7) = 1;
    *(undefined4 *)((long)param_1 + 0xc) = 4;
    break;
  case 0x4e:
    *(undefined4 *)(param_1 + 7) = 1;
    *(undefined4 *)(param_1 + 1) = 6;
    *(undefined4 *)((long)param_1 + 0xc) = 3;
    break;
  case 0x4f:
    *(undefined4 *)(param_1 + 7) = 2;
    *(undefined4 *)(param_1 + 1) = 0xf;
    *(undefined4 *)((long)param_1 + 0xc) = 3;
    break;
  case 0x5d:
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    break;
  case 100:
  case 0x84:
  case 0x8b:
  case 0xa4:
  case 0xc4:
  case 199:
  case 0xcb:
    *(undefined4 *)(param_1 + 5) = 0x21;
    *(undefined4 *)(param_1 + 6) = 1;
    break;
  case 0x74:
  case 0x94:
  case 0xb4:
  case 0xd4:
  case 0xd7:
    *(undefined4 *)(param_1 + 5) = 0x23;
    *(undefined4 *)(param_1 + 6) = 4;
    break;
  case 0x7c:
  case 0x8d:
  case 0x9c:
  case 0xaf:
  case 0xbc:
  case 0xcd:
  case 0xdc:
  case 0xdf:
    *(undefined4 *)(param_1 + 5) = 0x23;
    *(undefined4 *)(param_1 + 6) = 5;
    break;
  case 0x83:
  case 0xc3:
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 5) = 0x20;
    break;
  case 0x93:
  case 0xd3:
    *(undefined4 *)(param_1 + 5) = 0x22;
    *(undefined4 *)(param_1 + 6) = 2;
    break;
  case 0x95:
  case 0xd5:
    *(undefined4 *)(param_1 + 5) = 0x24;
    *(undefined4 *)(param_1 + 6) = 6;
    break;
  case 0x9d:
  case 0xbf:
  case 0xdd:
    *(undefined4 *)(param_1 + 5) = 0x24;
    *(undefined4 *)(param_1 + 6) = 7;
    break;
  case 0xb3:
    *(undefined4 *)(param_1 + 6) = 0x12;
    break;
  case 0xba:
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)(param_1 + 6) = 0x14;
    break;
  case 0xbb:
    *(undefined4 *)(param_1 + 6) = 0x13;
    break;
  case 0xf1:
    *(undefined1 *)((long)param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 5) = 3;
    *(undefined4 *)(param_1 + 6) = 8;
LAB_00342900:
    *(undefined1 *)((long)param_1 + 0x2d) = 0;
    *(undefined1 *)((long)param_1 + 0x2e) = 0;
    if ((uVar2 & 7) == 0) {
      switch(uVar3) {
      case 0x40:
      case 0x41:
      case 0x43:
      case 0x47:
      case 0x49:
      case 0x83:
      case 0x8b:
      case 0x93:
      case 0x9b:
      case 0xa3:
      case 0xab:
      case 0xb3:
      case 0xba:
      case 0xbb:
      case 0xc3:
      case 0xcb:
      case 0xd3:
      case 0xdb:
switchD_00342930_caseD_40:
        *(undefined1 *)((long)param_1 + 0x2d) = 1;
        break;
      default:
        switch(uVar3) {
        case 0x1b:
        case 0x22:
        case 0x2b:
        case 0x2c:
          goto switchD_00342930_caseD_40;
        default:
          break;
        }
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4e:
        *(undefined1 *)((long)param_1 + 0x2e) = 1;
      }
    }
    goto switchD_00342954_caseD_1c;
  }
  uVar1 = (uint)uVar2 & 0xff;
  *(undefined1 *)((long)param_1 + 0x2d) = 0;
  *(undefined1 *)((long)param_1 + 0x2e) = 0;
  if (uVar1 != 0x10) {
    if (uVar1 < 0x11) {
      if ((uVar2 & 0xff) != 0) goto switchD_00342954_caseD_1c;
    }
    else if (3 < uVar1 - 0xe2) goto switchD_00342954_caseD_1c;
  }
  if (uVar3 - 0x40 < 0x9c) {
                    /* WARNING: Could not recover jumptable at 0x00342898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)(char)(&DAT_01148344)[uVar3 - 0x40] * 4 + 0x34289c))();
    return;
  }
switchD_00342954_caseD_1c:
  FUN_00350ae0(param_1);
  FUN_0033c740(param_1);
  uVar1 = (uint)(*param_1 >> 0x17) & 0xf;
  uVar3 = uVar1;
  if (uVar1 != 1) {
    if (uVar1 != 0xc) {
      *(undefined4 *)((long)param_1 + 0x34) = 2;
      return;
    }
    uVar3 = 0xd;
    if (-1 < (int)*param_1) {
      uVar3 = uVar1;
    }
  }
  *(uint *)((long)param_1 + 0x34) = uVar3;
  return;
}

