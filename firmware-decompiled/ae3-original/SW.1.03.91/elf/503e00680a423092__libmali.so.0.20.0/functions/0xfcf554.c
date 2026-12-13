// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00fcf554
// address: 0xfcf554
// body: available
// range: 0xfcf554-0xfcf61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fcf554(ulong param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *unaff_x19;
  uint unaff_w20;
  long unaff_x21;
  byte *unaff_x22;
  ulong unaff_x23;
  int unaff_w24;
  ulong unaff_x25;
  uint unaff_w26;
  void *unaff_x27;
  uint unaff_w28;
  
  bVar4 = *(byte *)(param_2 + 0x12);
  uVar1 = (*(byte *)(param_1 + 0x12) & 7) * 4 + (bVar4 & 7);
  uVar6 = (char)(&switchD_00fcf588::switchdataD_0130b614)[uVar1] * 4 + 0xfcf58c;
switchD_00fcf588_switchD:
  uVar7 = param_1;
  switch(uVar1) {
  case 0:
    bVar2 = *(byte *)(param_1 + 0x12);
    uVar7 = 1;
    if (((bVar2 ^ bVar4) >> 3 & 1) != 0) {
joined_r0x00fcf5f0:
      if ((bVar2 >> 3 & 1) == 0) {
        return 2;
      }
      return 0;
    }
    break;
  default:
    uVar7 = 3;
    break;
  case 2:
  case 3:
  case 0xb:
    uVar7 = 2;
    if ((*(byte *)(param_1 + 0x12) >> 3 & 1) != 0) {
      return 0;
    }
    break;
  case 8:
  case 0xc:
  case 0xe:
    if ((bVar4 >> 3 & 1) == 0) {
      return 0;
    }
    return 2;
  case 10:
    bVar2 = *(byte *)(param_1 + 0x12);
    if (((bVar2 ^ bVar4) >> 3 & 1) != 0) goto joined_r0x00fcf5f0;
    uVar7 = FUN_00fce79c();
    if ((*(byte *)(param_1 + 0x12) >> 3 & 1) != 0) {
      if ((int)uVar7 == 0) {
        return 2;
      }
      if ((int)uVar7 == 2) {
        return 0;
      }
    }
    break;
  case 0xf:
    return 1;
  case 0x14:
  case 0x24:
    goto switchD_00fcf588_switchD;
  case 0x15:
    goto switchD_00fcf588_caseD_15;
  case 0x16:
  case 0x3c:
    break;
  case 0x17:
                    /* WARNING: Could not recover jumptable at 0x00fcf39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)((long)*(char *)(param_1 + 0x604 + (ulong)uVar6) * 4 + 0xfcf3a0))();
    return uVar7;
  case 0x25:
    if (uVar1 != 0xf) goto switchD_00fcf588_caseD_28;
    unaff_w24 = (int)param_1;
    puVar8 = (ulong *)unaff_x19[1];
    if (uVar6 < 0x80) {
      if ((long)puVar8 < 0) {
        puVar8 = unaff_x19 + 1;
        goto LAB_00fcf9c8;
      }
LAB_00fcf9b4:
      if ((int)unaff_w20 < 0) {
        uVar6 = (uint)param_2 & 7;
        goto LAB_00fcf888;
      }
      goto LAB_00fcf694;
    }
    if (-1 < (long)*puVar8) goto LAB_00fcf9b4;
LAB_00fcf9c8:
    unaff_w24 = 0;
    if ((*puVar8 >> 0x3e & 1) != 0) goto LAB_00fcf9b4;
    unaff_w24 = 1;
    if (-1 < (int)unaff_w20) goto LAB_00fcf694;
LAB_00fcf89c:
    puVar8 = unaff_x19 + 1;
    if (0x7f < *(int *)(unaff_x23 + 4) + 0x40U) {
      puVar8 = (ulong *)unaff_x19[1];
    }
    uVar7 = FUN_00fccb2c(puVar8,unaff_w28,-unaff_w20);
    unaff_x23 = uVar7 & 0xffffffff;
    iVar5 = (int)uVar7;
    FUN_00fdeef8(puVar8,unaff_w28,-unaff_w20);
    if (unaff_w28 < unaff_w26) {
LAB_00fcf6a4:
      iVar5 = (int)unaff_x23;
      unaff_x27 = operator_new__((ulong)unaff_w26 << 3);
      FUN_00fdd164(unaff_x27,0,unaff_w26);
      uVar6 = *(byte *)((long)unaff_x19 + 0x12) & 7;
      param_1 = (ulong)uVar6;
      if (1 < uVar6) goto switchD_00fcf588_caseD_2c;
      if (uVar6 == 1) goto LAB_00fcf6d4;
      goto LAB_00fcf6fc;
    }
    goto LAB_00fcf7ac;
  case 0x26:
    goto switchD_00fcf588_caseD_26;
  case 0x27:
    FUN_00fcef70();
    uVar7 = FUN_00fce984();
    if (((*(byte *)((long)unaff_x19 + 0x12) & 7) == 3) &&
       (((*(byte *)(unaff_x21 + 0x12) & 7) != 3 ||
        (unaff_w20 ==
         ((uint)(((ulong)(*(byte *)(unaff_x21 + 0x12) ^ *(byte *)((long)unaff_x19 + 0x12)) ^ 8) >> 3
                ) & 1))))) {
      *(byte *)((long)unaff_x19 + 0x12) =
           *(byte *)((long)unaff_x19 + 0x12) & 0xf0 |
           *(byte *)((long)unaff_x19 + 0x12) & 7 | ((int)unaff_x22 == 2) << 3;
      return uVar7;
    }
    return uVar7;
  case 0x28:
switchD_00fcf588_caseD_28:
    unaff_w24 = 0;
    if ((int)unaff_w20 < 0) {
      uVar6 = *(byte *)((long)unaff_x19 + 0x12) & 7;
      if (1 < uVar6) {
        if (uVar6 == 3) goto LAB_00fcf694;
        iVar5 = FUN_00fce6c8();
        sVar3 = (short)unaff_x19[2];
        uVar6 = (iVar5 - *(int *)(unaff_x23 + 4)) + 1;
        uVar1 = (int)*(short *)(unaff_x25 + 2) - (int)sVar3;
        if ((int)*(short *)(unaff_x25 + 2) <= (int)((int)sVar3 + uVar6)) {
          uVar1 = uVar6;
        }
        if ((int)uVar1 < (int)unaff_w20) {
          uVar1 = unaff_w20;
        }
        if ((int)uVar1 < 0) {
          unaff_w20 = unaff_w20 - uVar1;
          *(short *)(unaff_x19 + 2) = (short)uVar1 + sVar3;
          if (-1 < (int)unaff_w20) goto LAB_00fcf694;
        }
        uVar6 = *(byte *)((long)unaff_x19 + 0x12) & 7;
      }
LAB_00fcf888:
      if (uVar6 < 2) {
        if (uVar6 == 1) goto LAB_00fcf898;
      }
      else if (uVar6 != 3) {
LAB_00fcf898:
        unaff_x23 = *unaff_x19;
        goto LAB_00fcf89c;
      }
    }
LAB_00fcf694:
    if (unaff_w28 < unaff_w26) {
      unaff_x23 = 0;
      goto LAB_00fcf6a4;
    }
    iVar5 = 0;
LAB_00fcf7ac:
    bVar4 = *(byte *)((long)unaff_x19 + 0x12) & 7;
    if ((unaff_w28 != 1) && (unaff_w26 == 1)) {
      if (bVar4 < 2) {
        if (bVar4 != 1) goto LAB_00fcf988;
LAB_00fcf7d4:
        puVar8 = unaff_x19 + 1;
        uVar6 = *(int *)(*unaff_x19 + 4) + 0x40;
        if (0x7f < uVar6) {
          puVar8 = (ulong *)unaff_x19[1];
        }
        uVar7 = *puVar8;
      }
      else {
        if (bVar4 != 3) goto LAB_00fcf7d4;
LAB_00fcf988:
        uVar7 = 0;
        uVar6 = *(int *)(*unaff_x19 + 4) + 0x40;
      }
      if (uVar6 < 0x80) {
        unaff_x19[1] = uVar7;
      }
      else {
        FUN_00fccb98();
        unaff_x19[1] = uVar7;
        bVar4 = *(byte *)((long)unaff_x19 + 0x12) & 7;
      }
    }
LAB_00fcf71c:
    *unaff_x19 = unaff_x25;
    if ((int)unaff_w20 < 1) {
LAB_00fcf764:
      if (bVar4 < 2) {
        if (bVar4 == 1) {
          unaff_w20 = 0;
          *unaff_x22 = (byte)unaff_w24 | iVar5 != 0;
          if (unaff_w24 == 0) {
switchD_00fcf588_caseD_15:
            if (*unaff_x19 == unaff_x21 + 0x638U) {
              FUN_00fdd2b0(unaff_x19[1],0x3f);
            }
          }
          goto LAB_00fcf810;
        }
      }
      else if (bVar4 != 3) {
        uVar6 = FUN_00fce984();
        *unaff_x22 = uVar6 != 0;
        return (ulong)uVar6;
      }
    }
    else if (bVar4 < 2) {
      if (bVar4 == 1) goto LAB_00fcf738;
    }
    else if (bVar4 != 3) {
LAB_00fcf738:
      puVar8 = unaff_x19 + 1;
      if (0x7f < *(int *)(unaff_x25 + 4) + 0x40U) {
        puVar8 = (ulong *)unaff_x19[1];
      }
      FUN_00fde098(puVar8,unaff_w26,unaff_w20);
      bVar4 = *(byte *)((long)unaff_x19 + 0x12) & 7;
      goto LAB_00fcf764;
    }
    *unaff_x22 = 0;
    unaff_w20 = 0;
LAB_00fcf810:
    return (ulong)unaff_w20;
  case 0x2c:
switchD_00fcf588_caseD_2c:
    iVar5 = (int)unaff_x23;
    if ((int)param_1 != 3) {
LAB_00fcf6d4:
      puVar8 = unaff_x19 + 1;
      if (0x7f < *(int *)(*unaff_x19 + 4) + 0x40U) {
        puVar8 = (ulong *)unaff_x19[1];
      }
      FUN_00fdd18c(unaff_x27,puVar8,unaff_w28);
    }
LAB_00fcf6fc:
    if (0x7f < *(int *)(*unaff_x19 + 4) + 0x40U) {
      FUN_00fccb98();
    }
    unaff_x19[1] = (ulong)unaff_x27;
    bVar4 = *(byte *)((long)unaff_x19 + 0x12) & 7;
    goto LAB_00fcf71c;
  }
switchD_00fcf588_caseD_26:
  return uVar7;
}

