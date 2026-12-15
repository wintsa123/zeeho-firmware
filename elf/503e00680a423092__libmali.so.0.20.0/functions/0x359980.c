// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_00359980
// address: 0x359980
// body: available
// range: 0x359980-0x359ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00359980(undefined8 *param_1,ulong param_2,uint param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined *puVar7;
  
  if (((int)param_2 == 0x1c) && (param_2 = (ulong)(param_4 + 0x13U), param_4 + 0x13U == 0x1c)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  lVar1 = (param_2 & 0xffffffff) * 6 + (ulong)param_3;
  puVar7 = (undefined *)param_1[lVar1 + 7];
  if (puVar7 == &DAT_013bdbd0) {
LAB_00359a80:
    puVar7 = (undefined *)0x0;
  }
  else {
    if (puVar7 != (undefined *)0x0) {
      return puVar7;
    }
    iVar6 = (int)param_2;
    uVar2 = iVar6 - 1;
    if (uVar2 < 9) {
      bVar3 = false;
      if (param_3 == 4) goto LAB_00359a4c;
LAB_00359a08:
      uVar4 = FUN_00359980(param_1,param_2,4);
      puVar7 = (undefined *)FUN_00357ee0(param_1,param_3,uVar4);
joined_r0x00359a28:
      if (puVar7 == (undefined *)0x0) goto LAB_00359a80;
    }
    else {
      param_1[lVar1 + 7] = &DAT_013bdbd0;
      bVar3 = true;
      if (param_3 != 4) goto LAB_00359a08;
LAB_00359a4c:
      puVar7 = (undefined *)0x0;
      switch(uVar2) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        puVar7 = (undefined *)FUN_00357d40(param_1,uVar2);
        if (puVar7 == (undefined *)0x0) {
          return (undefined *)0x0;
        }
        break;
      case 8:
        puVar7 = (undefined *)FUN_00357d40(param_1,8);
        if (puVar7 == (undefined *)0x0) {
          return (undefined *)0x0;
        }
        break;
      case 9:
        if ((*(uint *)*param_1 >> 0x1d & 1) == 0) {
          puVar7 = (undefined *)FUN_00357d40(param_1,0x1f);
          if (puVar7 == (undefined *)0x0) {
            return (undefined *)0x0;
          }
        }
        else {
          lVar5 = FUN_00357d40(param_1,0x24);
          if (((lVar5 == 0) ||
              (lVar5 = FUN_004c0be0(param_1[0xe7],param_1[6],0x2f,0x10102,lVar5), lVar5 == 0)) ||
             (lVar5 = FUN_004c0be0(param_1[0xe7],param_1[6],0x3f,0x10202,lVar5), lVar5 == 0))
          goto LAB_00359a80;
          puVar7 = (undefined *)FUN_00357a20(param_1,0x20,lVar5);
          if (puVar7 == (undefined *)0x0) {
            return (undefined *)0x0;
          }
        }
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        puVar7 = (undefined *)FUN_00358080(param_1,iVar6 + -0xb);
        goto joined_r0x00359a28;
      case 0x12:
        puVar7 = (undefined *)FUN_00359980(param_1,*(uint *)*param_1 >> 0x10 & 0x1f,4);
        if (puVar7 == (undefined *)0x0) {
          return (undefined *)0x0;
        }
        break;
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
        puVar7 = (undefined *)FUN_00359340(param_1,iVar6 + -0x14);
        if (puVar7 == (undefined *)0x0) {
          return (undefined *)0x0;
        }
      }
    }
    if (bVar3) {
      param_1[lVar1 + 7] = puVar7;
    }
  }
  return puVar7;
}

