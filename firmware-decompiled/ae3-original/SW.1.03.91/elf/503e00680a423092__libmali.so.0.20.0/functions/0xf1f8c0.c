// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f1f8c0
// address: 0xf1f8c0
// body: available
// range: 0xf1f8c0-0xf201f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

byte FUN_00f1f8c0(long *param_1,char *param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  char extraout_w1;
  long *plVar12;
  byte bVar13;
  undefined8 *puVar14;
  bool bVar15;
  byte *pbVar16;
  byte bVar17;
  byte *pbVar18;
  long local_78;
  uint local_70;
  uint local_6c;
  long *local_68;
  uint local_60;
  char *local_58 [2];
  undefined1 local_48;
  undefined1 local_47;
  char *local_40;
  char *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  char acStack_20 [32];
  
  local_78 = param_3;
  if (1 < (param_2[0x10] - 0x37U & 0xfb) && (param_2[0x10] + 0xb1U & 0xfb) != 0) {
    if (*param_1 == 0) {
      return 0;
    }
    local_30 = CONCAT22(local_30._2_2_,0x100);
    local_40 = "This instruction shall not have a TBAA access tag!";
    local_30 = CONCAT31(local_30._1_3_,3);
    local_58[0] = param_2;
    FUN_00f14c94(*param_1,&local_40,local_58);
    return 0;
  }
  uVar1 = *(uint *)(param_3 + 8);
  puVar14 = (undefined8 *)(param_3 + (ulong)uVar1 * -8);
  pbVar18 = (byte *)*puVar14;
  bVar2 = 0;
  if ((0x1a < *pbVar18 - 4) || (uVar1 < 3)) {
    if (*param_1 == 0) {
      return 0;
    }
    local_30 = CONCAT22(local_30._2_2_,0x100);
    local_40 = "Old-style TBAA is no longer allowed, use struct-path TBAA instead";
    local_30 = CONCAT31(local_30._1_3_,3);
    local_58[0] = param_2;
    FUN_00f14c94(*param_1,&local_40,local_58);
    return 0;
  }
  pbVar16 = (byte *)puVar14[1];
  local_40 = param_2;
  if (pbVar16 == (byte *)0x0) {
LAB_00f1fa08:
    if (4 < uVar1) {
      FUN_00f170e8(param_1,"Struct tag metadata must have either 3 or 4 operands",&local_40,
                   &local_78);
      return 0;
    }
    bVar15 = false;
    lVar7 = 0x18;
    if (uVar1 != 4) goto LAB_00f1fa1c;
LAB_00f1fb18:
    pcVar8 = *(char **)(param_3 + lVar7 + (ulong)uVar1 * -8);
    if (((pcVar8 == (char *)0x0) || (*pcVar8 != '\x01')) ||
       (lVar7 = *(long *)(pcVar8 + 0x80), *(char *)(lVar7 + 0x10) != '\r')) {
      param_1 = (long *)*param_1;
      if (param_1 == (long *)0x0) {
        return 0;
      }
      local_40 = "Immutability tag on struct tag metadata must be a constant";
LAB_00f1fb70:
      local_30 = CONCAT22(local_30._2_2_,0x100);
      local_30 = CONCAT31(local_30._1_3_,3);
      lVar7 = *param_1;
      if (lVar7 == 0) {
        *(undefined1 *)(param_1 + 9) = 1;
        return 0;
      }
      FUN_01011af4(&local_40,lVar7);
      puVar11 = *(undefined1 **)(lVar7 + 0x18);
      if (puVar11 < *(undefined1 **)(lVar7 + 0x10)) {
        *(undefined1 **)(lVar7 + 0x18) = puVar11 + 1;
        *puVar11 = 10;
        lVar7 = *param_1;
      }
      else {
        FUN_0101f140(lVar7,10);
        lVar7 = *param_1;
      }
      *(undefined1 *)(param_1 + 9) = 1;
      goto joined_r0x00f1fbc0;
    }
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (uVar1 < 0x41) {
      if (*(long *)(lVar7 + 0x18) != 0) {
        bVar3 = *(long *)(lVar7 + 0x18) == 1;
LAB_00f20080:
        if (!bVar3) {
          param_1 = (long *)*param_1;
          if (param_1 == (long *)0x0) {
            return 0;
          }
          local_30 = CONCAT22(local_30._2_2_,0x100);
          local_40 = "Immutability part of the struct tag metadata must be either 0 or 1";
          local_30 = CONCAT31(local_30._1_3_,3);
          lVar7 = *param_1;
          if (lVar7 == 0) {
            *(undefined1 *)(param_1 + 9) = 1;
            return 0;
          }
          FUN_01011af4(&local_40,lVar7);
          puVar11 = *(undefined1 **)(lVar7 + 0x18);
          if (puVar11 < *(undefined1 **)(lVar7 + 0x10)) {
            *(undefined1 **)(lVar7 + 0x18) = puVar11 + 1;
            *puVar11 = 10;
            lVar7 = *param_1;
          }
          else {
            FUN_0101f140(lVar7,10);
            lVar7 = *param_1;
          }
          *(undefined1 *)(param_1 + 9) = 1;
          if (lVar7 == 0) {
            return 0;
          }
          FUN_00f1304c(param_1,param_2);
          FUN_00f13df8(param_1,local_78);
          return 0;
        }
      }
    }
    else {
      uVar6 = FUN_00fd9f6c(lVar7 + 0x18);
      if (uVar1 != uVar6) {
        bVar3 = uVar6 == uVar1 - 1;
        goto LAB_00f20080;
      }
    }
LAB_00f1fa1c:
    if (pbVar16 == (byte *)0x0) {
      param_1 = (long *)*param_1;
      if (param_1 == (long *)0x0) {
        return 0;
      }
      local_30 = CONCAT22(local_30._2_2_,0x100);
      local_40 = 
      "Malformed struct tag metadata: base and access-type should be non-null and point to Metadata nodes"
      ;
      local_30 = CONCAT31(local_30._1_3_,3);
      FUN_00f12934(*param_1,param_1 + 9,&local_40);
      if (*param_1 == 0) {
        return 0;
      }
      FUN_00f1304c(param_1,param_2);
      FUN_00f13df8(param_1,local_78);
      FUN_00f13df8(param_1,pbVar18);
      FUN_00f13df8(param_1,0);
      return 0;
    }
    if (bVar15 == false) {
      cVar4 = FUN_00f1efe8(param_1,pbVar16);
      if (cVar4 == '\0') {
        param_1 = (long *)*param_1;
        if (param_1 == (long *)0x0) {
          return 0;
        }
        local_30 = CONCAT22(local_30._2_2_,0x100);
        local_40 = "Access type node must be a valid scalar type";
        local_30 = CONCAT31(local_30._1_3_,3);
        FUN_00f12934(*param_1,param_1 + 9,&local_40);
        if (*param_1 == 0) {
          return 0;
        }
        FUN_00f1304c(param_1,param_2);
        FUN_00f13df8(param_1,local_78);
        FUN_00f13df8(param_1,pbVar16);
        return 0;
      }
      puVar14 = (undefined8 *)(local_78 + (ulong)*(uint *)(local_78 + 8) * -8);
    }
  }
  else {
    if (0x1a < *pbVar16 - 4) {
      pbVar16 = (byte *)0x0;
      goto LAB_00f1fa08;
    }
    if (((*(uint *)(pbVar16 + 8) < 3) ||
        (*(byte **)(pbVar16 + (ulong)*(uint *)(pbVar16 + 8) * -8) == (byte *)0x0)) ||
       (0x1a < **(byte **)(pbVar16 + (ulong)*(uint *)(pbVar16 + 8) * -8) - 4)) goto LAB_00f1fa08;
    if (1 < uVar1 - 4) {
      FUN_00f170e8(param_1,"Access tag metadata must have either 4 or 5 operands",&local_40,
                   &local_78);
      return 0;
    }
    pcVar8 = (char *)puVar14[3];
    if (((pcVar8 == (char *)0x0) || (*pcVar8 != '\x01')) ||
       (*(char *)(*(long *)(pcVar8 + 0x80) + 0x10) != '\r')) {
      param_1 = (long *)*param_1;
      if (param_1 == (long *)0x0) {
        return 0;
      }
      local_40 = "Access size field must be a constant";
      goto LAB_00f1fb70;
    }
    lVar7 = 0x20;
    bVar15 = true;
    if (uVar1 == 5) goto LAB_00f1fb18;
  }
  pcVar8 = (char *)puVar14[2];
  if (((pcVar8 != (char *)0x0) && (*pcVar8 == '\x01')) &&
     (lVar7 = *(long *)(pcVar8 + 0x80), *(char *)(lVar7 + 0x10) == '\r')) {
    local_60 = *(uint *)(lVar7 + 0x20);
    if (local_60 < 0x41) {
      local_68 = *(long **)(lVar7 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_68);
    }
    local_40 = acStack_20;
    local_30 = 4;
    bVar13 = 0;
    local_2c = 0;
    local_28 = 0;
    local_38 = local_40;
    while (bVar17 = bVar2, 1 < *(uint *)(pbVar18 + 8)) {
      plVar9 = (long *)FUN_005deaf0(&local_40,pbVar18);
      if (local_40 == local_38) {
        plVar12 = (long *)(local_40 + (ulong)local_2c * 8);
      }
      else {
        plVar12 = (long *)(local_38 + (ulong)local_30 * 8);
      }
      if (plVar9 != plVar12) {
        lVar7 = *plVar9;
        while ((lVar7 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar12))) {
          lVar7 = *plVar9;
        }
      }
      if (extraout_w1 == '\0') {
        param_1 = (long *)*param_1;
        if (param_1 == (long *)0x0) goto LAB_00f1fe20;
        local_47 = 1;
        local_58[0] = "Cycle detected in struct path";
        local_48 = 3;
        FUN_00f12934(*param_1,param_1 + 9,local_58);
        lVar7 = *param_1;
        goto joined_r0x00f2000c;
      }
      uVar10 = FUN_00f1f6a8(param_1,param_2,pbVar18,bVar15);
      local_70 = (uint)((ulong)uVar10 >> 0x20);
      if ((char)uVar10 != '\0') goto LAB_00f1fe20;
      bVar13 = pbVar18 == pbVar16 | bVar13;
      cVar4 = FUN_00f1efe8(param_1,pbVar18);
      uVar1 = local_60;
      if ((cVar4 != '\0') || (pbVar18 == pbVar16)) {
        if (local_60 < 0x41) {
          plVar9 = local_68;
LAB_00f1fe78:
          if (plVar9 == (long *)0x0) goto LAB_00f1fd4c;
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_68);
          if (uVar1 - iVar5 < 0x41) {
            plVar9 = (long *)*local_68;
            goto LAB_00f1fe78;
          }
        }
        param_1 = (long *)*param_1;
        if (param_1 != (long *)0x0) {
          local_47 = 1;
          local_58[0] = "Offset not zero at the point of scalar access";
          local_48 = 3;
          FUN_00f12934(*param_1,param_1 + 9,local_58);
          if (*param_1 != 0) {
            FUN_00f1304c(param_1,param_2);
            FUN_00f13df8(param_1,local_78);
            lVar7 = *param_1;
            FUN_00fe337c(&local_68,lVar7,1);
            puVar11 = *(undefined1 **)(lVar7 + 0x18);
            if (puVar11 < *(undefined1 **)(lVar7 + 0x10)) {
              *(undefined1 **)(lVar7 + 0x18) = puVar11 + 1;
              *puVar11 = 10;
            }
            else {
              FUN_0101f140(lVar7,10);
            }
          }
        }
        goto LAB_00f1fe20;
      }
LAB_00f1fd4c:
      if (local_70 != uVar1) {
        if (local_70 == 0) {
          if (uVar1 < 0x41) {
            plVar9 = local_68;
          }
          else {
            iVar5 = FUN_00fd9f6c(&local_68);
            if (0x40 < uVar1 - iVar5) goto LAB_00f1ff18;
            plVar9 = (long *)*local_68;
          }
          if (plVar9 != (long *)0x0) goto LAB_00f1ff18;
        }
        else if (bVar15 <= (local_70 != 0xffffffff)) {
LAB_00f1ff18:
          local_6c = uVar1;
          local_58[0] = param_2;
          FUN_00f171c8(param_1,"Access bit-width not the same as description bit-width",local_58,
                       &local_78,&local_70);
          goto LAB_00f1fe20;
        }
      }
      bVar17 = bVar13 & bVar15;
      if ((bVar13 & bVar15) != 0) goto LAB_00f1fe20;
      pbVar18 = (byte *)FUN_00f149c4(param_1,param_2,pbVar18,&local_68,bVar15);
      if (pbVar18 == (byte *)0x0) break;
    }
    if (bVar13 == 0) {
      param_1 = (long *)*param_1;
      bVar17 = bVar2;
      if (param_1 != (long *)0x0) {
        local_47 = 1;
        local_58[0] = "Did not see access type in access path!";
        local_48 = 3;
        lVar7 = *param_1;
        if (lVar7 == 0) {
          *(undefined1 *)(param_1 + 9) = 1;
        }
        else {
          FUN_01011af4(local_58,lVar7);
          puVar11 = *(undefined1 **)(lVar7 + 0x18);
          if (puVar11 < *(undefined1 **)(lVar7 + 0x10)) {
            *(undefined1 **)(lVar7 + 0x18) = puVar11 + 1;
            *puVar11 = 10;
            lVar7 = *param_1;
          }
          else {
            FUN_0101f140(lVar7,10);
            lVar7 = *param_1;
          }
          *(undefined1 *)(param_1 + 9) = 1;
joined_r0x00f2000c:
          bVar17 = bVar2;
          if (lVar7 != 0) {
            FUN_00f1304c(param_1,param_2);
            FUN_00f13df8(param_1,local_78);
          }
        }
      }
    }
    else {
      bVar17 = 1;
    }
LAB_00f1fe20:
    if (local_40 != local_38) {
      free(local_38);
    }
    if (local_60 < 0x41) {
      return bVar17;
    }
    if (local_68 == (long *)0x0) {
      return bVar17;
    }
    operator_delete__(local_68);
    return bVar17;
  }
  param_1 = (long *)*param_1;
  if (param_1 == (long *)0x0) {
    return 0;
  }
  local_30 = CONCAT22(local_30._2_2_,0x100);
  local_40 = "Offset must be constant integer";
  local_30 = CONCAT31(local_30._1_3_,3);
  FUN_00f12934(*param_1,param_1 + 9,&local_40);
  lVar7 = *param_1;
joined_r0x00f1fbc0:
  if (lVar7 != 0) {
    FUN_00f1304c(param_1,param_2);
    FUN_00f13df8(param_1,local_78);
  }
  return 0;
}

