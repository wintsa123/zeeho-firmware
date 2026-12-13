// 功能：功能未能确认；可见对 switchD_00947c30::caseD_f8 的调用。
// rea decompile_all
// name: FUN_00942be0
// address: 0x942be0
// body: available
// range: 0x942be0-0x943273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00942be0(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  long local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_3 = param_3 & 0xffffffff;
  local_28 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  cVar1 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10 + 8),1);
  if (cVar1 == '\0') {
    switch(*(undefined2 *)(param_2 + 0x18)) {
    default:
      FUN_00932c74(param_1,param_2,&local_40,&local_30);
      break;
    case 4:
      FUN_00932f6c(param_1,param_2,&local_40,&local_30);
      break;
    case 10:
      FUN_009333d8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x31:
      FUN_009489e4(param_1,param_2,&local_40,&local_30);
      break;
    case 0x32:
      FUN_00944850(param_1,param_2,&local_40,&local_30);
      break;
    case 0x33:
      FUN_00944824(param_1,param_2,&local_40,&local_30);
      break;
    case 0x34:
      switchD_00947c30::caseD_f8(param_1,param_2,param_3,&local_40,&local_30);
      break;
    case 0x35:
    case 0x36:
      FUN_009314c8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x37:
      FUN_00934dfc(param_1,param_2,&local_40,&local_30);
      break;
    case 0x38:
      FUN_009363e8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x39:
      FUN_009371b4(param_1,param_2,&local_40,&local_30);
      break;
    case 0x3a:
      FUN_00936de0(param_1,param_2,&local_40,&local_30);
      break;
    case 0x3b:
      FUN_00937360(param_1,param_2,&local_40,&local_30);
      break;
    case 0x41:
    case 0x42:
      FUN_009322dc(param_1,param_2,&local_40,&local_30);
      break;
    case 0x43:
    case 0x44:
      FUN_009324f4(param_1,param_2,&local_40,&local_30);
      break;
    case 0x45:
    case 0x46:
      FUN_00932ab8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x47:
    case 0x49:
      FUN_0093601c(param_1,param_2,&local_40,&local_30);
      break;
    case 0x48:
    case 0x4a:
      FUN_009326ac(param_1,param_2,&local_40,&local_30);
      break;
    case 0x4b:
    case 0x4c:
      FUN_0093aa04(param_1,param_2,&local_40,&local_30);
      break;
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      FUN_00935850(param_1,param_2,&local_40,&local_30);
      break;
    case 0x51:
      FUN_00935894(param_1,param_2,&local_40,&local_30);
      break;
    case 0x76:
      FUN_00944964(param_1,param_2,&local_40,&local_30);
      break;
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
      FUN_0093110c(param_1,param_2,&local_40,&local_30);
      break;
    case 0x82:
    case 0x83:
    case 0x84:
      FUN_00934ca0(param_1,param_2,&local_40,&local_30);
      break;
    case 0x86:
    case 0x87:
    case 0x88:
      FUN_00936594(param_1,param_2,&local_40,&local_30);
      break;
    case 0x8d:
      FUN_009332d0(param_1,param_2,&local_40,&local_30);
      break;
    case 0x8e:
    case 0x92:
      FUN_00933a0c(param_1,param_2,&local_40,&local_30);
      break;
    case 0x8f:
    case 0x93:
      FUN_0093360c(param_1,param_2,&local_40,&local_30);
      break;
    case 0x90:
      FUN_00933898(param_1,param_2,&local_40,&local_30);
      break;
    case 0x91:
      FUN_009331c8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x94:
      FUN_00947ea8(param_1,param_2,&local_40,&local_30);
      break;
    case 0x96:
      FUN_009486d4(param_1,param_2,&local_40,&local_30);
      break;
    case 0x9c:
      FUN_009404ac(param_1,param_2,&local_40,&local_30);
      break;
    case 0x9d:
      FUN_00940924(param_1,param_2,&local_40,&local_30);
      break;
    case 0x9e:
      FUN_009402d0(param_1,param_2,&local_40,&local_30);
      break;
    case 0x9f:
      FUN_00936f8c(param_1,param_2,&local_40,&local_30);
      break;
    case 0xa2:
      FUN_009369f0(param_1,param_2,&local_40,&local_30);
      break;
    case 0xa6:
      FUN_009428f0(param_1,param_2,&local_40,&local_30);
      break;
    case 0xa7:
      FUN_00942a68(param_1,param_2,&local_40,&local_30);
      break;
    case 0xa9:
      FUN_00933c98(param_1,param_2,&local_40,&local_30);
      break;
    case 0xac:
      FUN_00948ad0(param_1,param_2,&local_40,&local_30);
      break;
    case 0xca:
      FUN_00933e14(param_1,param_2,&local_40,&local_30);
      break;
    case 0xdc:
      FUN_00945b90(param_1,param_2,&local_40,&local_30);
      break;
    case 0xe3:
      FUN_00935754(param_1,param_2,&local_40,&local_30);
      break;
    case 0xeb:
      FUN_0093750c(param_1,param_2,&local_40,&local_30);
      break;
    case 0xed:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
      FUN_0092ece8(&local_20,param_1,param_2);
      FUN_008f05cc(param_1,local_20,CONCAT44(uStack_14,local_18),&local_40,&local_30);
      FUN_008f5d78(param_1,param_2,1,local_10,uStack_8);
      break;
    case 0xee:
      auVar5 = FUN_007d44b0(*(undefined8 *)(param_1 + 8),**(undefined1 **)(param_2 + 0x28),
                            *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),1,0);
      local_20 = *(long *)(param_2 + 0x40);
      uVar3 = *(undefined8 *)(param_1 + 8);
      FUN_00620e6c(&local_20);
      puVar2 = *(undefined8 **)(param_2 + 0x20);
      local_18 = *(undefined4 *)(param_2 + 0x3c);
      uVar4 = *puVar2;
      auVar5 = FUN_007d3090(uVar3,0xed,&local_20,*(undefined1 *)(param_2 + 0x50),
                            *(undefined8 *)(param_2 + 0x58),auVar5._0_8_,auVar5._8_8_,puVar2,uVar4,
                            puVar2[1],puVar2[5],puVar2[6],puVar2[10],puVar2[0xb],puVar2[0xf],
                            puVar2[0x10],*(undefined8 *)(param_2 + 0x60));
      uVar3 = auVar5._0_8_;
      uVar7 = (undefined4)((ulong)uVar4 >> 0x20);
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
      local_20 = *(long *)(param_2 + 0x40);
      uVar4 = *(undefined8 *)(param_1 + 8);
      FUN_00620e6c(&local_20);
      local_18 = *(undefined4 *)(param_2 + 0x3c);
      auVar6 = FUN_0062f480(uVar4,&local_20,*(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                            *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18),uVar3,auVar5._8_8_,
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),CONCAT44(uVar7,0x11));
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
      FUN_008f05cc(param_1,uVar3,auVar5._8_8_,&local_40,&local_30);
      FUN_008f5d78(param_1,param_2,1,auVar6._0_8_,auVar6._8_8_);
      FUN_008f5d78(param_1,param_2,2,uVar3,1);
    }
    if (local_40 != 0) {
      FUN_008f7824(param_1,param_2,param_3,local_40,CONCAT44(uStack_34,local_38),local_30,
                   CONCAT44(uStack_24,local_28));
    }
  }
  return;
}

