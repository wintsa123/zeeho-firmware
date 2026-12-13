// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_00291440
// address: 0x291440
// body: available
// range: 0x291440-0x2917bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00291440(long param_1,long param_2,undefined4 param_3,ulong param_4,long param_5,
                uint param_6,uint *param_7,ulong param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  int local_18;
  int local_8;
  undefined4 local_4;
  
  uVar2 = (uint)param_4;
  uVar6 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                       -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2);
  if (uVar6 == 0) {
    FUN_002b8dc0(param_1,2);
    return 0;
  }
  if (0 < (int)uVar2) {
    lVar11 = 0;
    local_18 = 1;
    lVar10 = ((ulong)(uVar2 - 1) + 1) * 4;
LAB_002914f0:
    do {
      uVar5 = *(undefined4 *)(param_5 + lVar11);
      local_8 = 0;
      lVar7 = FUN_0037c420(param_2,param_3,0,&local_8);
      switch(uVar5) {
      case 0x92e7:
        iVar4 = FUN_00384480();
        if ((iVar4 == 0xc9) || (iVar4 == 0x3f)) {
LAB_00291670:
          *(undefined4 *)(uVar6 + lVar11) = 1;
        }
        else {
          *(uint *)(uVar6 + lVar11) = (uint)(iVar4 - 0x3cU < 2);
        }
        break;
      default:
        local_18 = 0;
        FUN_002b8d80(param_1,1,0xb);
        break;
      case 0x92f9:
        if (local_8 == 0) {
          *(undefined4 *)(uVar6 + lVar11) = 0;
        }
        else {
          *(int *)(uVar6 + lVar11) = local_8 + 1;
        }
        break;
      case 0x92fa:
        FUN_0028f9e0(lVar7,&local_4,0);
        *(undefined4 *)(uVar6 + lVar11) = local_4;
        break;
      case 0x92fb:
        if (*(int *)(lVar7 + 0x3c) == 8) {
          *(undefined4 *)(uVar6 + lVar11) = *(undefined4 *)(lVar7 + 0x20);
        }
        else {
          if (*(char *)(lVar7 + 0x90) == '\0') goto LAB_00291670;
          *(undefined4 *)(uVar6 + lVar11) = *(undefined4 *)(param_2 + 0x38);
        }
        break;
      case 0x92fc:
      case 0x92fd:
      case 0x92fe:
      case 0x92ff:
      case 0x9300:
      case 0x9301:
      case 0x9302:
      case 0x9303:
      case 0x9304:
      case 0x9305:
      case 0x930c:
      case 0x930d:
        local_18 = 0;
        FUN_002b8d80(param_1,3,0xb);
        break;
      case 0x9306:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) >> 1 & 1;
        break;
      case 0x9307:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) >> 2 & 1;
        break;
      case 0x9308:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) >> 3 & 1;
        break;
      case 0x9309:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) >> 4 & 1;
        break;
      case 0x930a:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) >> 5 & 1;
        break;
      case 0x930b:
        *(uint *)(uVar6 + lVar11) = *(byte *)(lVar7 + 0x84) & 1;
        break;
      case 0x930e:
        goto switchD_00291528_caseD_930e;
      }
      lVar11 = lVar11 + 4;
    } while (lVar11 != lVar10);
    goto LAB_00291554;
  }
LAB_0029167c:
  if ((int)param_6 < (int)uVar2) {
    uVar2 = param_6;
  }
  if (0 < (int)uVar2) {
    if ((param_8 < uVar6 + 0x10 && uVar6 < param_8 + 0x10) || (uVar2 < 9)) {
      lVar11 = 0;
      do {
        *(undefined4 *)(param_8 + lVar11 * 4) = *(undefined4 *)(uVar6 + lVar11 * 4);
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < (int)uVar2);
    }
    else {
      lVar11 = 0;
      uVar1 = (uVar2 - 4 >> 2) + 1;
      uVar9 = 0;
      uVar3 = uVar1 * 4;
      do {
        uVar12 = *(undefined8 *)(uVar6 + lVar11);
        uVar9 = uVar9 + 1;
        ((undefined8 *)(param_8 + lVar11))[1] = ((undefined8 *)(uVar6 + lVar11))[1];
        *(undefined8 *)(param_8 + lVar11) = uVar12;
        lVar11 = lVar11 + 0x10;
      } while (uVar9 < uVar1);
      if (uVar2 != uVar3) {
        uVar8 = -(ulong)((uVar1 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
        *(undefined4 *)(param_8 + (long)(int)uVar3 * 4) =
             *(undefined4 *)(uVar6 + (long)(int)uVar3 * 4);
        if (((int)(uVar3 + 1) < (int)uVar2) &&
           (lVar11 = uVar8 + 4, *(undefined4 *)(param_8 + lVar11) = *(undefined4 *)(uVar6 + lVar11),
           (int)(uVar3 + 2) < (int)uVar2)) {
          lVar11 = uVar8 + 8;
          *(undefined4 *)(param_8 + lVar11) = *(undefined4 *)(uVar6 + lVar11);
        }
      }
    }
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar2;
  }
  local_18 = 1;
LAB_0029155c:
  FUN_003a4640(uVar6);
  return local_18;
switchD_00291528_caseD_930e:
  iVar4 = FUN_0053e6a0(*(undefined8 *)(lVar7 + 0x50),&DAT_0108f9d0,3);
  if (iVar4 == 0) {
    *(undefined4 *)(uVar6 + lVar11) = 0xffffffff;
  }
  else {
    uVar5 = FUN_0037c220(param_2,param_3);
    uVar5 = FUN_0037c260(param_2,uVar5);
    *(undefined4 *)(uVar6 + lVar11) = uVar5;
  }
  lVar11 = lVar11 + 4;
  if (lVar11 == lVar10) goto LAB_00291554;
  goto LAB_002914f0;
LAB_00291554:
  if (local_18 == 0) goto LAB_0029155c;
  goto LAB_0029167c;
}

