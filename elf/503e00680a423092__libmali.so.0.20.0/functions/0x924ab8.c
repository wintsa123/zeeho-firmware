// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00924ab8
// address: 0x924ab8
// body: available
// range: 0x924ab8-0x924f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00924ab8(undefined8 param_1,long param_2,ulong param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  param_3 = param_3 & 0xffffffff;
  local_8 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  cVar1 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x28) + param_3 * 0x10 + 8),1);
  if (cVar1 != '\0') {
    return;
  }
  switch(*(undefined2 *)(param_2 + 0x18)) {
  default:
    FUN_00922c44(param_1,param_2,&local_20,&local_10);
    break;
  case 0x31:
    FUN_009489e4(param_1,param_2,&local_20,&local_10);
    break;
  case 0x32:
    FUN_00944850(param_1,param_2,&local_20,&local_10);
    break;
  case 0x33:
    FUN_00944824(param_1,param_2,&local_20,&local_10);
    break;
  case 0x34:
    FUN_00944740(param_1,param_2,param_3,&local_20,&local_10);
    break;
  case 0x52:
    FUN_00923144(param_1,param_2,&local_20,&local_10);
    break;
  case 0x53:
    FUN_00923fd0(param_1,param_2,&local_20,&local_10);
    break;
  case 0x54:
    FUN_00923728(param_1,param_2,&local_20,&local_10);
    break;
  case 0x55:
    FUN_00923334(param_1,param_2,&local_20,&local_10);
    break;
  case 0x56:
    FUN_00923d64(param_1,param_2,&local_20,&local_10);
    break;
  case 0x6f:
    FUN_009235e4(param_1,param_2,&local_20,&local_10);
    break;
  case 0x71:
    FUN_0092323c(param_1,param_2,&local_20,&local_10);
    break;
  case 0x76:
    FUN_00944964(param_1,param_2,&local_20,&local_10);
    break;
  case 0x94:
    FUN_00947ea8(param_1,param_2,&local_20,&local_10);
    break;
  case 0x96:
    FUN_009486d4(param_1,param_2,&local_20,&local_10);
    break;
  case 0xa0:
  case 0xa1:
    FUN_00924400(param_1,param_2,&local_20,&local_10);
    break;
  case 0xab:
    FUN_009239e8(param_1,param_2,&local_20,&local_10);
    break;
  case 0xac:
    FUN_00948ad0(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb0:
    FUN_009238e0(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb1:
    FUN_00922ea4(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb2:
    FUN_00923f54(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb4:
    FUN_00923ed8(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb5:
    FUN_009232b8(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb6:
    puVar3 = *(undefined1 **)(param_2 + 0x28);
    uVar8 = 0x59;
    uVar7 = 0x58;
    uVar6 = 0x57;
    uVar5 = 0x56;
    uVar4 = 0x55;
    goto LAB_00924d94;
  case 0xb7:
    FUN_00923ce8(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb8:
    FUN_00923470(param_1,param_2,&local_20,&local_10);
    break;
  case 0xb9:
    FUN_009234ec(param_1,param_2,&local_20,&local_10);
    break;
  case 0xba:
    FUN_00923568(param_1,param_2,&local_20,&local_10);
    break;
  case 0xbb:
    puVar3 = *(undefined1 **)(param_2 + 0x28);
    uVar8 = 0x86;
    uVar7 = 0x85;
    uVar6 = 0x84;
    uVar5 = 0x83;
    uVar4 = 0x82;
    goto LAB_00924d94;
  case 0xbc:
    puVar3 = *(undefined1 **)(param_2 + 0x28);
    uVar8 = 0x90;
    uVar7 = 0x8f;
    uVar6 = 0x8e;
    uVar5 = 0x8d;
    uVar4 = 0x8c;
    goto LAB_00924d94;
  case 0xbd:
    FUN_009231c0(param_1,param_2,&local_20,&local_10);
    break;
  case 0xbe:
    FUN_0092410c(param_1,param_2,&local_20,&local_10);
    break;
  case 0xbf:
    FUN_00923de0(param_1,param_2,&local_20,&local_10);
    break;
  case 0xc0:
    FUN_00923864(param_1,param_2,&local_20,&local_10);
    break;
  case 0xc1:
    FUN_00923e5c(param_1,param_2,&local_20,&local_10);
    break;
  case 0xc2:
    puVar3 = *(undefined1 **)(param_2 + 0x28);
    uVar8 = 0xce;
    uVar7 = 0xcd;
    uVar6 = 0xcc;
    uVar5 = 0xcb;
    uVar4 = 0xca;
LAB_00924d94:
    uVar2 = FUN_00921848(*puVar3,*(undefined8 *)(puVar3 + 8),uVar4,uVar5,uVar6,uVar7,uVar8);
    auVar9 = FUN_008eff04(param_1,uVar2,param_2,0);
    FUN_008efa94(param_1,auVar9._0_8_,auVar9._8_8_,&local_20,&local_10);
    break;
  case 0xc3:
    FUN_0092304c(param_1,param_2,&local_20,&local_10);
    break;
  case 0xc4:
    FUN_009230c8(param_1,param_2,&local_20,&local_10);
    break;
  case 0xca:
    FUN_00924188(param_1,param_2,&local_20,&local_10);
    break;
  case 0xdc:
    FUN_00945b90(param_1,param_2,&local_20,&local_10);
  }
  if (local_20 != 0) {
    FUN_008f80bc(param_1,param_2,param_3,local_20,CONCAT44(uStack_14,local_18),local_10,
                 CONCAT44(uStack_4,local_8));
  }
  return;
}

