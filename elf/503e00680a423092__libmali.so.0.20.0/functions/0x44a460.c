// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0044a460
// address: 0x44a460
// body: available
// range: 0x44a460-0x44aa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044a460(undefined8 *param_1,undefined8 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long local_108;
  long local_100 [4];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  
  puVar1 = param_1 + 1;
  memset(local_100,0,0x100);
  uVar2 = *(uint *)(&DAT_011bc970 + (ulong)param_4 * 4);
  iVar4 = FUN_0044d7e0(puVar1);
  *(int *)(param_1 + 9) = iVar4;
  if (uVar2 < 0x112) {
    if ((0x10f < uVar2) || ((0xfe < uVar2 && ((uVar2 < 0x101 || (uVar2 == 0x108))))))
    goto LAB_0044a5ec;
LAB_0044a4e4:
    iVar7 = 0;
  }
  else {
    if (3 < uVar2 - 0x160) goto LAB_0044a4e4;
LAB_0044a5ec:
    iVar7 = 0;
    if (iVar4 == 0x2d) {
      uVar5 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar5;
      uVar5 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar5;
      iVar7 = *(int *)(param_1 + 5);
      uVar5 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar5;
      uVar5 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar5;
    }
  }
  uVar5 = FUN_004494e0(param_1);
  if (param_4 == 0x269) {
LAB_0044a5b4:
    iVar4 = 0;
  }
  else {
    if (param_4 < 0x26a) {
      if (param_4 != 0x166) {
        if (param_4 < 0x167) {
          if ((param_4 == 0x140) || (param_4 == 0x162)) goto LAB_0044a5b4;
        }
        else if ((0x250 < param_4) && ((param_4 < 0x254 || (param_4 == 0x267)))) goto LAB_0044a5b4;
        goto LAB_0044a51c;
      }
      goto LAB_0044a5b4;
    }
    if (param_4 < 0x276) {
      if ((0x273 < param_4) || (param_4 - 0x26c < 5)) goto LAB_0044a5b4;
    }
    else if ((0x277 < param_4) && ((param_4 < 0x27a || (param_4 == 0x27b)))) goto LAB_0044a5b4;
LAB_0044a51c:
    lVar8 = 0;
    do {
      iVar4 = (int)lVar8 + 1;
      iVar6 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),&local_108);
      if (iVar6 != 0) {
        return 0;
      }
      if (local_108 == 0) {
        return 0;
      }
      local_100[lVar8] = local_108;
      iVar6 = FUN_0044d7e0(puVar1);
      *(int *)(param_1 + 9) = iVar6;
      if (iVar6 != 0xe) break;
      lVar8 = lVar8 + 1;
      iVar6 = FUN_0044d7e0(puVar1);
      *(int *)(param_1 + 9) = iVar6;
    } while (iVar6 != 0);
  }
  if (*(int *)(param_1 + 0xe) != 0) {
    iVar4 = FUN_0053bac0(param_1[0xf] + 0x28,(long)param_3,&local_108);
    if (iVar4 != 0) {
      return 0;
    }
    if (local_108 == 0) {
      return 0;
    }
    return local_108;
  }
  if (iVar7 == 0) {
    iVar7 = FUN_0050b4a0(uVar5);
    if ((iVar4 != 0) && (iVar6 = FUN_0050b4c0(*(undefined4 *)(local_100[0] + 0x44)), iVar6 == 9)) {
      iVar7 = 1;
      goto LAB_0044a5c4;
    }
    if (uVar2 != 0x100) {
      if (iVar7 == 3) {
        FUN_0050b460(uVar5);
        iVar7 = FUN_0050b520();
        iVar7 = iVar7 << 2;
      }
      else if (iVar7 == 6) {
        FUN_0050b460(uVar5);
        iVar7 = FUN_0050b520();
        iVar7 = iVar7 << 3;
      }
      else {
        iVar7 = FUN_0050b4e0();
      }
      goto LAB_0044a5c4;
    }
    iVar7 = 1;
switchD_0044a680_caseD_100:
    lVar8 = FUN_004d2160(*param_1,param_2,iVar7,local_100[0],local_100[1],local_100[2],local_100[3],
                         local_e0);
    goto joined_r0x0044a8c4;
  }
LAB_0044a5c4:
  switch(uVar2) {
  case 0xff:
  case 0x110:
    lVar8 = FUN_004d1f80(*param_1,param_2,uVar2,uVar5,iVar7,local_100[0]);
    break;
  case 0x100:
    goto switchD_0044a680_caseD_100;
  default:
    switch(iVar4) {
    case 0:
      lVar8 = FUN_004cc620(*param_1,param_2,uVar2,uVar5);
      break;
    case 1:
      lVar8 = FUN_004d1660(*param_1,param_2,uVar2,uVar5,local_100[0]);
      goto joined_r0x0044a980;
    case 2:
      lVar8 = FUN_004d1720(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1]);
joined_r0x0044a980:
      if (lVar8 == 0) {
        return 0;
      }
      goto LAB_0044a6ec;
    case 3:
      lVar8 = FUN_004d1800(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2]);
      break;
    case 4:
      lVar8 = FUN_004d1900(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2],
                           local_100[3]);
      break;
    case 5:
      lVar8 = FUN_004d1a20(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2],
                           local_100[3],local_e0);
      break;
    case 6:
      lVar8 = FUN_004d1b60(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2],
                           local_100[3],local_e0,local_d8);
      break;
    case 7:
      lVar8 = FUN_004d1ca0(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2],
                           local_100[3],local_e0,local_d8,local_d0);
      break;
    default:
      lVar8 = 0;
      goto LAB_0044a6ec;
    case 9:
      lVar8 = FUN_004d1e00(*param_1,param_2,uVar2,uVar5,local_100[0],local_100[1],local_100[2],
                           local_100[3],local_e0,local_d8,local_d0,local_c8,local_c0);
    }
    break;
  case 0x108:
  case 0x111:
    lVar8 = FUN_004d2060(*param_1,param_2,uVar2,uVar5,iVar7,local_100[0],local_100[1]);
  }
joined_r0x0044a8c4:
  if (lVar8 != 0) {
LAB_0044a6ec:
    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)param_3);
    if ((cVar3 == '\0') &&
       (iVar4 = FUN_0053bd20(param_1[0xf] + 0x28,(long)param_3,lVar8), iVar4 == 0)) {
      return lVar8;
    }
  }
  return 0;
}

