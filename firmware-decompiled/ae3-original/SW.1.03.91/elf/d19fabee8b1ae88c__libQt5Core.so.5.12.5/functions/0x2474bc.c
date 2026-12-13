// 功能：功能未能确认；可见对 __assert_fail、abort 的调用。
// rea decompile_all
// name: FUN_002474bc
// address: 0x2474bc
// body: available
// range: 0x2474bc-0x247c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x247508 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x247c04 to 0x18ddc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002474bc(double param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 int *param_6,uint *param_7)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte bVar9;
  ulong uVar10;
  char *__function;
  ulong uVar11;
  uint uVar12;
  float fVar13;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined1 auStack_860 [536];
  undefined1 auStack_648 [536];
  undefined1 auStack_430 [536];
  undefined1 auStack_218 [536];
  
  local_890 = param_4;
  uStack_888 = param_5;
  if (param_1 <= 0.0) {
    pcVar6 = "v > 0";
    __function = 
    "void double_conversion::BignumDtoa(double, double_conversion::BignumDtoaMode, int, double_conversion::Vector<char>, int*, int*)"
    ;
    uVar12 = 0x5b;
    goto LAB_00247508;
  }
  if (((ulong)param_1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    pcVar6 = "!Double(v).IsSpecial()";
    __function = 
    "void double_conversion::BignumDtoa(double, double_conversion::BignumDtoaMode, int, double_conversion::Vector<char>, int*, int*)"
    ;
    uVar12 = 0x5c;
    goto LAB_00247508;
  }
  if (param_2 == 1) {
    fVar13 = (float)param_1;
    if ((double)fVar13 != param_1) {
      pcVar6 = "f == v";
      __function = 
      "void double_conversion::BignumDtoa(double, double_conversion::BignumDtoaMode, int, double_conversion::Vector<char>, int*, int*)"
      ;
      uVar12 = 0x62;
      goto LAB_00247508;
    }
    uVar12 = (uint)fVar13 & 0x7fffff;
    uVar4 = uVar12 + 0x800000;
    if (((uint)fVar13 & 0x7f800000) == 0) {
      uVar4 = uVar12;
    }
    uVar11 = (ulong)uVar4;
    iVar5 = ((uint)fVar13 >> 0x17 & 0xff) - 0x96;
    if (((uint)fVar13 & 0x7f800000) == 0) {
      iVar5 = -0x95;
    }
    if (uVar12 != 0) goto LAB_00247628;
    bVar1 = iVar5 == -0x95;
LAB_002475c0:
    bVar1 = !bVar1;
  }
  else {
    uVar10 = (ulong)param_1 & 0xfffffffffffff;
    if (((ulong)param_1 & 0x7ff0000000000000) == 0) {
      iVar5 = -0x432;
      uVar11 = uVar10;
    }
    else {
      iVar5 = ((uint)((ulong)param_1 >> 0x34) & 0x7ff) - 0x433;
      uVar11 = uVar10 + 0x10000000000000;
    }
    if (uVar10 == 0) {
      bVar1 = iVar5 == -0x432;
      goto LAB_002475c0;
    }
LAB_00247628:
    bVar1 = false;
  }
  if (uVar11 == 0) {
    pcVar6 = "significand != 0";
    __function = "int double_conversion::NormalizedExponent(uint64_t, int)";
    uVar12 = 0x26;
    goto LAB_00247508;
  }
  iVar3 = iVar5;
  for (uVar10 = uVar11; (uVar10 >> 0x34 & 1) == 0; uVar10 = uVar10 << 1) {
    iVar3 = iVar3 + -1;
  }
  uVar12 = (uint)((double)(iVar3 + 0x34) * 0.30102999566398114 + -1e-10);
  if ((param_2 == 2) && (param_3 < (int)~uVar12)) {
    puVar7 = (undefined1 *)FUN_00247c1c(&local_890,0);
    *puVar7 = 0;
    *param_6 = 0;
    *param_7 = -param_3;
    return;
  }
  FUN_00245748(auStack_860);
  FUN_00245748(auStack_648);
  FUN_00245748(auStack_430);
  FUN_00245748(auStack_218);
  if (iVar5 < 0) {
    if ((int)uVar12 < 0) {
      FUN_0024696c(auStack_860,10,-uVar12);
      if (param_2 < 2) {
        FUN_002457b0(auStack_218,auStack_860);
        FUN_002457b0(auStack_430,auStack_860);
      }
      FUN_00246258(auStack_860,uVar11);
      FUN_0024601c(auStack_648,1);
      FUN_00246814(auStack_648,-iVar5);
      if (param_2 < 2) {
        FUN_00246814(auStack_860,1);
        iVar5 = 1;
        puVar7 = auStack_648;
        goto LAB_00247790;
      }
    }
    else {
      FUN_0024605c(auStack_860,uVar11);
      FUN_0024696c(auStack_648,10,uVar12);
      FUN_00246814(auStack_648,-iVar5);
      if (param_2 < 2) {
        FUN_00246814(auStack_648,1);
        FUN_00246814(auStack_860,1);
        FUN_0024601c(auStack_218,1);
        FUN_0024601c(auStack_430,1);
        goto LAB_00247800;
      }
    }
  }
  else {
    if ((int)uVar12 < 0) {
      pcVar6 = "estimated_power >= 0";
      __function = 
      "void double_conversion::InitialScaledStartValuesPositiveExponent(uint64_t, int, int, bool, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*)"
      ;
      uVar12 = 0x1a7;
      goto LAB_00247508;
    }
    FUN_0024605c(auStack_860,uVar11);
    FUN_00246814(auStack_860,iVar5);
    FUN_0024696c(auStack_648,10,uVar12);
    if (param_2 < 2) {
      FUN_00246814(auStack_648,1);
      FUN_00246814(auStack_860,1);
      FUN_0024601c(auStack_218,1);
      FUN_00246814(auStack_218,iVar5);
      FUN_0024601c(auStack_430,1);
      puVar7 = auStack_430;
LAB_00247790:
      FUN_00246814(puVar7,iVar5);
LAB_00247800:
      if (bVar1 && param_2 < 2) {
        FUN_00246814(auStack_648,1);
        FUN_00246814(auStack_860,1);
        FUN_00246814(auStack_218,1);
      }
    }
  }
  if ((uVar11 & 1) == 0) {
    uVar4 = FUN_00245a3c(auStack_860,auStack_218,auStack_648);
    uVar4 = ~uVar4 >> 0x1f;
  }
  else {
    iVar5 = FUN_00245a3c(auStack_860,auStack_218,auStack_648);
    uVar4 = (uint)(0 < iVar5);
  }
  if (uVar4 == 0) {
    *param_7 = uVar12;
    FUN_00247c14(auStack_860);
    iVar5 = FUN_00245934(auStack_430,auStack_218);
    if (iVar5 == 0) {
      FUN_00247c14(auStack_430);
      FUN_002457b0(auStack_218,auStack_430);
    }
    else {
      FUN_00247c14(auStack_430);
      FUN_00247c14(auStack_218);
    }
  }
  else {
    *param_7 = uVar12 + 1;
  }
  switch(param_2) {
  case 0:
  case 1:
    local_880 = local_890;
    uStack_878 = uStack_888;
    iVar5 = FUN_00245934(auStack_430,auStack_218);
    puVar7 = auStack_430;
    if (iVar5 != 0) {
      puVar7 = auStack_218;
    }
    *param_6 = 0;
    while (uVar2 = FUN_00246c9c(auStack_860,auStack_648), uVar2 < 10) {
      *param_6 = *param_6 + 1;
      pcVar6 = (char *)FUN_00247c1c(&local_880);
      *pcVar6 = (char)uVar2 + '0';
      if ((uVar11 & 1) == 0) {
        iVar5 = FUN_00245934(auStack_860,auStack_430);
        uVar4 = (uint)(iVar5 < 1);
        uVar12 = FUN_00245a3c(auStack_860,puVar7,auStack_648);
        uVar12 = ~uVar12 >> 0x1f;
      }
      else {
        uVar10 = FUN_00245934(auStack_860,auStack_430);
        uVar4 = (uint)(uVar10 >> 0x1f) & 1;
        iVar5 = FUN_00245a3c(auStack_860,puVar7,auStack_648);
        uVar12 = (uint)(0 < iVar5);
      }
      if (uVar12 != 0 || uVar4 != 0) {
        if (uVar12 == 0 || uVar4 == 0) {
          if (uVar4 != 0) goto LAB_00247b44;
          pbVar8 = (byte *)FUN_00247c1c(&local_880,*param_6 + -1);
          bVar9 = *pbVar8;
          if (bVar9 == 0x39) {
            pcVar6 = "buffer[(*length) -1] != \'9\'";
            __function = 
            "void double_conversion::GenerateShortestDigits(double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, bool, double_conversion::Vector<char>, int*)"
            ;
            uVar12 = 0x10d;
            goto LAB_00247508;
          }
LAB_00247b3c:
          *pbVar8 = bVar9 + 1;
          goto LAB_00247b44;
        }
        iVar5 = FUN_00245a3c(auStack_860,auStack_860,auStack_648);
        if (iVar5 < 0) goto LAB_00247b44;
        if (iVar5 == 0) {
          pbVar8 = (byte *)FUN_00247c1c(&local_880,*param_6 + -1);
          bVar9 = *pbVar8;
          if ((bVar9 & 1) == 0) goto LAB_00247b44;
          if (bVar9 != 0x39) goto LAB_00247b3c;
          uVar12 = 0xff;
        }
        else {
          pbVar8 = (byte *)FUN_00247c1c(&local_880,*param_6 + -1);
          bVar9 = *pbVar8;
          if (bVar9 != 0x39) goto LAB_00247b3c;
          uVar12 = 0xf4;
        }
        __function = 
        "void double_conversion::GenerateShortestDigits(double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, bool, double_conversion::Vector<char>, int*)"
        ;
        pcVar6 = "buffer[(*length) - 1] != \'9\'";
        goto LAB_00247508;
      }
      FUN_00247c14(auStack_860);
      FUN_00247c14(auStack_430);
      if (puVar7 != auStack_430) {
        FUN_00247c14(puVar7);
      }
    }
    pcVar6 = "digit <= 9";
    __function = 
    "void double_conversion::GenerateShortestDigits(double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Bignum*, bool, double_conversion::Vector<char>, int*)"
    ;
    uVar12 = 0xc6;
LAB_00247508:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar6,"../3rdparty/double-conversion/bignum-dtoa.cc",uVar12,__function);
  case 2:
    local_870 = local_890;
    uStack_868 = uStack_888;
    iVar5 = -*param_7;
    if (param_3 < iVar5) {
      *param_7 = -param_3;
    }
    else {
      if (param_3 != iVar5) {
        param_3 = param_3 + *param_7;
        goto LAB_00247be0;
      }
      FUN_00247c14(auStack_648);
      iVar5 = FUN_00245a3c(auStack_860,auStack_860,auStack_648);
      if (-1 < iVar5) {
        puVar7 = (undefined1 *)FUN_00247c1c(&local_870,0);
        *puVar7 = 0x31;
        *param_6 = 1;
        *param_7 = *param_7 + 1;
        break;
      }
    }
    *param_6 = 0;
    break;
  case 3:
LAB_00247be0:
    FUN_002472fc(param_3,param_7,auStack_860,auStack_648,local_890,uStack_888,param_6);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00247b44:
  puVar7 = (undefined1 *)FUN_00247c1c(&local_890,*param_6);
  *puVar7 = 0;
  return;
}

