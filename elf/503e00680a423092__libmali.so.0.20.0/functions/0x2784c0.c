// 功能：功能未能确认；检查 param_10 与掩码 0xffffbaff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002784c0
// address: 0x2784c0
// body: available
// range: 0x2784c0-0x278fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002784c0(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10,int param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  bool bVar9;
  uint local_b0;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_b0 = param_10;
  if ((param_10 & 0xffffbaff) != 0) {
    FUN_002b8d80(param_1,2,0x21);
    return;
  }
  if (param_11 == 0x2600) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
    if (param_11 != 0x2601) {
      FUN_002b8d80(param_1,1,0xc2);
      return;
    }
  }
  iVar4 = FUN_00280a00(*(undefined8 *)(param_1 + 0xcd0));
  if ((iVar4 != 0x8cd5) || (iVar4 = FUN_00280a00(*(undefined8 *)(param_1 + 0xcc8)), iVar4 != 0x8cd5)
     ) {
    FUN_002b8d80(param_1,7,0x5f);
    return;
  }
  if ((bVar9 == false) && ((param_10 & 0x500) != 0)) {
    FUN_002b8d80(param_1,3,0xc1);
    return;
  }
  if ((param_10 >> 0xe & 1) == 0) {
LAB_0027869c:
    lVar6 = *(long *)(param_1 + 0xcd0);
  }
  else {
    lVar6 = *(long *)(param_1 + 0xcd0);
    if ((*(uint *)(lVar6 + 0x254) & *(uint *)(lVar6 + 0x1e8)) != 0) {
      lVar6 = FUN_00280fc0();
      uVar2 = *(uint *)(*(long *)(param_1 + 0xcc8) + 0x25c) &
              *(uint *)(*(long *)(param_1 + 0xcc8) + 0x1e8);
      if ((lVar6 != 0) && (uVar2 != 0)) {
        puVar1 = (undefined8 *)(lVar6 + 0x38);
        iVar4 = FUN_002c0340(*puVar1,*(undefined8 *)(lVar6 + 0x40));
        if ((iVar4 == 1) || (iVar4 == 3)) {
          iVar4 = 1;
        }
        else if (bVar9 < (iVar4 != 1)) {
          FUN_002b8d80(param_1,3,0xc3);
          return;
        }
        if ((uVar2 >> 2 & 1) != 0) {
          lVar7 = FUN_00280fc0(*(undefined8 *)(param_1 + 0xcc8),4);
          cVar3 = FUN_0027de00(lVar6,lVar7);
          if (cVar3 == '\0') {
            if (*(int *)(*(long *)(param_1 + 0xcd0) + 0x224) == 0) {
              local_60 = *puVar1;
              local_58 = *(undefined8 *)(lVar6 + 0x40);
              if (((int)local_60 == 0x8e) && (cVar3 = FUN_003947c0(&local_58), cVar3 != '\0'))
              goto LAB_00278e9c;
              local_50 = *(undefined8 *)(lVar7 + 0x38);
              local_48 = *(undefined8 *)(lVar7 + 0x40);
              if (((int)local_50 == 0x8e) && (cVar3 = FUN_003947c0(&local_48), cVar3 != '\0'))
              goto LAB_00278e9c;
              iVar5 = FUN_002c0340(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              if ((iVar5 == 1) || (iVar5 == 3)) {
                iVar5 = 1;
              }
              if (iVar4 != iVar5) goto LAB_00278aa8;
            }
            else {
              uVar8 = FUN_002f9ac0(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              local_68 = FUN_002f9ac0(*puVar1,*(undefined8 *)(lVar6 + 0x40));
              local_70 = uVar8;
              cVar3 = FUN_00397340(&local_70);
              if (cVar3 == '\0') goto LAB_00278d80;
            }
          }
          else if ((*(int *)(lVar6 + 8) != 3) ||
                  (*(long *)(*(long *)(param_1 + 0xcd0) + 0x278) ==
                   *(long *)(*(long *)(param_1 + 0xcc8) + 0x278))) goto LAB_002789e8;
        }
        if ((uVar2 >> 3 & 1) != 0) {
          lVar7 = FUN_00280fc0(*(undefined8 *)(param_1 + 0xcc8),8);
          cVar3 = FUN_0027de00(lVar6,lVar7);
          if (cVar3 == '\0') {
            if (*(int *)(*(long *)(param_1 + 0xcd0) + 0x224) == 0) {
              local_60 = *puVar1;
              local_58 = *(undefined8 *)(lVar6 + 0x40);
              if (((int)local_60 == 0x8e) && (cVar3 = FUN_003947c0(&local_58), cVar3 != '\0'))
              goto LAB_00278e9c;
              local_50 = *(undefined8 *)(lVar7 + 0x38);
              local_48 = *(undefined8 *)(lVar7 + 0x40);
              if (((int)local_50 == 0x8e) && (cVar3 = FUN_003947c0(&local_48), cVar3 != '\0'))
              goto LAB_00278e9c;
              iVar5 = FUN_002c0340(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              if ((iVar5 == 1) || (iVar5 == 3)) {
                iVar5 = 1;
              }
              if (iVar4 != iVar5) goto LAB_00278aa8;
            }
            else {
              uVar8 = FUN_002f9ac0(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              local_68 = FUN_002f9ac0(*puVar1,*(undefined8 *)(lVar6 + 0x40));
              local_70 = uVar8;
              cVar3 = FUN_00397340(&local_70);
              if (cVar3 == '\0') goto LAB_00278d80;
            }
          }
          else if ((*(int *)(lVar6 + 8) != 3) ||
                  (*(long *)(*(long *)(param_1 + 0xcd0) + 0x278) ==
                   *(long *)(*(long *)(param_1 + 0xcc8) + 0x278))) goto LAB_002789e8;
        }
        if ((uVar2 >> 4 & 1) != 0) {
          lVar7 = FUN_00280fc0(*(undefined8 *)(param_1 + 0xcc8),0x10);
          cVar3 = FUN_0027de00(lVar6,lVar7);
          if (cVar3 == '\0') {
            if (*(int *)(*(long *)(param_1 + 0xcd0) + 0x224) == 0) {
              local_60 = *puVar1;
              local_58 = *(undefined8 *)(lVar6 + 0x40);
              if (((int)local_60 == 0x8e) && (cVar3 = FUN_003947c0(&local_58), cVar3 != '\0'))
              goto LAB_00278e9c;
              local_50 = *(undefined8 *)(lVar7 + 0x38);
              local_48 = *(undefined8 *)(lVar7 + 0x40);
              if (((int)local_50 == 0x8e) && (cVar3 = FUN_003947c0(&local_48), cVar3 != '\0'))
              goto LAB_00278e9c;
              iVar5 = FUN_002c0340(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              if ((iVar5 == 1) || (iVar5 == 3)) {
                iVar5 = 1;
              }
              if (iVar4 != iVar5) goto LAB_00278aa8;
            }
            else {
              uVar8 = FUN_002f9ac0(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              local_68 = FUN_002f9ac0(*puVar1,*(undefined8 *)(lVar6 + 0x40));
              local_70 = uVar8;
              cVar3 = FUN_00397340(&local_70);
              if (cVar3 == '\0') goto LAB_00278d80;
            }
          }
          else if ((*(int *)(lVar6 + 8) != 3) ||
                  (*(long *)(*(long *)(param_1 + 0xcd0) + 0x278) ==
                   *(long *)(*(long *)(param_1 + 0xcc8) + 0x278))) goto LAB_002789e8;
        }
        if ((uVar2 >> 5 & 1) != 0) {
          lVar7 = FUN_00280fc0(*(undefined8 *)(param_1 + 0xcc8),0x20);
          cVar3 = FUN_0027de00(lVar6,lVar7);
          if (cVar3 == '\0') {
            if (*(int *)(*(long *)(param_1 + 0xcd0) + 0x224) == 0) {
              local_60 = *puVar1;
              local_58 = *(undefined8 *)(lVar6 + 0x40);
              if (((int)local_60 == 0x8e) && (cVar3 = FUN_003947c0(&local_58), cVar3 != '\0')) {
LAB_00278e9c:
                FUN_002b8d80(param_1,3,0xcf);
                return;
              }
              local_50 = *(undefined8 *)(lVar7 + 0x38);
              local_48 = *(undefined8 *)(lVar7 + 0x40);
              if (((int)local_50 == 0x8e) && (cVar3 = FUN_003947c0(&local_48), cVar3 != '\0'))
              goto LAB_00278e9c;
              iVar5 = FUN_002c0340(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              if ((iVar5 == 1) || (iVar5 == 3)) {
                iVar5 = 1;
              }
              if (iVar4 != iVar5) {
LAB_00278aa8:
                FUN_002b8d80(param_1,3,0xc5);
                return;
              }
            }
            else {
              uVar8 = FUN_002f9ac0(*(undefined8 *)(lVar7 + 0x38),*(undefined8 *)(lVar7 + 0x40));
              local_68 = FUN_002f9ac0(*puVar1,*(undefined8 *)(lVar6 + 0x40));
              local_70 = uVar8;
              cVar3 = FUN_00397340(&local_70);
              if (cVar3 == '\0') {
LAB_00278d80:
                FUN_002b8d80(param_1,3,0xc4);
                return;
              }
            }
          }
          else if ((*(int *)(lVar6 + 8) != 3) ||
                  (*(long *)(*(long *)(param_1 + 0xcd0) + 0x278) ==
                   *(long *)(*(long *)(param_1 + 0xcc8) + 0x278))) goto LAB_002789e8;
        }
        goto LAB_0027869c;
      }
      lVar6 = *(long *)(param_1 + 0xcd0);
    }
    local_b0 = param_10 & 0xffffbfff;
  }
  if ((local_b0 >> 8 & 1) != 0) {
    if ((*(uint *)(lVar6 + 0x1e8) & 1) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_00280fc0(lVar6,*(uint *)(lVar6 + 0x1e8) & 1);
    }
    uVar2 = *(uint *)(*(long *)(param_1 + 0xcc8) + 0x1e8);
    if ((((uVar2 & 1) == 0) ||
        (lVar7 = FUN_00280fc0(*(long *)(param_1 + 0xcc8),uVar2 & 1), lVar7 == 0)) || (lVar6 == 0)) {
      lVar6 = *(long *)(param_1 + 0xcd0);
      local_b0 = local_b0 & 0xfffffeff;
    }
    else {
      cVar3 = FUN_0027de00(lVar6,lVar7);
      if (cVar3 != '\0') goto LAB_002789e8;
      local_40 = *(undefined8 *)(lVar6 + 0x38);
      local_30 = *(undefined8 *)(lVar7 + 0x38);
      local_38 = *(undefined8 *)(lVar6 + 0x40);
      local_28 = *(undefined8 *)(lVar7 + 0x40);
      if ((int)local_40 != (int)local_30) {
LAB_002788e4:
        FUN_002b8d80(param_1,3,200);
        return;
      }
      if ((int)local_40 == 0x8e) {
        cVar3 = FUN_003971e0(&local_38,&local_28);
        if (cVar3 == '\0') goto LAB_002788e4;
        lVar6 = *(long *)(param_1 + 0xcd0);
      }
      else {
        lVar6 = *(long *)(param_1 + 0xcd0);
      }
    }
  }
  if ((local_b0 >> 10 & 1) != 0) {
    if ((*(uint *)(lVar6 + 0x1e8) >> 1 & 1) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_00280fc0(lVar6,*(uint *)(lVar6 + 0x1e8) & 2);
    }
    uVar2 = *(uint *)(*(long *)(param_1 + 0xcc8) + 0x1e8);
    if ((((uVar2 >> 1 & 1) == 0) ||
        (lVar7 = FUN_00280fc0(*(long *)(param_1 + 0xcc8),uVar2 & 2), lVar7 == 0)) || (lVar6 == 0)) {
      lVar6 = *(long *)(param_1 + 0xcd0);
      local_b0 = local_b0 & 0xfffffbff;
    }
    else {
      cVar3 = FUN_0027de00(lVar6,lVar7);
      if (cVar3 != '\0') {
LAB_002789e8:
        FUN_002b8d80(param_1,3,199);
        return;
      }
      local_20 = *(undefined8 *)(lVar6 + 0x38);
      local_10 = *(undefined8 *)(lVar7 + 0x38);
      local_18 = *(undefined8 *)(lVar6 + 0x40);
      local_8 = *(undefined8 *)(lVar7 + 0x40);
      if ((int)local_20 != (int)local_10) {
LAB_0027895c:
        FUN_002b8d80(param_1,3,0xca);
        return;
      }
      if ((int)local_20 == 0x8e) {
        cVar3 = FUN_003971e0(&local_18,&local_8);
        if (cVar3 == '\0') goto LAB_0027895c;
        lVar6 = *(long *)(param_1 + 0xcd0);
      }
      else {
        lVar6 = *(long *)(param_1 + 0xcd0);
      }
    }
  }
  if ((*(int *)(lVar6 + 0x224) == 0) ||
     (((param_2 == param_6 && (param_3 == param_7)) &&
      ((param_4 == param_8 && (param_5 == param_9)))))) {
    if (*(uint *)(lVar6 + 0x1ec) < 2) {
      if (*(int *)(*(long *)(param_1 + 0xcc8) + 0x224) == 0) {
        if ((((local_b0 != 0) && (param_6 != param_8)) && (param_7 != param_9 && param_2 != param_4)
            ) && (param_3 != param_5)) {
          FUN_00279f00(param_1,local_b0,bVar9,param_2,param_3,param_4,param_5,param_6,param_7,
                       param_8,param_9);
        }
      }
      else {
        FUN_002b8d80(param_1,3,0xcc);
      }
    }
    else {
      FUN_002b8d80(param_1,7,0x132);
    }
  }
  else {
    FUN_002b8d80(param_1,3,0xcb);
  }
  return;
}

