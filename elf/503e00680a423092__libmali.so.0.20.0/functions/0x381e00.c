// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_00381e00
// address: 0x381e00
// body: available
// range: 0x381e00-0x3820ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00381e00(long param_1,undefined8 *param_2,long param_3,int param_4,undefined8 param_5,
                undefined4 param_6)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong local_38 [4];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = param_2 + 0x13;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x15] = 0;
  *puVar1 = 0;
  param_2[0x14] = 0;
  local_40 = 0;
  local_50 = 0;
  uStack_48 = 0;
  uVar3 = FUN_003a44e0(param_1 + 0x84ed0);
  local_38[2] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_38[3] = param_1;
  FUN_0054a300(local_38,&LAB_00381da0,&DAT_00381d60,&DAT_00381d80,param_5,param_6);
  iVar2 = FUN_0054a340(local_38,&local_58);
  if (iVar2 == 0) {
    if (param_4 == 5) {
      lVar4 = *(long *)(local_58 + 0x20);
      if (lVar4 != 0) goto LAB_00381f0c;
LAB_00382004:
      iVar2 = 3;
    }
    else {
      if (param_4 == 1) {
        lVar4 = *(long *)(local_58 + 0x28);
        if (lVar4 == 0) goto LAB_00382004;
LAB_00381f0c:
        uVar6 = *(undefined8 *)(lVar4 + 0x80);
      }
      else {
        switch(param_4) {
        case 0:
          lVar4 = *(long *)(local_58 + 0x18);
          if (lVar4 != 0) goto LAB_00381f0c;
          uVar6 = 0;
          break;
        default:
          uVar6 = 0;
          break;
        case 2:
          lVar4 = *(long *)(local_58 + 0x30);
          if (lVar4 != 0) goto LAB_00381f0c;
          uVar6 = 0;
          break;
        case 3:
          lVar4 = *(long *)(local_58 + 0x38);
          if (lVar4 != 0) goto LAB_00381f0c;
          uVar6 = 0;
          break;
        case 4:
          lVar4 = *(long *)(local_58 + 0x40);
          if (lVar4 != 0) goto LAB_00381f0c;
          uVar6 = 0;
          break;
        case 5:
          lVar4 = *(long *)(local_58 + 0x20);
          uVar6 = 0;
          if (lVar4 != 0) goto LAB_00381f0c;
        }
      }
      iVar2 = FUN_00380cc0(param_1,&local_50,param_5,param_6,uVar6,0);
      if (((iVar2 == 0) && (iVar2 = FUN_00382780(param_1,param_2,&local_50,param_4,0,0), iVar2 == 0)
          ) && (iVar2 = FUN_00382b00(puVar1,param_1,param_4,0), iVar2 == 0)) {
        local_38[0] = local_38[0] & 0xffffffff00000000;
        if (param_4 == 1) {
          puVar7 = (undefined8 *)(param_3 + 0x578);
LAB_00382068:
          puVar5 = (undefined8 *)param_2[0x13];
          uVar6 = puVar7[1];
          *puVar5 = *puVar7;
          puVar5[1] = uVar6;
          uVar6 = puVar7[3];
          puVar5[2] = puVar7[2];
          puVar5[3] = uVar6;
          uVar6 = puVar7[5];
          puVar5[4] = puVar7[4];
          puVar5[5] = uVar6;
          uVar6 = puVar7[7];
          puVar5[6] = puVar7[6];
          puVar5[7] = uVar6;
        }
        else if (param_4 == 5) {
          puVar7 = (undefined8 *)(param_3 + 0x5b8);
          goto LAB_00382068;
        }
        FUN_00388cc0(param_2[0x13],param_4,1,0,param_2,local_50,local_38);
        FUN_00382ba0(puVar1,0);
        goto LAB_00381fb8;
      }
    }
  }
  if (param_2 != (undefined8 *)0x0) {
    FUN_003824a0(param_2);
    FUN_00382460(puVar1);
  }
LAB_00381fb8:
  FUN_003a4520(uVar3);
  return iVar2;
}

