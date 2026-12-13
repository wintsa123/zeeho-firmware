// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0036d7a0
// address: 0x36d7a0
// body: available
// range: 0x36d7a0-0x36de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0036d7a0(long param_1,uint *param_2,uint param_3,uint param_4,long param_5,undefined8 param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint local_3c;
  uint local_10;
  uint local_c;
  
  if (*param_2 == 0) {
    local_3c = 0;
    local_c = 0;
    local_10 = 0;
    uVar7 = 0;
  }
  else {
    uVar3 = 1 << (ulong)(param_3 & 0x1f);
    uVar4 = 1 << (ulong)(param_4 & 0x1f);
    uVar14 = 0;
    local_3c = 0;
    local_10 = 0;
    uVar12 = 0;
    local_c = 0;
    uVar11 = 0;
    do {
      lVar13 = *(long *)(*(long *)(param_2 + 2) + uVar14 * 8);
      iVar5 = FUN_00384500(lVar13);
      iVar6 = *(int *)(lVar13 + 0x44);
      if (1 < iVar6 - 0x3cU) {
        if ((iVar6 == 0x3f) || (iVar6 == 0xc9)) {
          uVar1 = uVar11 + iVar5;
          if ((*(byte *)(lVar13 + 0x84) & uVar3) == 0) {
            uVar1 = uVar11;
          }
          uVar2 = uVar12 + iVar5;
          if ((*(byte *)(lVar13 + 0x84) & uVar4) == 0) {
            uVar2 = uVar12;
          }
          uVar11 = uVar1;
          uVar12 = uVar2;
        }
        else {
          iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar13 + 0x50),"gl_InvocationID",0x400);
          if ((iVar6 != 0) &&
             (iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar13 + 0x50),"gl_PerVertex",0x400), iVar6 != 0)
             ) {
            uVar1 = local_c + iVar5;
            if ((*(byte *)(lVar13 + 0x84) & uVar3) == 0) {
              uVar1 = local_c;
            }
            uVar2 = local_10 + iVar5;
            if ((*(byte *)(lVar13 + 0x84) & uVar4) == 0) {
              uVar2 = local_10;
            }
            local_10 = uVar2;
            local_c = uVar1;
          }
        }
      }
      if (((param_3 == 1 && param_4 == 5) &&
          ((((int)(uint)*(byte *)(lVar13 + 0x84) >> 1 | (uint)(*(byte *)(lVar13 + 0x84) >> 5)) & 1)
           != 0)) &&
         (iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar13 + 0x50),"gl_Position",0x400), iVar6 != 0)) {
        iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar13 + 0x50),"gl_PerVertex",0x400);
        uVar1 = local_3c + iVar5;
        if (iVar6 == 0) {
          uVar1 = local_3c;
        }
        local_3c = uVar1;
      }
      uVar1 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar1;
    } while (uVar1 < *param_2);
    if (param_3 == 4) {
      uVar7 = 0;
      if (*(uint *)(param_5 + 0x154) < local_c * *(ushort *)(param_1 + 0x482)) {
        if (param_7 == 1) {
          pcVar8 = "L0006";
        }
        else {
          pcVar8 = "L0004";
        }
        FUN_00377340(param_6,pcVar8,
                     "The number of geometry shader total output components (%u) is greater than the maximum number allowed (%u)."
                    );
        uVar7 = 3;
      }
    }
    else {
      uVar7 = 0;
      if ((param_3 == 2) &&
         (*(uint *)(param_5 + 0x14c) < uVar11 + local_c * *(int *)(param_1 + 0x468))) {
        if (param_7 == 1) {
          pcVar8 = "L0006";
        }
        else {
          pcVar8 = "L0004";
        }
        FUN_00377340(param_6,pcVar8,
                     "The number of tessellation control shader total output components (%u) is greater than the maximum number allowed (%u)."
                    );
        uVar7 = 3;
      }
    }
    uVar3 = *(uint *)(param_5 + 0x148);
    if (uVar3 < uVar11) {
      if (param_7 == 1) {
        pcVar8 = "L0006";
      }
      else {
        pcVar8 = "L0004";
      }
      switch(param_3) {
      case 0:
        pcVar9 = "compute";
        break;
      case 1:
        pcVar9 = "vertex";
        break;
      case 2:
        pcVar9 = "tessellation control";
        break;
      case 3:
        pcVar9 = "tessellation evaluation";
        break;
      case 4:
        pcVar9 = "geometry";
        break;
      case 5:
        pcVar9 = "fragment";
        break;
      default:
        pcVar9 = "";
      }
      FUN_00377340(param_6,pcVar8,
                   "The number of %s shader per-patch output components (%u) is greater than the maximum number allowed (%u)."
                   ,pcVar9,uVar11,uVar3);
      uVar3 = *(uint *)(param_5 + 0x148);
      uVar7 = 3;
    }
    if (uVar3 < uVar12) {
      if (param_7 == 1) {
        pcVar8 = "L0006";
      }
      else {
        pcVar8 = "L0004";
      }
      switch(param_4) {
      case 0:
        pcVar9 = "compute";
        break;
      case 1:
        pcVar9 = "vertex";
        break;
      case 2:
        pcVar9 = "tessellation control";
        break;
      case 3:
        pcVar9 = "tessellation evaluation";
        break;
      case 4:
        pcVar9 = "geometry";
        break;
      case 5:
        pcVar9 = "fragment";
        break;
      default:
        pcVar9 = "";
      }
      FUN_00377340(param_6,pcVar8,
                   "The number of %s shader per-patch input components (%u) is greater than the maximum number allowed (%u)."
                   ,pcVar9,uVar12);
      uVar7 = 3;
    }
  }
  if (*(uint *)(param_5 + (ulong)param_3 * 4 + 0xd8) < local_c) {
    if (param_7 == 1) {
      pcVar8 = "L0006";
    }
    else {
      pcVar8 = "L0004";
    }
    switch(param_3) {
    case 0:
      pcVar9 = "compute";
      break;
    case 1:
      pcVar9 = "vertex";
      break;
    case 2:
      pcVar9 = "tessellation control";
      break;
    case 3:
      pcVar9 = "tessellation evaluation";
      break;
    case 4:
      pcVar9 = "geometry";
      break;
    case 5:
      pcVar9 = "fragment";
      break;
    default:
      pcVar9 = "";
    }
    FUN_00377340(param_6,pcVar8,
                 "The number of %s shader output components (%u) is greater than the maximum number allowed (%u)."
                 ,pcVar9,local_c);
    uVar7 = 3;
  }
  if (*(uint *)(param_5 + (ulong)param_4 * 4 + 0xf0) < local_10) {
    if (param_7 == 1) {
      pcVar8 = "L0006";
    }
    else {
      pcVar8 = "L0004";
    }
    switch(param_4) {
    case 0:
      pcVar9 = "compute";
      break;
    case 1:
      pcVar9 = "vertex";
      break;
    case 2:
      pcVar9 = "tessellation control";
      break;
    case 3:
      pcVar9 = "tessellation evaluation";
      break;
    case 4:
      pcVar9 = "geometry";
      break;
    case 5:
      pcVar9 = "fragment";
      break;
    default:
      pcVar9 = "";
    }
    FUN_00377340(param_6,pcVar8,
                 "The number of %s shader input components (%u) is greater than the maximum number allowed (%u)."
                 ,pcVar9,local_10);
    uVar7 = 3;
  }
  if (*(uint *)(param_5 + 0x124) < local_3c) {
    if (param_7 == 1) {
      pcVar8 = "L0006";
    }
    else {
      pcVar8 = "L0004";
    }
    switch(param_3) {
    case 0:
      pcVar9 = "compute";
      break;
    case 1:
      pcVar9 = "vertex";
      break;
    case 2:
      pcVar9 = "tessellation control";
      break;
    case 3:
      pcVar9 = "tessellation evaluation";
      break;
    case 4:
      pcVar9 = "geometry";
      break;
    case 5:
      pcVar9 = "fragment";
      break;
    default:
      pcVar9 = "";
    }
    switch(param_4) {
    case 0:
      FUN_00377340(param_6,pcVar8,
                   "The number of %s and %s shader varying components (%u) is greater than the maximum number allowed (%u)."
                   ,pcVar9,"compute",local_3c);
      return 3;
    case 1:
      pcVar10 = "vertex";
      break;
    case 2:
      pcVar10 = "tessellation control";
      break;
    case 3:
      pcVar10 = "tessellation evaluation";
      break;
    case 4:
      pcVar10 = "geometry";
      break;
    case 5:
      pcVar10 = "fragment";
      break;
    default:
      pcVar10 = "";
    }
    FUN_00377340(param_6,pcVar8,
                 "The number of %s and %s shader varying components (%u) is greater than the maximum number allowed (%u)."
                 ,pcVar9,pcVar10,local_3c);
    uVar7 = 3;
  }
  return uVar7;
}

