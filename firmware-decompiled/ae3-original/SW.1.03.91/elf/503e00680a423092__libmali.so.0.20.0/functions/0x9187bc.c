// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_009187bc
// address: 0x9187bc
// body: available
// range: 0x9187bc-0x918c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009187bc(long *param_1,long param_2,ulong param_3)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  undefined1 local_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  param_3 = param_3 & 0xffffffff;
  cVar2 = FUN_008f7108(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10 + 8));
  if (cVar2 != '\0') {
    return;
  }
  uVar1 = *(ushort *)(param_2 + 0x18);
  switch(uVar1) {
  case 0x31:
    auVar7 = FUN_0090b830(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  default:
    lVar6 = *param_1;
    local_28 = **(undefined1 **)(param_2 + 0x28);
    local_20 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    bVar3 = FUN_0062f260(&local_28);
    if (((bVar3 == 0) || (*(long *)(lVar6 + ((long)(int)(uint)bVar3 + 0xe) * 8) == 0)) ||
       (*(char *)(lVar6 + (ulong)bVar3 * 0x113 + (ulong)uVar1 + 0xa20) == '\x02')) {
      FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_27,local_28)
                   ,local_20);
      local_18[0] = (undefined1)local_10;
      local_10 = local_8;
      uVar4 = FUN_0062f3e0(local_18);
      auVar7 = FUN_007e83c0(param_1[1],param_2,uVar4);
      lVar6 = auVar7._0_8_;
      uVar5 = auVar7._8_8_ & 0xffffffff;
      break;
    }
  case 0x73:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0xb0:
    auVar7 = FUN_009127b4(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x34:
    auVar7 = FUN_00912ad4(param_1,param_2,param_3);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0xc3:
  case 0xc4:
  case 199:
  case 200:
    auVar7 = FUN_0090ff8c(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0xb7:
    auVar7 = FUN_00910094(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
    auVar7 = FUN_00910a90(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x6f:
    auVar7 = FUN_0090fe64(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x71:
    auVar7 = FUN_009109a8(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x74:
    auVar7 = FUN_0090b4dc(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x75:
    auVar7 = FUN_00913678(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x77:
    auVar7 = FUN_00912af8(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x79:
    auVar7 = FUN_009131f4(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x7a:
    auVar7 = FUN_00914a00(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x7b:
    auVar7 = FUN_0090b770(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x86:
  case 0x87:
  case 0x88:
    auVar7 = FUN_00912550(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x94:
  case 0x95:
    auVar7 = FUN_0091462c(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x96:
    auVar7 = FUN_00914908(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x97:
    auVar7 = FUN_00914cdc(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xab:
    auVar7 = FUN_00911630(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xa2:
    auVar7 = FUN_009128a0(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xa3:
  case 0xa4:
  case 0xa5:
    auVar7 = FUN_00911e8c(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xaa:
    auVar7 = FUN_009128a0(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xac:
    auVar7 = FUN_0091819c(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xb6:
    auVar7 = FUN_00912444(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xca:
    auVar7 = FUN_0090f170(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xdc:
    auVar7 = FUN_0090c684(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xfb:
    auVar7 = FUN_00913748(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
    break;
  case 0xfd:
    auVar7 = FUN_0091396c(param_1,param_2);
    lVar6 = auVar7._0_8_;
    uVar5 = auVar7._8_8_ & 0xffffffff;
  }
  if (lVar6 != 0) {
    FUN_008f3d7c(param_1,param_2,param_3,lVar6,uVar5);
  }
  return;
}

