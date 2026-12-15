// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: FUN_00103b54
// address: 0x103b54
// body: available
// range: 0x103b54-0x1040db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00103b54(undefined4 *param_1,int param_2,uint param_3,long *param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  undefined *puVar14;
  size_t sVar15;
  undefined8 uVar16;
  double dVar17;
  double __x;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (param_1 == (undefined4 *)0x0) {
switchD_00103be4_caseD_0:
    pcVar13 = "null";
    sVar15 = 4;
    goto LAB_00103b88;
  }
  switch(*param_1) {
  case 0:
    goto switchD_00103be4_caseD_0;
  case 1:
    if (param_1[10] == 0) {
      pcVar13 = "false";
      sVar15 = 5;
    }
    else {
      pcVar13 = "true";
      sVar15 = 4;
    }
    break;
  case 2:
    pcVar13 = *(char **)(param_1 + 0xc);
    if (pcVar13 == (char *)0x0) {
      __x = *(double *)(param_1 + 10);
      if (!NAN(__x)) {
        if (1.79769313486232e+308 < ABS(__x)) {
          pcVar13 = "Infinity";
          if (__x <= 0.0) {
            pcVar13 = "-Infinity";
          }
          lVar6 = FUN_00103740(param_4,pcVar13);
          return lVar6;
        }
        lVar11 = *param_4;
        lVar6 = param_4[2];
        dVar17 = modf(__x,(double *)local_10);
        pcVar13 = "%.17g.0";
        if (dVar17 != 0.0) {
          pcVar13 = "%.17g";
        }
        lVar12 = FUN_00103740(__x,param_4,pcVar13);
        pcVar13 = (char *)(lVar11 + lVar6);
        if ((char *)*param_4 + param_4[2] < (char *)(lVar11 + lVar6)) {
          pcVar13 = (char *)*param_4;
        }
        pcVar7 = strchr(pcVar13,0x2c);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = strchr(pcVar13,0x2e);
          if (pcVar7 == (char *)0x0) {
            return lVar12;
          }
        }
        else {
          *pcVar7 = '.';
        }
        if ((param_3 >> 2 & 1) == 0) {
          return lVar12;
        }
        pcVar7 = pcVar7 + 1;
        for (pcVar13 = pcVar7; *pcVar13 != '\0'; pcVar13 = pcVar13 + 1) {
          if (*pcVar13 != '0') {
            pcVar7 = pcVar13;
          }
        }
        param_4[2] = (long)pcVar7 - *param_4;
        return lVar12;
      }
      pcVar13 = "NaN";
      sVar15 = 3;
    }
    else {
      sVar15 = strlen(pcVar13);
    }
    break;
  case 3:
    lVar6 = FUN_00103740(param_4,&DAT_00106adf,*(undefined8 *)(param_1 + 10));
    return lVar6;
  case 4:
    lVar6 = FUN_001036a8(param_4,&DAT_00106b57,1);
    if ((param_3 >> 1 & 1) != 0) {
      lVar11 = FUN_001036a8(param_4,"\n",1);
      lVar6 = lVar6 + lVar11;
    }
    local_20 = fjson_object_iter_begin(param_1);
    local_10 = fjson_object_iter_end(param_1);
    bVar1 = false;
    while( true ) {
      iVar4 = fjson_object_iter_equal(local_20,local_10);
      if (iVar4 != 0) break;
      if (bVar1) {
        lVar11 = FUN_001036a8(param_4,&DAT_00106b59,1);
        lVar6 = lVar6 + lVar11;
        if ((param_3 & 2) != 0) {
          lVar11 = FUN_001036a8(param_4,"\n",1);
          lVar6 = lVar6 + lVar11;
        }
      }
      if ((param_3 & 1) != 0) {
        lVar11 = FUN_001036a8(param_4,&DAT_00106b55,1);
        lVar6 = lVar6 + lVar11;
      }
      lVar11 = FUN_00103abc(param_2 + 1,param_3,param_4);
      lVar12 = FUN_001036a8(param_4,&DAT_00106ace,1);
      uVar16 = fjson_object_iter_peek_name(local_20);
      lVar8 = FUN_00103910(uVar16,param_4);
      if ((param_3 & 1) == 0) {
        puVar14 = &DAT_00106af2;
        uVar16 = 2;
      }
      else {
        puVar14 = &DAT_00106aee;
        uVar16 = 3;
      }
      lVar9 = FUN_001036a8(param_4,puVar14,uVar16);
      uVar16 = fjson_object_iter_peek_value(local_20);
      lVar10 = FUN_00103b54(uVar16,param_2 + 1,param_3,param_4);
      bVar1 = true;
      lVar6 = lVar10 + lVar12 + lVar8 + lVar11 + lVar6 + lVar9;
      fjson_object_iter_next(local_20);
    }
    if ((param_3 & 2) != 0) {
      if (bVar1) {
        lVar11 = FUN_001036a8(param_4,"\n",1);
        lVar6 = lVar6 + lVar11;
      }
      lVar11 = FUN_00103abc(param_2,param_3,param_4);
      lVar6 = lVar6 + lVar11;
    }
    if ((param_3 & 1) == 0) {
      puVar14 = &DAT_00106afb;
      uVar16 = 1;
    }
    else {
      puVar14 = &DAT_00106afa;
      uVar16 = 2;
    }
    goto LAB_00103e08;
  case 5:
    lVar6 = FUN_001036a8(param_4,&DAT_00106b5b,1);
    if ((param_3 >> 1 & 1) != 0) {
      lVar11 = FUN_001036a8(param_4,"\n",1);
      lVar6 = lVar6 + lVar11;
    }
    bVar1 = false;
    for (iVar4 = 0; iVar5 = fjson_object_array_length(param_1), iVar4 < iVar5; iVar4 = iVar4 + 1) {
      if (bVar1) {
        lVar11 = FUN_001036a8(param_4,&DAT_00106b59,1);
        lVar6 = lVar6 + lVar11;
        if ((param_3 & 2) != 0) {
          lVar11 = FUN_001036a8(param_4,"\n",1);
          lVar6 = lVar6 + lVar11;
        }
      }
      if ((param_3 & 1) != 0) {
        lVar11 = FUN_001036a8(param_4,&DAT_00106b55,1);
        lVar6 = lVar6 + lVar11;
      }
      lVar11 = FUN_00103abc(param_2 + 1,param_3,param_4);
      uVar16 = fjson_object_array_get_idx(param_1,iVar4);
      lVar12 = FUN_00103b54(uVar16,param_2 + 1,param_3,param_4);
      lVar6 = lVar11 + lVar6 + lVar12;
      bVar1 = true;
    }
    if ((param_3 & 2) != 0) {
      if (bVar1) {
        lVar11 = FUN_001036a8(param_4,"\n",1);
        lVar6 = lVar6 + lVar11;
      }
      lVar11 = FUN_00103abc(param_2,param_3,param_4);
      lVar6 = lVar6 + lVar11;
    }
    auVar3._8_8_ = local_10._8_8_;
    auVar3._0_8_ = local_10._0_8_;
    auVar2._8_8_ = local_20._8_8_;
    auVar2._0_8_ = local_20._0_8_;
    if ((param_3 & 1) == 0) {
      puVar14 = &DAT_00106b1a;
      uVar16 = 1;
    }
    else {
      puVar14 = &DAT_00106b19;
      uVar16 = 2;
      local_20 = auVar2;
      local_10 = auVar3;
    }
LAB_00103e08:
    lVar11 = FUN_001036a8(param_4,puVar14,uVar16);
    return lVar6 + lVar11;
  case 6:
    lVar6 = FUN_001036a8(param_4,&DAT_00106ace,1);
    if ((int)param_1[0x12] < 0x20) {
      param_1 = param_1 + 10;
    }
    else {
      param_1 = *(undefined4 **)(param_1 + 10);
    }
    lVar11 = FUN_00103910(param_1,param_4);
    lVar12 = FUN_001036a8(param_4,&DAT_00106ace,1);
    return lVar11 + lVar12 + lVar6;
  default:
    return 0;
  }
LAB_00103b88:
  lVar6 = FUN_001036a8(param_4,pcVar13,sVar15);
  return lVar6;
}

