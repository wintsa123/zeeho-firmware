// 功能：功能未能确认；可见对 switchD_00e6a248::caseD_76、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d9fb64
// address: 0xd9fb64
// body: available
// range: 0xd9fb64-0xda0227 inclusive
// range: 0xda055c-0xda05f3 inclusive
// range: 0xda0660-0xda139b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d9fb64(int param_1,long *param_2,long *param_3,undefined8 *param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  long lVar21;
  byte bVar22;
  long *plVar23;
  long local_c8;
  undefined1 auStack_c0 [8];
  long *local_b8;
  undefined1 local_b0 [12];
  long *local_a0;
  uint local_98;
  undefined4 local_80;
  uint uStack_7c;
  long **local_60;
  undefined4 *local_58;
  long *aplStack_50 [4];
  undefined8 local_30;
  undefined1 *local_28;
  
  plVar17 = param_3;
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (*(byte *)(param_3 + 2) < 0x11) {
      plVar17 = (long *)FUN_00d7859c();
      return plVar17;
    }
    param_1 = FUN_00ed61b8();
    plVar17 = param_2;
    param_2 = param_3;
  }
  puVar19 = (undefined8 *)*param_2;
  if (*(char *)(puVar19 + 1) == '\x10') {
    uVar9 = FUN_00f04f18(*puVar19);
    uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(puVar19 + 4));
  }
  else {
    uVar9 = FUN_00f04f18(*puVar19);
  }
  if ((plVar17 == param_2) || ((char)plVar17[2] == '\t')) {
    uVar5 = FUN_00ed6340(param_1);
    plVar17 = (long *)FUN_00e985c8(uVar9,uVar5,0);
    return plVar17;
  }
  puVar19 = (undefined8 *)*param_2;
  if (*(char *)(puVar19 + 1) == '\x10') {
    uVar10 = FUN_00f04f18(*puVar19);
    uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(puVar19 + 4));
  }
  else {
    uVar10 = FUN_00f04f18(*puVar19);
  }
  lVar18 = *param_2;
  if (*(char *)(lVar18 + 8) == '\x10') {
    lVar18 = **(long **)(lVar18 + 0x10);
  }
  cVar4 = FUN_00f04408(lVar18,1);
  if (cVar4 != '\0') {
    cVar4 = FUN_00d969d4(plVar17);
    if (cVar4 == '\0') {
      cVar4 = FUN_009be04c(&local_30,plVar17);
      if (cVar4 != '\0') {
        switch(param_1) {
        case 0x20:
        case 0x23:
        case 0x29:
          goto LAB_00da0058;
        case 0x22:
        case 0x28:
          goto switchD_00da00f8_caseD_24;
        case 0x25:
        case 0x27:
          goto switchD_00da00f8_caseD_23;
        }
      }
switchD_00da00f8_caseD_25:
      if ((param_1 == 0x25) || (param_1 == 0x27)) {
        FUN_00e5047c(&local_30,param_2,plVar17,*param_4,1,0);
      }
      else {
        if (param_1 != 0x23) goto LAB_00d9fc40;
        FUN_00e5047c(&local_30,plVar17,param_2,*param_4,1,0);
      }
      if ((local_30._1_1_ == '\0') || ((char)local_30 == '\0')) goto LAB_00d9fc40;
switchD_00da00f8_caseD_23:
      plVar11 = (long *)FUN_00e98500(uVar10);
    }
    else {
      switch(param_1) {
      case 0x21:
      case 0x22:
      case 0x28:
LAB_00da0058:
        return param_2;
      case 0x23:
      case 0x29:
        goto switchD_00da00f8_caseD_23;
      case 0x24:
      case 0x26:
switchD_00da00f8_caseD_24:
        plVar11 = (long *)FUN_00e98564(uVar10);
        break;
      default:
        goto switchD_00da00f8_caseD_25;
      }
    }
    if (plVar11 != (long *)0x0) {
      return plVar11;
    }
  }
