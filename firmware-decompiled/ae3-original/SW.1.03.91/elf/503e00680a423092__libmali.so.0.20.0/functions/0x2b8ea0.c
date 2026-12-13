// 功能：功能未能确认；检查条件 param_2 == 0x809e。
// rea decompile_all
// name: FUN_002b8ea0
// address: 0x2b8ea0
// body: available
// range: 0x2b8ea0-0x2b9aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002b8ea0(long param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  undefined7 uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  uVar3 = local_10._1_7_;
  if (param_2 == 0x809e) {
    uVar12 = 1;
    uVar11 = 5;
    local_10 = CONCAT71(local_10._1_7_,(char)(*(uint *)(param_1 + 0xc30) >> 6)) & 0xffffffffffffff01
    ;
    goto LAB_002b9178;
  }
  if (param_2 < 0x809f) {
    if (param_2 == 0xbe2) {
      uVar12 = 1;
      local_10 = CONCAT71(uVar3,*(undefined1 *)(param_1 + 0x18a));
      uVar11 = 5;
      goto LAB_002b9178;
    }
    if (0xbe2 < param_2) {
      if (param_2 == 0xd52) {
        FUN_0027efe0(param_1,&local_10);
        uVar12 = 1;
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 < 0xd53) {
        if (param_2 == 0xcf5) {
          uVar12 = 1;
          local_10 = CONCAT44(local_10._4_4_,(uint)*(byte *)(param_1 + 0xc88));
          uVar11 = 3;
          goto LAB_002b9178;
        }
        if (0xcf5 < param_2) {
          if (param_2 != 0xd33) {
            if (param_2 < 0xd34) {
              if (param_2 != 0xd05) {
                return 0;
              }
              uVar12 = 1;
              local_10 = CONCAT44(local_10._4_4_,(uint)*(byte *)(param_1 + 0xc70));
              uVar11 = 3;
            }
            else if (param_2 == 0xd3a) {
              uVar12 = 2;
              uVar11 = 3;
              local_10 = 0x200000002000;
            }
            else {
              if (param_2 != 0xd50) {
                return 0;
              }
              uVar12 = 1;
              local_10 = CONCAT44(local_10._4_4_,8);
              uVar11 = 3;
            }
            goto LAB_002b9178;
          }
LAB_002b9400:
          uVar12 = 1;
          local_10 = CONCAT44(local_10._4_4_,0x2000);
          uVar11 = 3;
          goto LAB_002b9178;
        }
        if (param_2 == 0xc11) {
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(char)((uint)*(undefined4 *)(param_1 + 0xc30) >> 8)) &
                     0xffffffffffffff01;
          goto LAB_002b9178;
        }
        if (0xc11 < param_2) {
          if (param_2 == 0xc22) {
            uVar6 = FUN_0027ed40(param_1,0);
            local_10 = CONCAT44(local_10._4_4_,uVar6);
            uVar6 = FUN_0027ed40(param_1,1);
            local_10 = CONCAT44(uVar6,(undefined4)local_10);
            local_8 = FUN_0027ed40(param_1,2);
            local_4 = FUN_0027ed40(param_1,3);
            if (param_4 == 1) {
              param_4 = 2;
            }
            else if (param_4 == 7) {
              uVar12 = 4;
              uVar11 = 0;
              param_4 = 8;
              goto LAB_002b9178;
            }
            uVar12 = 4;
            uVar11 = 0;
          }
          else {
            if (param_2 != 0xc23) {
              return 0;
            }
            bVar2 = *(byte *)(param_1 + 0x187);
            uVar12 = 4;
            uVar11 = 5;
            local_10 = CONCAT71(uVar3,bVar2) & 0xffffffffffffff01;
            local_10 = CONCAT62(local_10._2_6_,CONCAT11(bVar2 >> 1,(undefined1)local_10)) &
                       0xffffffffffff01ff;
            local_10 = CONCAT53(local_10._3_5_,CONCAT12(bVar2 >> 2,(undefined2)local_10)) &
                       0xffffffffff01ffff;
            local_10 = CONCAT44(local_10._4_4_,CONCAT13(bVar2 >> 3,(undefined3)local_10)) &
                       0xffffffff01ffffff;
          }
          goto LAB_002b9178;
        }
        if (param_2 != 0xc10) {
          return 0;
        }
        iVar7 = *(int *)(param_1 + 0x13a28);
        iVar10 = *(int *)(param_1 + 0x13a2c);
        local_8 = *(int *)(param_1 + 0x13a30);
        local_4 = *(int *)(param_1 + 0x13a34);
LAB_002b94cc:
        uVar12 = 4;
        uVar11 = 1;
        local_8 = local_8 - iVar7;
        local_4 = local_4 - iVar10;
        local_10 = CONCAT44(iVar10,iVar7);
        goto LAB_002b9178;
      }
      if (param_2 == 0xd57) {
        FUN_0027f3a0(param_1,&local_10);
        uVar12 = 1;
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 < 0xd58) {
        if (param_2 == 0xd54) {
          FUN_0027f160(param_1,&local_10);
          uVar12 = 1;
          uVar11 = 3;
        }
        else if (param_2 < 0xd54) {
          FUN_0027f0a0(param_1,&local_10);
          uVar12 = 1;
          uVar11 = 3;
        }
        else if (param_2 == 0xd55) {
          FUN_0027f220(param_1,&local_10);
          uVar12 = 1;
          uVar11 = 3;
        }
        else {
          if (param_2 != 0xd56) {
            return 0;
          }
          FUN_0027f2e0(param_1,&local_10);
          uVar12 = 1;
          uVar11 = 3;
        }
        goto LAB_002b9178;
      }
      if (param_2 == 0x8037) {
        uVar12 = 1;
        uVar11 = 5;
        local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 5)) & 0xffffffffffffff01;
        goto LAB_002b9178;
      }
      if (param_2 < 0x8038) {
        if (param_2 == 0x2a00) {
          uVar6 = FUN_002f8000(param_1);
          uVar12 = 1;
          uVar11 = 0;
          local_10 = CONCAT44(local_10._4_4_,uVar6);
          goto LAB_002b9178;
        }
        uVar11 = 1;
        if (param_2 != 0x8009) {
          return 0;
        }
        goto LAB_002b8fd8;
      }
      if (param_2 == 0x8038) {
        uVar6 = FUN_002f7fc0(param_1);
        uVar12 = 1;
        uVar11 = 0;
        local_10 = CONCAT44(local_10._4_4_,uVar6);
        goto LAB_002b9178;
      }
      if (param_2 != 0x8069) {
        return 0;
      }
      uVar11 = 0;
      goto LAB_002b9374;
    }
    if (param_2 == 0xb90) {
      uVar12 = 1;
      uVar11 = 5;
      local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 9)) & 0xffffffffffffff01;
      goto LAB_002b9178;
    }
    if (param_2 < 0xb91) {
      if (param_2 == 0xb70) {
        local_10 = *(ulong *)(param_1 + 0x13ab8);
        if (param_4 == 1) {
          param_4 = 2;
        }
        else if (param_4 == 7) {
          uVar12 = 2;
          uVar11 = 0;
          param_4 = 8;
          goto LAB_002b9178;
        }
        uVar12 = 2;
        uVar11 = 0;
        goto LAB_002b9178;
      }
      if (param_2 < 0xb71) {
        if (param_2 == 0xb44) {
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(char)*(undefined4 *)(param_1 + 0xc30)) & 0xffffffffffffff01;
          goto LAB_002b9178;
        }
        if (param_2 < 0xb45) {
          if (param_2 != 0xb21) {
            return 0;
          }
          if (param_4 == 6) {
            *param_3 = *(undefined4 *)(param_1 + 0xca0);
            return 1;
          }
          uVar12 = 1;
          uVar11 = 0;
          local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_1 + 0xc9c));
          goto LAB_002b9178;
        }
        if (param_2 == 0xb45) {
          uVar1 = *(uint *)(param_1 + 0xc30);
          if ((uVar1 >> 0x1b & 1) == 0) {
            if ((uVar1 >> 0x1c & 1) != 0) {
              local_10 = CONCAT44(local_10._4_4_,0x405);
            }
          }
          else if ((uVar1 >> 0x1c & 1) == 0) {
            local_10 = CONCAT44(local_10._4_4_,0x404);
          }
          else {
            local_10 = CONCAT44(local_10._4_4_,0x408);
          }
        }
        else {
          if (param_2 != 0xb46) {
            return 0;
          }
          uVar6 = FUN_002f7dc0();
          local_10 = CONCAT44(local_10._4_4_,uVar6);
        }
      }
      else {
        if (param_2 == 0xb72) {
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(byte)((uint)*(undefined4 *)(param_1 + 0xc30) >> 0x1a)) &
                     0xffffffffffffff01;
          goto LAB_002b9178;
        }
        if (param_2 < 0xb72) {
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 3)) & 0xffffffffffffff01;
          goto LAB_002b9178;
        }
        if (param_2 == 0xb73) {
          uVar6 = FUN_0027ed60();
          local_10 = CONCAT44(local_10._4_4_,uVar6);
          if (param_4 == 1) {
            param_4 = 2;
          }
          else if (param_4 == 7) {
            uVar12 = 1;
            uVar11 = 0;
            param_4 = 8;
            goto LAB_002b9178;
          }
          uVar12 = 1;
          uVar11 = 0;
          goto LAB_002b9178;
        }
        if (param_2 != 0xb74) {
          return 0;
        }
        uVar6 = FUN_002f6d60();
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
    }
    else if (param_2 == 0xb95) {
      uVar6 = FUN_002f7660(param_1,0);
      local_10 = CONCAT44(local_10._4_4_,uVar6);
    }
    else if (param_2 < 0xb96) {
      if (param_2 == 0xb92) {
        uVar6 = FUN_002f71c0(param_1,0);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
      else {
        if (param_2 < 0xb92) {
          uVar6 = FUN_0027ed80();
          local_10 = CONCAT44(local_10._4_4_,uVar6);
          uVar12 = 1;
          uVar11 = 3;
          goto LAB_002b9178;
        }
        if (param_2 == 0xb93) {
          local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_1 + 0xc50));
        }
        else {
          if (param_2 != 0xb94) {
            return 0;
          }
          uVar6 = FUN_002f7600(param_1,0);
          local_10 = CONCAT44(local_10._4_4_,uVar6);
        }
      }
    }
    else if (param_2 == 0xb98) {
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_1 + 0xc48));
    }
    else {
      if (0xb98 < param_2) {
        if (param_2 != 0xba2) {
          if (param_2 != 0xbd0) {
            return 0;
          }
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 4)) & 0xffffffffffffff01;
          goto LAB_002b9178;
        }
        iVar7 = *(int *)(param_1 + 0x13a18);
        iVar10 = *(int *)(param_1 + 0x13a1c);
        local_8 = *(int *)(param_1 + 0x13a20);
        local_4 = *(int *)(param_1 + 0x13a24);
        goto LAB_002b94cc;
      }
      if (param_2 == 0xb96) {
        uVar6 = FUN_002f76c0(param_1,0);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
      else {
        if (param_2 != 0xb97) {
          return 0;
        }
        uVar6 = FUN_002f7240(param_1,0);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
    }
    goto joined_r0x002b92bc;
  }
  if (param_2 == 0x84ff) {
    uVar12 = 1;
    local_10 = CONCAT44(local_10._4_4_,0x10);
    uVar11 = 3;
    goto LAB_002b9178;
  }
  if (param_2 < 0x8500) {
    if (param_2 == 0x821e) {
      bVar4 = *(char *)(param_1 + 0x1a) == '\0';
      uVar6 = 6;
      if (bVar4) {
        uVar6 = 2;
      }
      uVar9 = 4;
      if (bVar4) {
        uVar9 = 0;
      }
      uVar12 = 1;
      if (*(char *)(param_1 + 0x18) == '\0') {
        uVar6 = uVar9;
      }
      uVar11 = 3;
      local_10 = CONCAT44(local_10._4_4_,uVar6);
      goto LAB_002b9178;
    }
    if (0x821e < param_2) {
      if (param_2 == 0x826d) {
        uVar6 = FUN_002b6f60();
        local_10 = CONCAT44(local_10._4_4_,uVar6);
        uVar12 = 1;
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 < 0x826e) {
        if (param_2 == 0x8243) {
          uVar6 = FUN_002b6ee0();
          local_10 = CONCAT44(local_10._4_4_,uVar6);
          uVar12 = 1;
          uVar11 = 3;
        }
        else if (param_2 < 0x8244) {
          if (param_2 != 0x8242) {
            return 0;
          }
          uVar12 = 1;
          uVar11 = 5;
          local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 2)) & 0xffffffffffffff01;
        }
        else if (param_2 == 0x8256) {
          uVar12 = 1;
          uVar11 = 3;
          uVar6 = 0x8252;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar6 = 0x8261;
          }
          local_10 = CONCAT44(local_10._4_4_,uVar6);
        }
        else {
          if (param_2 != 0x826c) {
            return 0;
          }
          uVar12 = 1;
          local_10 = CONCAT44(local_10._4_4_,0x40);
          uVar11 = 3;
        }
        goto LAB_002b9178;
      }
      if (param_2 == 0x846e) {
        uVar6 = 0x457fff00;
      }
      else {
        if (0x846e < param_2) {
          if (param_2 != 0x84e0) {
            if (param_2 != 0x84e8) {
              return 0;
            }
            goto LAB_002b9400;
          }
          iVar7 = FUN_002ce900(param_1);
          local_10 = CONCAT44(local_10._4_4_,iVar7 + 0x84c0);
          goto joined_r0x002b92bc;
        }
        if (param_2 == 0x82e8) goto LAB_002b929c;
        if (param_2 != 0x846d) {
          return 0;
        }
        uVar6 = 0x44800000;
      }
      uVar12 = 2;
      uVar11 = 0;
      local_10 = CONCAT44(uVar6,0x3f800000);
      goto LAB_002b9178;
    }
    if (param_2 == 0x80ab) {
      uVar12 = 1;
      uVar11 = 5;
      local_10 = CONCAT71(uVar3,(byte)((uint)*(undefined4 *)(param_1 + 0xc30) >> 0x1d)) &
                 0xffffffffffffff01;
      goto LAB_002b9178;
    }
    if (0x80ab < param_2) {
      if (param_2 == 0x80c9) {
        uVar6 = FUN_002f6940(param_1,0,0);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
      else {
        if (param_2 < 0x80ca) {
          uVar11 = 1;
          if (param_2 != 0x80c8) {
            return 0;
          }
        }
        else if (param_2 == 0x80ca) {
          uVar11 = 3;
        }
        else {
          uVar11 = 2;
          if (param_2 != 0x80cb) {
            return 0;
          }
        }
        uVar6 = FUN_002f6940(param_1,0,uVar11);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
      goto joined_r0x002b92bc;
    }
    if (param_2 != 0x80a8) {
      if (param_2 < 0x80a9) {
        if (param_2 != 0x80a0) {
          return 0;
        }
        uVar12 = 1;
        uVar11 = 5;
        local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 7)) & 0xffffffffffffff01;
      }
      else if (param_2 == 0x80a9) {
        FUN_0027f460(param_1,&local_10);
        uVar12 = 1;
        uVar11 = 3;
      }
      else {
        if (param_2 != 0x80aa) {
          return 0;
        }
        uVar12 = 1;
        uVar11 = 0;
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_1 + 0xc90));
      }
      goto LAB_002b9178;
    }
    FUN_0027f500(param_1,&local_10);
  }
  else {
    if (param_2 == 0x8b9b) {
      FUN_0027eda0(param_1,&local_10);
      goto joined_r0x002b92bc;
    }
    if (param_2 < 0x8b9c) {
      if (param_2 == 0x86a3) {
        if (param_4 == 6) {
          param_4 = 3;
        }
        uVar11 = FUN_002601c0();
        uVar6 = FUN_002601a0(param_1);
        FUN_002b5ce0(param_3,param_4,uVar11,3,uVar6);
        return 1;
      }
      if (param_2 < 0x86a4) {
        if (param_2 == 0x851c) {
          uVar12 = 1;
          local_10 = CONCAT44(local_10._4_4_,0x1000);
          uVar11 = 3;
          goto LAB_002b9178;
        }
        if (0x851c < param_2) {
          if (param_2 != 0x85b5) {
            if (param_2 != 0x86a2) {
              return 0;
            }
            uVar6 = FUN_002601a0(param_1);
            local_10 = CONCAT44(local_10._4_4_,uVar6);
            uVar12 = 1;
            uVar11 = 3;
            goto LAB_002b9178;
          }
          uVar6 = FUN_002e27a0(param_1);
          local_10 = CONCAT44(local_10._4_4_,uVar6);
          goto joined_r0x002b92bc;
        }
        if (param_2 != 0x8514) {
          return 0;
        }
        uVar11 = 1;
        goto LAB_002b9374;
      }
      if (param_2 == 0x8894) {
        lVar8 = *(long *)(param_1 + 0xc670);
joined_r0x002b9700:
        if (lVar8 == 0) {
          local_10 = (ulong)local_10._4_4_ << 0x20;
        }
        else {
          local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(*(long *)(lVar8 + 0x20) + 0x48));
        }
      }
      else if (param_2 < 0x8895) {
        uVar11 = 0;
        if (param_2 != 0x883d) {
          return 0;
        }
LAB_002b8fd8:
        uVar6 = FUN_002f68c0(param_1,0,uVar11);
        local_10 = CONCAT44(local_10._4_4_,uVar6);
      }
      else {
        if (param_2 == 0x8895) {
          lVar8 = *(long *)(*(long *)(param_1 + 0x79c0) + 0x20);
          goto joined_r0x002b9700;
        }
        if (param_2 != 0x8b9a) {
          return 0;
        }
        FUN_0027ee80(param_1,&local_10);
      }
    }
    else {
      if (param_2 == 0x8db9) {
        uVar5 = FUN_002f5dc0(param_1,0);
        local_10 = CONCAT71(local_10._1_7_,uVar5);
        uVar12 = 1;
        uVar11 = 5;
        goto LAB_002b9178;
      }
      if (0x8db9 < param_2) {
        if (param_2 != 0x9144) {
          if (param_2 < 0x9145) {
            if (param_2 == 0x90f3) {
              uVar12 = 1;
              local_10 = CONCAT71(uVar3,*(undefined1 *)(param_1 + 0x1a));
              uVar11 = 5;
            }
            else {
              if (param_2 != 0x9143) {
                return 0;
              }
              uVar12 = 1;
              local_10 = CONCAT44(local_10._4_4_,0x400);
              uVar11 = 3;
            }
          }
          else if (param_2 == 0x9145) {
            uVar6 = FUN_002b6e80(param_1);
            local_10 = CONCAT44(local_10._4_4_,uVar6);
            uVar12 = 1;
            uVar11 = 3;
          }
          else {
            if (param_2 != 0x92e0) {
              return 0;
            }
            uVar12 = 1;
            uVar11 = 5;
            local_10 = CONCAT71(uVar3,(char)(*(uint *)(param_1 + 0xc30) >> 1)) & 0xffffffffffffff01;
          }
          goto LAB_002b9178;
        }
LAB_002b929c:
        uVar12 = 1;
        local_10 = CONCAT44(local_10._4_4_,0x100);
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 == 0x8ca7) {
        uVar6 = FUN_0029df20();
        local_10 = CONCAT44(local_10._4_4_,uVar6);
        uVar12 = 1;
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 < 0x8ca8) {
        if (param_2 != 0x8ca6) {
          return 0;
        }
        uVar12 = 1;
        uVar11 = 3;
        local_10 = CONCAT44(local_10._4_4_,**(undefined4 **)(param_1 + 0xcc8));
        goto LAB_002b9178;
      }
      if (param_2 == 0x8d57) {
        uVar6 = FUN_002602a0();
        local_10 = CONCAT44(local_10._4_4_,uVar6);
        uVar12 = 1;
        uVar11 = 3;
        goto LAB_002b9178;
      }
      if (param_2 != 0x8d67) {
        return 0;
      }
      uVar11 = 2;
LAB_002b9374:
      uVar6 = FUN_002ce920(param_1,uVar11);
      local_10 = CONCAT44(local_10._4_4_,uVar6);
    }
joined_r0x002b92bc:
    if (param_4 == 6) {
      uVar11 = 3;
      uVar12 = 1;
      param_4 = 3;
      goto LAB_002b9178;
    }
  }
  uVar12 = 1;
  uVar11 = 3;
LAB_002b9178:
  FUN_002b5ce0(param_3,param_4,&local_10,uVar11,uVar12);
  return 1;
}

