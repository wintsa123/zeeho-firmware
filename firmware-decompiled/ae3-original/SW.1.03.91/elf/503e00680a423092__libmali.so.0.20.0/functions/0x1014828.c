// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01014828
// address: 0x1014828
// body: available
// range: 0x1014828-0x1014e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_01014828(long param_1,byte *param_2,ulong param_3,ulong param_4,undefined1 (*param_5) [12])

{
  size_t sVar1;
  char cVar2;
  char *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  byte *local_30;
  ulong local_28;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = *(uint *)param_5[1];
  *(undefined4 *)(*param_5 + 8) = 0;
  local_30 = param_2;
  local_28 = param_3;
  if (uVar5 < param_3) {
    FUN_00ffe354(param_5,param_5[1] + 4,param_3,1);
    uVar6 = (ulong)*(uint *)(*param_5 + 8);
  }
  else {
    uVar6 = 0;
  }
  if (param_4 != 0xffffffffffffffff) {
    pbVar7 = local_30;
    if (*(uint *)param_5[1] - uVar6 < param_4) goto LAB_01014a3c;
LAB_010148a0:
    if (param_4 != 0) {
      memcpy((void *)(*(long *)*param_5 + uVar6),pbVar7,param_4);
      uVar6 = (ulong)*(uint *)(*param_5 + 8);
    }
    uVar5 = (uint)(uVar6 + param_4);
    *(uint *)(*param_5 + 8) = uVar5;
    sVar1 = param_4;
    if (local_28 < param_4) {
      sVar1 = local_28;
    }
    local_28 = local_28 - sVar1;
    pbVar7 = local_30 + sVar1;
    if (local_28 != 0xffffffffffffffff) {
      if ((local_30[sVar1] == 10) || (local_30[sVar1] == 0xd)) goto LAB_010149a4;
      local_30 = pbVar7;
      if (local_28 != 1) {
        if (local_28 != 0) {
          local_30 = pbVar7 + 1;
          local_28 = local_28 - 1;
        }
        goto LAB_01014908;
      }
      goto LAB_01014a00;
    }
    if ((local_30[sVar1] == 10) || (local_30[sVar1] == 0xd)) {
LAB_010149a4:
      uVar6 = uVar6 + param_4 & 0xffffffff;
      local_30 = pbVar7;
      if (*(uint *)param_5[1] <= uVar5) {
        FUN_00ffe354(param_5,param_5[1] + 4,0,1);
        uVar6 = (ulong)*(uint *)(*param_5 + 8);
      }
      *(undefined1 *)(*(long *)*param_5 + uVar6) = 10;
      *(int *)(*param_5 + 8) = *(int *)(*param_5 + 8) + 1;
      if (local_28 < 2) {
        uVar6 = 0;
        if (local_28 != 0) goto LAB_010149f0;
      }
      else {
        if ((local_30[1] == 0xd) || (local_30[1] == 10)) {
          local_28 = local_28 - 1;
          local_30 = local_30 + 1;
        }
LAB_010149f0:
        local_30 = local_30 + 1;
        uVar6 = local_28 - 1;
      }
      local_28 = uVar6;
      goto LAB_01014a00;
    }
    local_28 = 0xfffffffffffffffe;
    local_30 = pbVar7 + 1;
LAB_01014908:
    switch(*local_30) {
    case 9:
    case 0x74:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,9);
      FUN_00fd6718(param_5,local_18);
      break;
    case 10:
    case 0xd:
      if (local_28 < 2) break;
      if ((local_30[1] == 0xd) || (local_30[1] == 10)) {
        local_28 = local_28 - 1;
        local_30 = local_30 + 1;
      }
      goto LAB_01014acc;
    default:
      local_18[0] = "Unrecognized escape code!";
      local_7 = 1;
      local_8 = 3;
      FUN_01013774(**(undefined8 **)**(undefined8 **)(param_1 + 8),local_18);
      return ZEXT816(0x1295138);
    case 0x20:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x20);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x22:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x22);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x2f:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x2f);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x30:
      local_18[0] = (char *)((ulong)local_18[0]._1_7_ << 8);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x4c:
      local_18[0]._0_1_ = 0xe2;
      FUN_00fd6718(param_5,local_18);
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x80);
      FUN_00fd6718(param_5,local_18);
      uVar4 = 0xa8;
      goto LAB_01014cdc;
    case 0x4e:
      FUN_01013804(0x85,param_5);
      break;
    case 0x50:
      local_18[0]._0_1_ = 0xe2;
      FUN_00fd6718(param_5,local_18);
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x80);
      FUN_00fd6718(param_5,local_18);
      uVar4 = 0xa9;
