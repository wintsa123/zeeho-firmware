// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00408ce0
// address: 0x408ce0
// body: available
// range: 0x408ce0-0x40917b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00408ce0(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == 0xf7) {
    uVar2 = *(uint *)(param_1 + 5);
    if (uVar2 == 0xf7) {
      uVar2 = FUN_00400840(param_1,param_1 + 6);
      *(uint *)(param_1 + 5) = uVar2;
      uVar5 = param_1[6];
      uVar6 = param_1[7];
    }
    else {
      uVar5 = param_1[6];
      uVar6 = param_1[7];
    }
  }
  else {
    uVar5 = param_1[9];
    uVar6 = param_1[10];
  }
  cVar1 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),uVar2);
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 8) == 0xf7) {
      if (*(int *)(param_1 + 5) == 0xf7) {
        FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    lVar4 = FUN_00513ce0(*(undefined8 *)param_1[3],uVar5,uVar6);
    if (lVar4 == 0) {
      FUN_00512fa0(param_1[3]);
    }
    else {
      FUN_00512fc0(param_1[3],0xe,*(undefined4 *)((long)param_1 + 0xd4),
                   "Keyword \'%s\' is reserved\n");
    }
LAB_00408d68:
    lVar4 = FUN_00405a00(param_1,0,0xe);
    return lVar4;
  }
  iVar3 = *(int *)(param_1[0x11] + (ulong)uVar2 * 0x1c);
  if ((((iVar3 != 9) && (uVar2 != 0x57)) && (2 < iVar3 - 5U && iVar3 != 3)) &&
     (((uVar2 != 0x35 || (lVar4 = FUN_00514060(param_1[0xc],uVar5,uVar6), lVar4 == 0)) ||
      ((*(byte *)(lVar4 + 0x139) & 0xf) != 7)))) goto LAB_00408d68;
  iVar3 = *(int *)(param_1 + 5);
  if (iVar3 == 0xf7) {
    iVar3 = FUN_00400840(param_1,param_1 + 6);
    *(int *)(param_1 + 5) = iVar3;
  }
  if (*(int *)(param_1 + 8) == 0xf7) {
    *(int *)(param_1 + 8) = iVar3;
    param_1[9] = param_1[6];
    param_1[10] = param_1[7];
    iVar3 = FUN_00400840(param_1);
    *(int *)(param_1 + 5) = iVar3;
  }
  if (iVar3 == 0xd) goto LAB_00408d68;
  local_58 = &DAT_011b14d0;
  local_50 = CONCAT44(local_50._4_4_,2);
  FUN_003f6ea0(&local_48);
  lVar4 = FUN_004068c0(param_1,2,&local_48);
  if (lVar4 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
  if (iVar3 == 0xf7) {
    iVar3 = *(int *)(param_1 + 5);
    if (iVar3 == 0xf7) {
      iVar3 = FUN_00400840(param_1,&local_58);
    }
    else {
      *(undefined4 *)(param_1 + 5) = 0xf7;
      local_58 = (undefined *)param_1[6];
      local_50 = param_1[7];
    }
    if (iVar3 != 0x35) {
      uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
      goto LAB_00408e3c;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0xf7) {
      *(undefined4 *)(param_1 + 8) = 0xf7;
      goto LAB_00408f8c;
    }
  }
  else {
    local_58 = (undefined *)param_1[9];
    local_50 = param_1[10];
    *(undefined4 *)(param_1 + 8) = 0xf7;
    if (iVar3 != 0x35) {
LAB_00408e3c:
      uVar9 = param_1[3];
      uVar5 = FUN_00423c00(0x35);
      uVar6 = FUN_00423c00(iVar3);
      FUN_00512fc0(uVar9,0xc,uVar10,"Expected token \'%s\', found \'%s\'\n",uVar5,uVar6);
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 5);
  if (iVar3 == 0xf7) {
    iVar3 = FUN_00400840(param_1,0);
  }
  else {
    *(undefined4 *)(param_1 + 5) = 0xf7;
  }
LAB_00408f8c:
  if (iVar3 != 0xc) {
    uVar9 = param_1[3];
    uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar5 = FUN_00423c00(0xc);
    uVar6 = FUN_00423c00(iVar3);
    FUN_00512fc0(uVar9,0xc,uVar10,"Expected token \'%s\', found \'%s\'\n",uVar5,uVar6);
    return 0;
  }
  lVar7 = FUN_00405a00(param_1,1,0xe);
  if (lVar7 != 0) {
    lVar8 = FUN_005140c0(param_1[0xc],local_58,local_50);
    if (lVar8 == 0) {
      local_b0 = local_48;
      uStack_a8 = uStack_40;
      local_a0 = local_38;
      uStack_98 = uStack_30;
      local_90 = local_28;
      uStack_88 = uStack_20;
      local_80 = local_18;
      uStack_78 = uStack_10;
      local_70 = local_8;
      lVar4 = FUN_00514660(*param_1,local_58,local_50,lVar4,&local_b0,1,0,0,uVar10);
      if (((lVar4 != 0) && (iVar3 = FUN_00513fc0(param_1[0xc],local_58,local_50,lVar4), iVar3 != 0))
         && (lVar4 = FUN_003f58e0(param_1[1],lVar4,lVar7), lVar4 != 0)) {
        FUN_003f5ba0(lVar4,*(undefined4 *)((long)param_1 + 0xd4));
        FUN_003f5bc0(lVar4,*(undefined4 *)(param_1 + 0x1b));
        FUN_003f5be0(lVar4,*(undefined4 *)((long)param_1 + 0xdc));
        *(undefined1 *)(lVar4 + 0x24) = 1;
        return lVar4;
      }
    }
    else {
      lVar4 = FUN_00513ce0(*(undefined8 *)param_1[3],local_58,local_50);
      if (lVar4 != 0) {
        FUN_00512fc0(param_1[3],0x29,*(undefined4 *)((long)param_1 + 0xd4),
                     "Symbol \'%s\' redeclared\n",lVar4);
        return 0;
      }
    }
    FUN_00512fa0(param_1[3]);
  }
  return 0;
}

