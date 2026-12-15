// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00228034
// address: 0x228034
// body: available
// range: 0x228034-0x228c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00228034(int param_1,undefined8 *******param_2,undefined8 *******param_3,
                 undefined8 *param_4,int param_5)

{
  undefined8 *******pppppppuVar1;
  undefined8 *******pppppppuVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  undefined8 ******local_48;
  undefined8 *******local_40;
  int local_38;
  undefined1 auStack_30 [8];
  int local_28;
  undefined8 *******local_20;
  undefined8 *******local_18;
  undefined1 auStack_10 [8];
  int local_8;
  
  uVar9 = FUN_00c2a96c(*param_2);
  pppppppuVar1 = param_2;
  if (0x11 < (byte)(*(char *)(param_2 + 2) - 0x24U)) {
    pppppppuVar1 = (undefined8 *******)0x0;
  }
  if ((byte)(*(char *)(param_3 + 2) - 0x24U) < 0x12) {
    pppppppuVar14 = param_3;
    if (param_5 != 0) {
      bVar4 = param_3 != (undefined8 *******)0x0;
      if (pppppppuVar1 != (undefined8 *******)0x0) goto LAB_002280b0;
      bVar6 = 0;
      pppppppuVar12 = (undefined8 *******)0x0;
      pppppppuVar16 = (undefined8 *******)0x0;
      goto LAB_00228714;
    }
  }
  else {
    pppppppuVar14 = (undefined8 *******)0x0;
    if ((param_5 != 0) && (bVar4 = false, pppppppuVar1 != (undefined8 *******)0x0)) {
LAB_002280b0:
      if (*(char *)(pppppppuVar1 + 2) == '$') {
        pppppppuVar16 = (undefined8 *******)pppppppuVar1[-6];
        pppppppuVar12 = (undefined8 *******)pppppppuVar1[-3];
        if (param_1 - 0x20U < 2) {
          bVar6 = 1;
        }
        else {
          cVar5 = FUN_00ed6300(param_1);
          if (((cVar5 == '\0') || (*(char *)(param_4 + 5) == '\0')) ||
             (bVar6 = 1, (*(byte *)((long)pppppppuVar1 + 0x11) >> 1 & 1) == 0)) {
            cVar5 = FUN_00ed6310(param_1);
            if ((cVar5 == '\0') || (*(char *)(param_4 + 5) == '\0')) goto LAB_00228bc4;
            bVar6 = *(byte *)((long)pppppppuVar1 + 0x11) >> 2 & 1;
          }
        }
LAB_00228714:
        if (bVar4) goto LAB_00228718;
LAB_00228724:
        bVar7 = 0;
        pppppppuVar13 = (undefined8 *******)0x0;
        pppppppuVar15 = (undefined8 *******)0x0;
LAB_00228730:
        if ((pppppppuVar16 == param_3 || pppppppuVar12 == param_3) && (bVar6 != 0)) {
          pppppppuVar2 = pppppppuVar16;
          if (pppppppuVar16 == param_3) {
            pppppppuVar2 = pppppppuVar12;
          }
          uVar11 = FUN_00e98624(*param_3);
          lVar10 = FUN_00d9fb64(param_1,pppppppuVar2,uVar11,param_4,param_5 + -1);
          if (lVar10 != 0) {
            return lVar10;
          }
          bVar6 = 1;
        }
      }
      else {
        pppppppuVar12 = (undefined8 *******)0x0;
        pppppppuVar16 = (undefined8 *******)0x0;
LAB_00228bc4:
        bVar6 = 0;
        if (bVar4) {
LAB_00228718:
          if (*(char *)(pppppppuVar14 + 2) != '$') goto LAB_00228724;
          pppppppuVar15 = (undefined8 *******)pppppppuVar14[-6];
          pppppppuVar13 = (undefined8 *******)pppppppuVar14[-3];
          bVar7 = 1;
          if (1 < param_1 - 0x20U) {
            bVar7 = 1;
            cVar5 = FUN_00ed6300(param_1);
            if (((cVar5 == '\0') || (*(char *)(param_4 + 5) == '\0')) ||
               ((*(byte *)((long)pppppppuVar14 + 0x11) >> 1 & 1) == 0)) {
              cVar5 = FUN_00ed6310(param_1);
              bVar7 = 0;
              if ((cVar5 != '\0') && (*(char *)(param_4 + 5) != '\0')) {
                bVar7 = *(byte *)((long)pppppppuVar14 + 0x11) >> 2 & 1;
              }
            }
          }
          goto LAB_00228730;
        }
        bVar7 = 0;
        pppppppuVar13 = (undefined8 *******)0x0;
        pppppppuVar15 = (undefined8 *******)0x0;
      }
      if ((pppppppuVar15 == param_2 || pppppppuVar13 == param_2) && (bVar7 != 0)) {
        uVar11 = FUN_00e98624(*param_2);
        pppppppuVar2 = pppppppuVar15;
        if (pppppppuVar15 == param_2) {
          pppppppuVar2 = pppppppuVar13;
        }
        lVar10 = FUN_00d9fb64(param_1,uVar11,pppppppuVar2,param_4,param_5 + -1);
        if (lVar10 != 0) {
          return lVar10;
        }
      }
      if ((pppppppuVar15 != (undefined8 *******)0x0) && (pppppppuVar16 != (undefined8 *******)0x0))
      {
        if (((pppppppuVar16 == pppppppuVar15) ||
            (((pppppppuVar16 == pppppppuVar13 || (pppppppuVar12 == pppppppuVar15)) ||
             (pppppppuVar12 == pppppppuVar13)))) && ((bVar6 != 0 && (bVar7 != 0)))) {
          if (pppppppuVar16 != pppppppuVar15) {
            if (pppppppuVar16 == pppppppuVar13) {
              pppppppuVar13 = pppppppuVar15;
            }
            else if (pppppppuVar12 == pppppppuVar15) {
              pppppppuVar12 = pppppppuVar16;
            }
            else {
              pppppppuVar12 = pppppppuVar16;
              pppppppuVar13 = pppppppuVar15;
            }
          }
          lVar10 = FUN_00d9fb64(param_1,pppppppuVar12,pppppppuVar13,param_4,param_5 + -1);
          if (lVar10 != 0) {
            return lVar10;
          }
        }
      }
    }
  }
  local_48 = (undefined8 ******)0x0;
  if (pppppppuVar1 != (undefined8 *******)0x0) {
    local_20 = &local_48;
    local_18 = param_3;
    cVar5 = FUN_00d9b5a0(&local_20,pppppppuVar1);
    if (cVar5 != '\0') {
      if (param_1 == 0x24) goto switchD_002283f8_caseD_20;
      if (param_1 == 0x23) goto switchD_002283f8_caseD_21;
      if (1 < param_1 - 0x27U) goto LAB_002281cc;
      FUN_00e50a14(&local_40,param_3,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      FUN_00e50a14(&local_20,local_48,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      cVar5 = FUN_007c4658(&local_40,local_38 + -1);
      if ((cVar5 == '\0') || (cVar5 = FUN_007c4658(auStack_10,local_8 + -1), cVar5 == '\0')) {
        cVar5 = FUN_007c4658(auStack_30,local_28 + -1);
        if (cVar5 == '\0') {
          cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
          if (cVar5 == '\0') {
            FUN_007a2304(&local_20);
            FUN_007a2304(&local_40);
            goto LAB_002281cc;
          }
        }
        if (param_1 != 0x28) goto LAB_0022895c;
      }
      else if (param_1 == 0x28) {
LAB_0022895c:
        lVar10 = FUN_00e98500(uVar9);
        goto LAB_00228968;
      }
      lVar10 = FUN_00e98564(uVar9);
LAB_00228968:
      FUN_007a2304(&local_20);
      FUN_007a2304(&local_40);
      return lVar10;
    }
  }
LAB_002281cc:
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    local_20 = &local_48;
    local_18 = param_2;
    cVar5 = FUN_00d9b5a0(&local_20,pppppppuVar14);
    if (cVar5 != '\0') {
      if (param_1 == 0x25) goto switchD_002283f8_caseD_21;
      if (param_1 == 0x22) goto switchD_002283f8_caseD_20;
      bVar4 = param_1 != 0x26;
      if ((param_1 != 0x29) && (bVar4)) goto LAB_002282e4;
      FUN_00e50a14(&local_40,param_2,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      FUN_00e50a14(&local_20,local_48,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      cVar5 = FUN_007c4658(&local_40,local_38 + -1);
      if ((cVar5 == '\0') || (cVar5 = FUN_007c4658(auStack_10,local_8 + -1), cVar5 == '\0')) {
        cVar5 = FUN_007c4658(auStack_30,local_28 + -1);
        if (cVar5 == '\0') {
          cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
          if (cVar5 == '\0') {
            FUN_007a2304(&local_20);
            FUN_007a2304(&local_40);
            goto LAB_002282e4;
          }
        }
        if (bVar4) goto LAB_0022899c;
      }
      else if (!bVar4) {
LAB_0022899c:
        lVar10 = FUN_00e98500(uVar9);
        goto LAB_002289a8;
      }
      lVar10 = FUN_00e98564(uVar9);
LAB_002289a8:
      FUN_007a2304(&local_20);
      FUN_007a2304(&local_40);
      return lVar10;
    }
  }
LAB_002282e4:
  if ((pppppppuVar1 != (undefined8 *******)0x0) &&
     (local_18 = param_3, cVar5 = FUN_00d9b698(&local_20,pppppppuVar1), cVar5 != '\0')) {
    if (param_1 == 0x22) goto switchD_002283f8_caseD_20;
    if (param_1 == 0x25) goto switchD_002283f8_caseD_21;
  }
  if ((pppppppuVar14 != (undefined8 *******)0x0) &&
     (local_18 = param_2, cVar5 = FUN_00d9b698(&local_20,pppppppuVar14), cVar5 != '\0')) {
    if (param_1 == 0x23) goto switchD_002283f8_caseD_21;
    if (param_1 == 0x24) goto switchD_002283f8_caseD_20;
  }
  cVar5 = FUN_00ed6300(param_1);
  if (((cVar5 == '\0') && (cVar5 = FUN_00d9b71c(&local_20,param_2), cVar5 != '\0')) &&
     (*(char *)(param_3 + 2) == '\r')) {
    cVar5 = FUN_00c57c44(param_3 + 3);
    if (cVar5 != '\0') {
      if (param_1 == 0x28) goto LAB_00228a30;
      if ((param_1 == 0x27) || (param_1 == 0x20)) goto LAB_00228a14;
      if (param_1 == 0x21) goto LAB_00228a30;
    }
    cVar5 = FUN_007c4658(param_3 + 3,*(int *)(param_3 + 4) + -1);
    if (cVar5 == '\0') {
      if (param_1 == 0x29) goto LAB_00228a30;
      if (param_1 == 0x26) goto LAB_00228a14;
    }
  }
  if (pppppppuVar1 != (undefined8 *******)0x0) {
    local_18 = param_3;
    cVar5 = FUN_00d9b9a4(&local_20,pppppppuVar1);
    if (cVar5 == '\0') goto switchD_002283f8_default;
    switch(param_1) {
    case 0x20:
    case 0x22:
    case 0x23:
      goto switchD_002283f8_caseD_20;
    case 0x21:
    case 0x24:
    case 0x25:
      goto switchD_002283f8_caseD_21;
    case 0x26:
    case 0x27:
      FUN_00e50a14(&local_20,param_3,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
      if (cVar5 == '\0') {
LAB_00228480:
        FUN_007a2304(&local_20);
        goto switchD_002283f8_default;
      }
LAB_00228558:
      FUN_007a2304(&local_20);
      goto switchD_002283f8_caseD_20;
    case 0x28:
    case 0x29:
      FUN_00e50a14(&local_20,param_3,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
      if (cVar5 == '\0') goto LAB_00228480;
      break;
    default:
      goto switchD_002283f8_default;
    }
LAB_0022850c:
    FUN_007a2304(&local_20);
    goto switchD_002283f8_caseD_21;
  }
switchD_002283f8_default:
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    local_18 = param_2;
    cVar5 = FUN_00d9b9a4(&local_20,pppppppuVar14);
    if (cVar5 != '\0') {
      switch(param_1) {
      case 0x20:
      case 0x24:
      case 0x25:
        goto switchD_002283f8_caseD_20;
      case 0x21:
      case 0x22:
      case 0x23:
        goto switchD_002283f8_caseD_21;
      case 0x26:
      case 0x27:
        FUN_00e50a14(&local_20,param_2,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
        cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
        if (cVar5 != '\0') goto LAB_0022850c;
        break;
      case 0x28:
      case 0x29:
        FUN_00e50a14(&local_20,param_2,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
        cVar5 = FUN_007c4658(&local_20,(int)local_18 + -1);
        if (cVar5 != '\0') goto LAB_00228558;
        break;
      default:
        goto switchD_002284c8_default;
      }
      FUN_007a2304(&local_20);
    }
  }
switchD_002284c8_default:
  if ((pppppppuVar1 != (undefined8 *******)0x0) &&
     ((local_40 = param_3, cVar5 = FUN_00d9ba08(&local_40,pppppppuVar1), cVar5 != '\0' ||
      (local_20 = param_3, cVar5 = FUN_00d9ba6c(&local_20,pppppppuVar1), cVar5 != '\0')))) {
    if (param_1 == 0x22) goto switchD_002283f8_caseD_20;
    if (param_1 == 0x25) goto switchD_002283f8_caseD_21;
  }
  if ((pppppppuVar14 != (undefined8 *******)0x0) &&
     ((local_40 = param_2, cVar5 = FUN_00d9ba08(&local_40,pppppppuVar14), cVar5 != '\0' ||
      (local_20 = param_2, cVar5 = FUN_00d9ba6c(&local_20,pppppppuVar14), cVar5 != '\0')))) {
    if (param_1 == 0x24) {
switchD_002283f8_caseD_20:
      lVar10 = FUN_00e98564(uVar9);
      return lVar10;
    }
    if (param_1 == 0x23) {
switchD_002283f8_caseD_21:
      lVar10 = FUN_00e98500(uVar9);
      return lVar10;
    }
  }
  if ((*(char *)(param_3 + 2) == '\r') &&
     (pppppppuVar12 = param_3 + 3, pppppppuVar1 != (undefined8 *******)0x0)) {
    local_20 = &local_40;
    cVar5 = FUN_00d9bad0(&local_20,pppppppuVar1);
    if ((cVar5 != '\0') && (cVar5 = FUN_007c3f70(local_40), cVar5 != '\0')) {
      cVar5 = FUN_007c3f70(pppppppuVar12);
      if (cVar5 == '\0') {
        if (((*(char *)(param_4 + 5) == '\0') ||
            (((*(byte *)((long)pppppppuVar1 + 0x11) >> 2 & 1) == 0 &&
             ((*(byte *)((long)pppppppuVar1 + 0x11) >> 1 & 1) == 0)))) &&
           (cVar5 = FUN_00846f14(local_40), cVar5 == '\0')) {
          uVar3 = *(uint *)(param_3 + 4);
          if (uVar3 < 0x41) {
            bVar4 = param_3[3] == (undefined8 ******)0x0;
          }
          else {
            uVar8 = FUN_00fd9f6c(pppppppuVar12);
            bVar4 = uVar3 == uVar8;
          }
          if (bVar4) goto LAB_00228a88;
        }
        if (param_1 == 0x20) goto LAB_00228a14;
        if (param_1 == 0x21) goto LAB_00228a30;
      }
LAB_00228a88:
      cVar5 = FUN_00846f50(pppppppuVar12);
      if ((cVar5 != '\0') && (cVar5 = FUN_00846f14(local_40), cVar5 != '\0')) {
        if (param_1 == 0x22) {
LAB_00228a14:
          FUN_00f0e9b0(param_3);
          lVar10 = FUN_00e95738();
          return lVar10;
        }
        if (param_1 == 0x25) {
LAB_00228a30:
          FUN_00f0e9b0(param_3);
          lVar10 = FUN_00e956f8();
          return lVar10;
        }
      }
    }
  }
  if ((((pppppppuVar1 != (undefined8 *******)0x0 && param_5 != 0) &&
       (pppppppuVar14 != (undefined8 *******)0x0)) &&
      (*(byte *)(pppppppuVar1 + 2) - 0x18 == *(byte *)(pppppppuVar14 + 2) - 0x18)) &&
     (pppppppuVar1[-3] == pppppppuVar14[-3])) {
    switch((uint)*(byte *)(pppppppuVar14 + 2)) {
    case 0x2a:
    case 0x31:
      cVar5 = FUN_00ed6310(param_1);
      if (cVar5 != '\0') {
        return 0;
      }
      break;
    case 0x2b:
      if (1 < param_1 - 0x20U) {
        return 0;
      }
      break;
    default:
      goto LAB_00228c0c;
    case 0x30:
      if (((*(char *)(param_4 + 5) == '\0') || (cVar5 = FUN_00ecdee8(pppppppuVar1), cVar5 == '\0'))
         || (*(char *)(param_4 + 5) == '\0')) {
        bVar6 = 0;
      }
      else {
        bVar6 = FUN_00ecdee8(pppppppuVar14);
      }
      if (((*(char *)(param_4 + 5) == '\0') || (cVar5 = FUN_00ecdef4(pppppppuVar1), cVar5 == '\0'))
         || (*(char *)(param_4 + 5) == '\0')) {
        bVar7 = 0;
      }
      else {
        bVar7 = FUN_00ecdef4(pppppppuVar14);
      }
      if (bVar6 < (bVar7 ^ 1)) {
        return 0;
      }
      if ((bVar7 == 0) && (cVar5 = FUN_00ed6310(param_1), cVar5 != '\0')) {
        return 0;
      }
      goto LAB_00228ba4;
    case 0x32:
      break;
    }
    cVar5 = FUN_00d972c8(param_4 + 5,pppppppuVar1);
    if ((cVar5 != '\0') && (cVar5 = FUN_00d972c8(param_4 + 5,pppppppuVar14), cVar5 != '\0')) {
LAB_00228ba4:
      lVar10 = FUN_00d9fb64(param_1,pppppppuVar1[-6],pppppppuVar14[-6],param_4,param_5 + -1);
      return lVar10;
    }
  }
LAB_00228c0c:
  return 0;
}