LAB_01014cdc:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,uVar4);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x55:
      if (8 < local_28) {
        cVar2 = FUN_01006800(local_30 + 1,8,0x10,local_18);
        if ((cVar2 != '\0') ||
           (pcVar3 = local_18[0], local_18[0] != (char *)((ulong)local_18[0] & 0xffffffff))) {
          pcVar3 = (char *)0xfffd;
        }
        FUN_01013804(pcVar3,param_5);
        uVar6 = 0;
        if (7 < local_28) {
          uVar6 = local_28 - 8;
          local_28 = 8;
        }
LAB_01014e88:
        local_30 = local_30 + local_28;
        local_28 = uVar6;
      }
      break;
    case 0x5c:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x5c);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x5f:
      FUN_01013804(0xa0,param_5);
      break;
    case 0x61:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,7);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x62:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,8);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x65:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0x1b);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x66:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0xc);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x6e:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,10);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x72:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0xd);
      FUN_00fd6718(param_5,local_18);
      break;
    case 0x75:
      if (4 < local_28) {
        cVar2 = FUN_01006800(local_30 + 1,4,0x10,local_18);
        if ((cVar2 != '\0') ||
           (pcVar3 = local_18[0], local_18[0] != (char *)((ulong)local_18[0] & 0xffffffff))) {
          pcVar3 = (char *)0xfffd;
        }
        FUN_01013804(pcVar3,param_5);
        uVar6 = 0;
        if (3 < local_28) {
          uVar6 = local_28 - 4;
          local_28 = 4;
        }
        goto LAB_01014e88;
      }
      break;
    case 0x76:
      local_18[0] = (char *)CONCAT71(local_18[0]._1_7_,0xb);
      FUN_00fd6718(param_5,local_18);
      if (local_28 != 0) goto LAB_01014acc;
      goto LAB_01014b00;
    case 0x78:
      if (2 < local_28) {
        cVar2 = FUN_01006800(local_30 + 1,2,0x10,local_18);
        if ((cVar2 != '\0') ||
           (pcVar3 = local_18[0], local_18[0] != (char *)((ulong)local_18[0] & 0xffffffff))) {
          pcVar3 = (char *)0xfffd;
        }
        FUN_01013804(pcVar3,param_5);
        uVar6 = 0;
        if (1 < local_28) {
          uVar6 = local_28 - 2;
          local_28 = 2;
        }
        goto LAB_01014e88;
      }
    }
    if (local_28 == 0) {
LAB_01014b00:
      local_28 = 0;
    }
    else {
LAB_01014acc:
      local_30 = local_30 + 1;
      local_28 = local_28 - 1;
    }
LAB_01014a00:
    param_4 = FUN_01005f70(&local_30,&DAT_0130e7b0,3,0);
    if (param_4 != 0xffffffffffffffff) {
      uVar6 = (ulong)*(uint *)(*param_5 + 8);
      pbVar7 = local_30;
      if (*(uint *)param_5[1] - uVar6 < param_4) {
LAB_01014a3c:
        pbVar7 = local_30;
        FUN_00ffe354(param_5,param_5[1] + 4,param_4 + uVar6,1);
        uVar6 = (ulong)*(uint *)(*param_5 + 8);
      }
      goto LAB_010148a0;
    }
    uVar6 = (ulong)*(uint *)(*param_5 + 8);
  }
  FUN_00fa9e74(param_5,*(long *)*param_5 + uVar6,local_30,local_30 + local_28);
  auVar8._12_4_ = 0;
  auVar8._0_12_ = *param_5;
  return auVar8;
}