LAB_00d9fc40:
  if (*(byte *)(plVar17 + 2) < 0x11) {
    cVar4 = FUN_00e8e9b0(plVar17);
    if (cVar4 != '\0') goto LAB_00da01e8;
    if ((char)plVar17[2] == '\r') {
      uVar20 = *(uint *)(plVar17 + 4);
      plVar11 = plVar17;
      if (uVar20 < 0x41) {
        lVar18 = plVar17[3];
joined_r0x00da05d4:
        if (lVar18 == 0) {
LAB_00da01e8:
          puVar19 = (undefined8 *)*param_2;
          if (*(char *)(puVar19 + 1) == '\x10') {
            uVar9 = FUN_00f04f18(*puVar19);
            FUN_00f08c08(uVar9,*(undefined4 *)(puVar19 + 4));
          }
          else {
            FUN_00f04f18(*puVar19);
          }
                    /* WARNING: Could not recover jumptable at 0x00da0224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar17 = (long *)(*(code *)(&UNK_00da0228 +
                                      (long)*(short *)(&DAT_012abe5c + (ulong)(param_1 - 0x20) * 2)
                                      * 4))();
          return plVar17;
        }
      }
      else {
LAB_00da05e0:
        uVar6 = FUN_00fd9f6c(plVar11 + 3);
        if (uVar20 == uVar6) goto LAB_00da01e8;
      }
    }
    else if (*(char *)(*plVar17 + 8) == '\x10') {
      plVar11 = (long *)FUN_00e99134(plVar17);
      if ((plVar11 != (long *)0x0) && ((char)plVar11[2] == '\r')) {
        uVar20 = *(uint *)(plVar11 + 4);
        if (0x40 < uVar20) {
          goto LAB_00da05e0;
        }
        lVar18 = plVar11[3];
        goto joined_r0x00da05d4;
      }
      cVar4 = FUN_00d96098(plVar17);
      if (cVar4 != '\0') goto LAB_00da01e8;
    }
  }
  puVar19 = param_4 + 5;
  plVar11 = (long *)FUN_00d982d0(param_1,param_2,plVar17,puVar19);
  if (plVar11 != (long *)0x0) {
    return plVar11;
  }
  bVar22 = *(byte *)(param_2 + 2);
  if (0x17 < *(byte *)(plVar17 + 2)) {
    if (0x17 < bVar22) {
      if (*(char *)(param_4 + 5) != '\0') {
        lVar18 = FUN_00bbd0b8(plVar17,4);
        if (((lVar18 == 0) || (*(char *)(param_4 + 5) == '\0')) ||
           (lVar18 = FUN_00bbd0b8(param_2,4), lVar18 == 0)) {
          bVar22 = *(byte *)(param_2 + 2);
        }
        else {
          FUN_00bbd0b8(plVar17,4);
          FUN_00e8d6f4(&local_a0);
          FUN_00bbd0b8(param_2,4);
          FUN_00e8d6f4(&local_80);
          FUN_00e8bcd0(&local_60,param_1,&local_a0);
          cVar4 = FUN_00e88444(&local_60,&local_80);
          if (cVar4 != '\0') {
            FUN_00f0e9b0(plVar17);
            plVar17 = (long *)FUN_00e956f8();
LAB_00da1310:
            FUN_00bd430c(&local_60);
            FUN_00bd430c(&local_80);
            FUN_00bd430c(&local_a0);
            return plVar17;
          }
          uVar10 = FUN_00ed5eb0(param_1);
          FUN_00e8bcd0(&local_30,uVar10,&local_a0);
          cVar4 = FUN_00e88444(&local_30,&local_80);
          if (cVar4 != '\0') {
            FUN_00f0e9b0(plVar17);
            plVar17 = (long *)FUN_00e95738();
            FUN_00bd430c(&local_30);
            goto LAB_00da1310;
          }
          FUN_00bd430c(&local_30);
          FUN_00bd430c(&local_60);
          FUN_00bd430c(&local_80);
          FUN_00bd430c(&local_a0);
          bVar22 = *(byte *)(param_2 + 2);
        }
      }
      goto LAB_00d9fc90;
    }
LAB_00d9fce8:
    uVar20 = param_1 - 0x20;
    goto LAB_00d9fcec;
  }
LAB_00d9fc90:
  if ((0xc < (byte)(bVar22 - 0x3d)) ||
     ((bVar2 = *(byte *)(plVar17 + 2), 0x10 < bVar2 && ((bVar2 < 0x18 || (0xc < bVar2 - 0x3d))))))
  goto LAB_00d9fce8;
  plVar11 = (long *)FUN_00d96588(param_2);
  bVar3 = param_5 != 0;
  lVar21 = *param_2;
  lVar18 = *plVar11;
  if ((bVar22 == 0x46) && (bVar3)) {
    uVar15 = FUN_005c7e10(*param_4,lVar18);
    uVar12 = FUN_00f04b50(lVar21);
    if (uVar15 == (uVar12 & 0xffffffff)) {
      if (*(byte *)(plVar17 + 2) < 0x11) {
        plVar23 = (long *)FUN_00e9a978(plVar17,lVar18,0);
      }
      else if ((*(byte *)(plVar17 + 2) != 0x46) ||
              (plVar23 = (long *)plVar17[-3], lVar18 != *plVar23)) goto LAB_00da0698;
      plVar23 = (long *)FUN_00d9fb64(param_1,plVar11,plVar23,param_4,param_5 + -1);
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
    }
LAB_00da0698:
    bVar22 = *(byte *)(param_2 + 2);
  }
  if (bVar22 == 0x3e) {
    if ((char)plVar17[2] == '>') {
      if ((bVar3) && (lVar18 == *(long *)plVar17[-3])) {
        uVar10 = FUN_00ed6174(param_1);
        plVar23 = (long *)FUN_00d9fb64(uVar10,plVar11,plVar17[-3],param_4,param_5 + -1);
joined_r0x00da121c:
        if (plVar23 != (long *)0x0) {
          return plVar23;
        }
LAB_00da1220:
        bVar22 = *(byte *)(param_2 + 2);
        goto LAB_00d9fce0;
      }
    }
    else if ((char)plVar17[2] == '\r') {
      plVar23 = (long *)FUN_00e9a8b0(plVar17,lVar18,0);
      plVar13 = (long *)FUN_00e9acd4(0x26,plVar23,lVar21,0);
      if ((plVar13 == plVar17) && (bVar3)) {
        uVar10 = FUN_00ed6174(param_1);
        plVar23 = (long *)FUN_00d9fb64(uVar10,plVar11,plVar23,param_4,param_5 + -1);
        goto joined_r0x00da121c;
      }
      if (plVar13 == plVar17) goto LAB_00da1220;
      param_1 = param_1 + -0x20;
      switch(param_1) {
      case 0:
      case 2:
      case 3:
        goto switchD_00da0b50_caseD_0;
      case 1:
      case 4:
      case 5:
        goto switchD_00da0b50_caseD_1;
      case 6:
      case 7:
switchD_00da0b50_caseD_6:
        cVar4 = FUN_007c4658(plVar17 + 3,(int)plVar17[4] + -1);
        if (cVar4 != '\0') {
switchD_00da0b50_caseD_1:
          FUN_00f0e9b0(plVar17);
          plVar17 = (long *)FUN_00e956f8();
          return plVar17;
        }
switchD_00da0b50_caseD_0:
        FUN_00f0e9b0(plVar17);
        plVar17 = (long *)FUN_00e95738();
        return plVar17;
      case 8:
      case 9:
switchD_00da0b50_caseD_8:
        cVar4 = FUN_007c4658(plVar17 + 3,(int)plVar17[4] + -1);
        if (cVar4 == '\0') goto switchD_00da0b50_caseD_1;
        goto switchD_00da0b50_caseD_0;
      }
switchD_00da11e0_default:
LAB_00da0b74:
      plVar11 = (long *)FUN_00d9fb64(param_1,plVar11,plVar23,param_4,param_5 + -1);
      if (plVar11 != (long *)0x0) {
        return plVar11;
      }
    }
    goto LAB_00d9fce8;
  }
LAB_00d9fce0:
  if (bVar22 != 0x3f) goto LAB_00d9fce8;
  if ((char)plVar17[2] == '?') {
    if ((bVar3) && (plVar23 = (long *)plVar17[-3], lVar18 == *plVar23)) goto LAB_00da0b74;
    goto LAB_00d9fce8;
  }
  if ((char)plVar17[2] != '\r') goto LAB_00d9fce8;
  plVar23 = (long *)FUN_00e9a8b0(plVar17,lVar18,0);
  plVar13 = (long *)FUN_00e9acd4(0x27,plVar23,lVar21,0);
  if ((plVar13 == plVar17) && (bVar3)) goto switchD_00da11e0_default;
  if (plVar13 == plVar17) goto LAB_00d9fce8;
  uVar20 = param_1 - 0x20;
  switch(uVar20) {
  case 0:
    goto switchD_00da0b50_caseD_0;
  case 1:
    goto switchD_00da0b50_caseD_1;
  case 2:
  case 3:
    if (bVar3) {
      uVar10 = FUN_00e98624(lVar18);
      plVar11 = (long *)FUN_00d9fb64(0x28,plVar11,uVar10,param_4,param_5 + -1);
joined_r0x00da0c10:
      if (plVar11 != (long *)0x0) {
        return plVar11;
      }
    }
    break;
  case 4:
  case 5:
    if (bVar3) {
      uVar10 = FUN_00e98624(lVar18);
      plVar11 = (long *)FUN_00d9fb64(0x27,plVar11,uVar10,param_4,param_5 + -1);
      goto joined_r0x00da0c10;
    }
    break;
  case 6:
  case 7:
    goto switchD_00da0b50_caseD_6;
  case 8:
  case 9:
    goto switchD_00da0b50_caseD_8;
  default:
    goto switchD_00da0b50_default;
  }
LAB_00d9fcec:
  if ((uVar20 < 2) &&
     (cVar4 = FUN_00e52ee8(param_2,plVar17,*param_4,param_4[3],param_4[4],param_4[2],
                           *(undefined1 *)(param_4 + 5)), cVar4 != '\0')) {
    if (param_1 == 0x21) {
      plVar17 = (long *)FUN_00e98500(uVar9);
      return plVar17;
    }
    plVar17 = (long *)FUN_00e98564(uVar9);
    return plVar17;
  }
  plVar11 = (long *)FUN_00228034(param_1,param_2,plVar17,param_4,param_5);
  if (plVar11 != (long *)0x0) {
    return plVar11;
  }
  plVar11 = &local_30;
  uVar9 = FUN_00c2a96c(*param_2);
  local_30 = &local_b8;
  local_28 = local_b0;
  cVar4 = FUN_00d9bb8c(plVar11,param_2);
  iVar8 = param_1;
  if (cVar4 == '\0') {
LAB_00d9fd68:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bb8c(plVar11,plVar17);
    if (cVar4 != '\0') {
      if (param_2 != local_b8) {
        if (param_2 != (long *)local_b0._0_8_) goto LAB_00d9fda0;
        local_b0._0_8_ = local_b8;
        local_b8 = param_2;
      }
      iVar8 = FUN_00ed61b8(param_1);
      uVar7 = 0x27;
      goto LAB_00da09d4;
    }
LAB_00d9fda0:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bc50(plVar11,param_2);
    if (cVar4 != '\0') {
      if (plVar17 != local_b8) {
        if (plVar17 != (long *)local_b0._0_8_) goto LAB_00d9fdd8;
        local_b0._0_8_ = local_b8;
        local_b8 = plVar17;
      }
      iVar8 = FUN_00ed61b8(param_1);
      uVar7 = 0x29;
      goto LAB_00da09d4;
    }
LAB_00d9fdd8:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bc50(plVar11,plVar17);
    if (cVar4 != '\0') {
      if (param_2 == local_b8) {
        uVar7 = 0x29;
      }
      else {
        if (param_2 != (long *)local_b0._0_8_) goto switchD_00da09fc_caseD_22;
        local_b0._0_8_ = local_b8;
        uVar7 = 0x29;
        local_b8 = param_2;
      }
      goto LAB_00da09d4;
    }
  }
  else {
    if (plVar17 == local_b8) {
      uVar7 = 0x27;
    }
    else {
      if (plVar17 != (long *)local_b0._0_8_) goto LAB_00d9fd68;
      local_b0._0_8_ = local_b8;
      uVar7 = 0x27;
      local_b8 = plVar17;
    }
LAB_00da09d4:
    if (iVar8 == 0x2a) goto switchD_00da09fc_caseD_22;
    switch(iVar8) {
    case 0x21:
    case 0x26:
      uVar7 = FUN_00ed5eb0(uVar7);
    case 0x20:
    case 0x29:
      plVar23 = (long *)FUN_00226e6c(param_2,uVar7,local_b8,local_b0._0_8_);
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
      plVar23 = (long *)FUN_00226e6c(plVar17,uVar7,local_b8,local_b0._0_8_);
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
      if ((param_5 != 0) &&
         (plVar23 = (long *)FUN_00d9fb64(uVar7,local_b8,local_b0._0_8_,param_4,param_5 + -1),
         plVar23 != (long *)0x0)) {
        return plVar23;
      }
      break;
    default:
      break;
    case 0x27:
      goto switchD_00da0918_caseD_23;
    case 0x28:
      goto switchD_00da0918_caseD_24;
    }
  }
switchD_00da09fc_caseD_22:
  local_30 = &local_b8;
  local_28 = local_b0;
  cVar4 = FUN_00d9bd14(plVar11,param_2);
  iVar8 = param_1;
  if (cVar4 == '\0') {
LAB_00d9fe48:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bd14(plVar11,plVar17);
    if (cVar4 != '\0') {
      if (param_2 != local_b8) {
        if (param_2 != (long *)local_b0._0_8_) goto LAB_00d9fe80;
        local_b0._0_8_ = local_b8;
        local_b8 = param_2;
      }
      iVar8 = FUN_00ed61b8(param_1);
      uVar7 = 0x23;
      goto LAB_00da08f0;
    }
LAB_00d9fe80:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bdd8(plVar11,param_2);
    if (cVar4 != '\0') {
      if (plVar17 != local_b8) {
        if (plVar17 != (long *)local_b0._0_8_) goto LAB_00d9feb8;
        local_b0._0_8_ = local_b8;
        local_b8 = plVar17;
      }
      iVar8 = FUN_00ed61b8(param_1);
      uVar7 = 0x25;
      goto LAB_00da08f0;
    }
LAB_00d9feb8:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bdd8(plVar11,plVar17);
    if (cVar4 != '\0') {
      if (param_2 == local_b8) {
        uVar7 = 0x25;
      }
      else {
        if (param_2 != (long *)local_b0._0_8_) goto switchD_00da0918_default;
        local_b0._0_8_ = local_b8;
        uVar7 = 0x25;
        local_b8 = param_2;
      }
      goto LAB_00da08f0;
    }
  }
  else {
    if (plVar17 == local_b8) {
      uVar7 = 0x23;
    }
    else {
      if (plVar17 != (long *)local_b0._0_8_) goto LAB_00d9fe48;
      local_b0._0_8_ = local_b8;
      uVar7 = 0x23;
      local_b8 = plVar17;
    }
LAB_00da08f0:
    if (iVar8 == 0x2a) goto switchD_00da0918_default;
    switch(iVar8) {
    case 0x21:
    case 0x22:
      uVar7 = FUN_00ed5eb0(uVar7);
    case 0x20:
    case 0x25:
      plVar23 = (long *)FUN_00226e6c(param_2,uVar7,local_b8,local_b0._0_8_);
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
      plVar23 = (long *)FUN_00226e6c(plVar17,uVar7,local_b8,local_b0._0_8_);
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
      if ((param_5 != 0) &&
         (plVar23 = (long *)FUN_00d9fb64(uVar7,local_b8,local_b0._0_8_,param_4,param_5 + -1),
         plVar23 != (long *)0x0)) {
        return plVar23;
      }
      break;
    case 0x23:
      goto switchD_00da0918_caseD_23;
    case 0x24:
      goto switchD_00da0918_caseD_24;
    default:
      break;
    }
  }
switchD_00da0918_default:
  local_30 = &local_b8;
  local_28 = local_b0;
  cVar4 = FUN_00d9bb8c(plVar11,param_2);
  if (cVar4 == '\0') {
LAB_00d9ff10:
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bc50(plVar11,param_2);
    if (cVar4 != '\0') {
      local_60 = &local_a0;
      local_58 = &local_80;
      cVar4 = FUN_00d9bb8c(&local_60,plVar17);
      if ((cVar4 != '\0') &&
         (((local_b8 == local_a0 || (local_b8 == (long *)CONCAT44(uStack_7c,local_80))) ||
          ((local_a0 == (long *)local_b0._0_8_ ||
           ((long *)CONCAT44(uStack_7c,local_80) == (long *)local_b0._0_8_)))))) {
        if (param_1 != 0x29) {
          if (param_1 == 0x26) goto switchD_00da0918_caseD_24;
          goto LAB_00d9ff70;
        }
        goto switchD_00da0918_caseD_23;
      }
    }
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bd14(plVar11,param_2);
    if (cVar4 != '\0') {
      local_60 = &local_a0;
      local_58 = &local_80;
      cVar4 = FUN_00d9bdd8(&local_60,plVar17);
      if ((cVar4 != '\0') &&
         (((local_b8 == local_a0 || (local_b8 == (long *)CONCAT44(uStack_7c,local_80))) ||
          ((local_a0 == (long *)local_b0._0_8_ ||
           ((long *)CONCAT44(uStack_7c,local_80) == (long *)local_b0._0_8_)))))) {
        if (param_1 != 0x23) {
          if (param_1 == 0x24) goto switchD_00da0918_caseD_24;
          goto LAB_00d9ff70;
        }
        goto switchD_00da0918_caseD_23;
      }
    }
    local_30 = &local_b8;
    local_28 = local_b0;
    cVar4 = FUN_00d9bdd8(plVar11,param_2);
    if (cVar4 != '\0') {
      local_60 = &local_a0;
      local_58 = &local_80;
      cVar4 = FUN_00d9bd14(&local_60,plVar17);
      if ((cVar4 != '\0') &&
         ((((local_b8 == local_a0 || (local_b8 == (long *)CONCAT44(uStack_7c,local_80))) ||
           (local_a0 == (long *)local_b0._0_8_)) ||
          ((long *)CONCAT44(uStack_7c,local_80) == (long *)local_b0._0_8_)))) {
        if (param_1 == 0x25) goto switchD_00da0918_caseD_23;
        if (param_1 == 0x22) goto switchD_00da0918_caseD_24;
      }
    }
  }
  else {
    local_60 = &local_a0;
    local_58 = &local_80;
    cVar4 = FUN_00d9bc50(&local_60,plVar17);
    if ((cVar4 == '\0') ||
       ((((local_b8 != local_a0 && (local_b8 != (long *)CONCAT44(uStack_7c,local_80))) &&
         (local_a0 != (long *)local_b0._0_8_)) &&
        ((long *)CONCAT44(uStack_7c,local_80) != (long *)local_b0._0_8_)))) goto LAB_00d9ff10;
    if (param_1 == 0x27) {
switchD_00da0918_caseD_23:
      plVar23 = (long *)FUN_00e98500(uVar9);
    }
    else {
      if (param_1 != 0x28) goto LAB_00d9ff70;
switchD_00da0918_caseD_24:
      plVar23 = (long *)FUN_00e98564(uVar9);
    }
    if (plVar23 != (long *)0x0) {
      return plVar23;
    }
  }
LAB_00d9ff70:
  local_30 = (long **)&local_c8;
  cVar4 = FUN_00c15e98(plVar11,plVar17);
  if (cVar4 != '\0') {
    local_b0 = FUN_00e483b0(param_2,auStack_c0,&local_b8,0,0);
    if (local_b0._0_4_ == 7) {
      uVar9 = 0x27;
      cVar4 = FUN_00ecdef4(local_b8);
      if (cVar4 != '\0') goto LAB_00da07b8;
    }
    else if (local_b0._0_4_ == 8) {
      uVar9 = 0x29;
LAB_00da07b8:
      FUN_007c3ee8(&local_a0,*(undefined4 *)(local_c8 + 8),0,0);
      FUN_00e87fd8(&local_80,uVar9,&local_a0);
      FUN_00e87fd8(&local_60,param_1,local_c8);
      switchD_00e6a248::caseD_76(plVar11,&local_80,&local_60);
      cVar4 = FUN_00e86c7c(plVar11);
      FUN_00bd430c(plVar11);
      if (cVar4 == '\0') {
        cVar4 = FUN_00e88444(&local_60,&local_80);
        if (cVar4 != '\0') {
          FUN_00c2a96c(*param_2);
          plVar23 = (long *)FUN_00e98500();
          goto LAB_00da0838;
        }
        FUN_00bd430c(&local_60);
        FUN_00bd430c(&local_80);
        if ((local_98 < 0x41) || (plVar23 = (long *)0x0, local_a0 == (long *)0x0))
        goto LAB_00d9ffc4;
LAB_00da085c:
        operator_delete__(local_a0);
      }
      else {
        FUN_00c2a96c(*param_2);
        plVar23 = (long *)FUN_00e98564();
LAB_00da0838:
        FUN_00bd430c(&local_60);
        FUN_00bd430c(&local_80);
        if ((0x40 < local_98) && (local_a0 != (long *)0x0)) goto LAB_00da085c;
      }
      if (plVar23 != (long *)0x0) {
        return plVar23;
      }
    }
  }
LAB_00d9ffc4:
  if (*(char *)(*param_2 + 8) == '\x0f') {
    plVar23 = (long *)FUN_00227a8c(*param_4,param_4[1],param_4[2],param_1,param_4[4],puVar19,param_2
                                   ,plVar17);
    if (plVar23 != (long *)0x0) {
      return plVar23;
    }
  }
  bVar22 = *(byte *)(param_2 + 2);
  plVar23 = (long *)(ulong)bVar22;
  uVar6 = (uint)bVar22;
  if (bVar22 < 0x18) {
switchD_00da0b50_default:
    uVar6 = (uint)plVar23;
    if (uVar6 != 5) goto LAB_00d9ffe8;
    if (*(short *)((long)param_2 + 0x12) == 0x2e) goto LAB_00da0c60;
LAB_00d9fff0:
    if (uVar6 != 0x50) goto LAB_00d9fff8;
  }
  else {
    if (bVar22 == 0x46) {
LAB_00da0c60:
      bVar22 = *(byte *)(plVar17 + 2);
      if (bVar22 < 0x18) {
        if ((bVar22 == 5) && (*(short *)((long)plVar17 + 0x12) == 0x2e)) goto LAB_00da0c74;
        goto LAB_00d9ffe8;
      }
      if (bVar22 != 0x46) goto LAB_00d9ffe8;
LAB_00da0c74:
      puVar14 = (undefined8 *)FUN_00d96588(param_2);
      lVar18 = FUN_005c7e10(*param_4,*puVar14);
      lVar21 = FUN_005c7e10(*param_4,*param_2);
      if (lVar18 == lVar21) {
        puVar14 = (undefined8 *)FUN_00d96588(plVar17);
        lVar18 = FUN_005c7e10(*param_4,*puVar14);
        lVar21 = FUN_005c7e10(*param_4,*plVar17);
        if (lVar18 == lVar21) {
          uVar9 = FUN_00d96588(param_2);
          uVar10 = FUN_00d96588(plVar17);
          plVar23 = (long *)FUN_00227a8c(*param_4,param_4[1],param_4[2],param_1,param_4[4],puVar19,
                                         uVar9,uVar10);
          if (plVar23 != (long *)0x0) {
            return plVar23;
          }
          uVar6 = (uint)*(byte *)(param_2 + 2);
          goto LAB_00d9ffe8;
        }
      }
      uVar6 = (uint)*(byte *)(param_2 + 2);
      if (*(byte *)(param_2 + 2) != 0x39) goto LAB_00d9fff0;
    }
    else {
LAB_00d9ffe8:
      if (uVar6 != 0x39) goto LAB_00d9fff0;
    }
    bVar22 = *(byte *)(plVar17 + 2);
    if (bVar22 < 0x18) {
      if ((bVar22 == 5) && (*(short *)((long)plVar17 + 0x12) == 0x21)) goto LAB_00da0cc0;
    }
    else if (bVar22 == 0x39) {
LAB_00da0cc0:
      uVar1 = *(uint *)((long)param_2 + 0x14);
      lVar18 = FUN_00d96588(plVar17);
      if (param_2[((ulong)uVar1 & 0xfffffff) * -3] == lVar18) {
        cVar4 = FUN_00ed34e8(param_2);
        if (cVar4 != '\0') {
          if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) == 0) {
            uVar15 = (ulong)*(uint *)((long)plVar17 + 0x14);
            plVar23 = plVar17 + (uVar15 & 0xfffffff) * -3;
          }
          else {
            plVar23 = (long *)plVar17[-1];
            uVar15 = (ulong)*(uint *)((long)plVar17 + 0x14);
          }
          plVar13 = plVar23 + (uVar15 & 0xfffffff) * 3;
          do {
            plVar23 = plVar23 + 3;
            if (plVar23 == plVar13) {
              if (1 < uVar20) {
                cVar4 = FUN_00ed3574(param_2);
                if ((cVar4 == '\0') || ((*(byte *)((long)plVar17 + 0x11) >> 1 & 1) == 0)) break;
                iVar8 = FUN_00ed6130(param_1);
                if (iVar8 != param_1) break;
              }
              uVar9 = FUN_00e98624(*(undefined8 *)
                                    param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                            -3]);
              local_60 = aplStack_50;
              local_58 = (undefined4 *)0x400000000;
              FUN_0075ee18(&local_60,
                           param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3,
                           param_2);
              local_30._0_5_ = (uint5)(uint)local_30;
              uVar10 = FUN_00e9b3a8(param_2[7],uVar9,local_60,(ulong)local_58 & 0xffffffff,0,plVar11
                                    ,0);
              if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) == 0) {
                plVar23 = plVar17 + ((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3;
              }
              else {
                plVar23 = (long *)plVar17[-1];
              }
              uVar16 = FUN_00c12114(plVar17);
              local_28 = (undefined1 *)0x400000000;
              local_30 = (long **)(plVar11 + 2);
              FUN_0075ee18(plVar11,plVar23 + 3,uVar16);
              uStack_7c = uStack_7c & 0xffffff00;
              uVar9 = FUN_00e9b3a8(param_2[7],uVar9,local_30,(ulong)local_28 & 0xffffffff,0,
                                   &local_80,0);
              plVar17 = (long *)FUN_00e9b8cc(param_1,uVar10,uVar9,0);
              if (local_30 != (long **)(plVar11 + 2)) {
                free(local_30);
              }
              if (local_60 == aplStack_50) {
                return plVar17;
              }
              free(local_60);
              return plVar17;
            }
          } while (*(char *)(*plVar23 + 0x10) == '\r');
        }
        uVar6 = (uint)*(byte *)(param_2 + 2);
        goto LAB_00d9fff0;
      }
    }
LAB_00d9fff8:
    if ((char)plVar17[2] != 'P') goto LAB_00da0004;
  }
  plVar11 = (long *)FUN_00da4a0c(param_1,param_2,plVar17,param_4,param_5);
  if (plVar11 != (long *)0x0) {
    return plVar11;
  }
  uVar6 = (uint)*(byte *)(param_2 + 2);
LAB_00da0004:
  if ((uVar6 == 0x4e) || (plVar11 = (long *)0x0, (char)plVar17[2] == 'N')) {
    plVar11 = (long *)FUN_00da4fbc(param_1,param_2,plVar17,param_4,param_5);
  }
  return plVar11;
}

