// 功能：功能未能确认；可见将 3 写入 ppppppplVar6 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00c7b2f4
// address: 0xc7b2f4
// body: available
// range: 0xc7b2f4-0xc7bb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00c7b2f4(long *param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long *******ppppppplVar4;
  long *******ppppppplVar5;
  long *******ppppppplVar6;
  undefined8 uVar7;
  long *******ppppppplVar8;
  undefined8 uVar9;
  long *******local_60;
  long *******local_58;
  undefined8 local_50;
  undefined4 local_48;
  uint uStack_44;
  long *******local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long *******local_28;
  long *******local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  uVar7 = *(undefined8 *)(param_2 + -0x30);
  uVar9 = *(undefined8 *)(param_2 + -0x18);
  uVar2 = FUN_00ecdfec(param_2);
  lStack_8 = param_1[0xe];
  local_30 = (long *******)param_1[9];
  local_28 = (long *******)param_1[10];
  local_20 = (long *******)param_1[0xb];
  lStack_18 = param_1[0xc];
  local_10 = param_2;
  lVar3 = thunk_FUN_00d9d888(uVar7,uVar9,uVar2,&local_30);
  if (lVar3 != 0) {
    lVar3 = FUN_00c7aa0c(param_1 + 1,param_2,lVar3);
    return lVar3;
  }
  cVar1 = FUN_00c1c2f8(param_1,param_2);
  if (cVar1 != '\0') {
    return param_2;
  }
  lVar3 = FUN_00c13fb8(param_1,param_2);
  if (lVar3 != 0) {
    return lVar3;
  }
  lVar3 = FUN_00c18058(param_1,param_2);
  if (lVar3 != 0) {
    return lVar3;
  }
  ppppppplVar6 = *(long ********)(param_2 + -0x18);
  ppppppplVar8 = *(long ********)(param_2 + -0x30);
  if (*(byte *)(ppppppplVar6 + 2) == 0xe) {
    if (*(byte *)(ppppppplVar6 + 7) == 3) goto LAB_00c7b4c4;
    if ((*(byte *)(ppppppplVar6 + 7) & 0x27) == 0) {
      FUN_00fd1da8(0xbff0000000000000,&local_50);
      uVar7 = FUN_00fcdbf8();
      FUN_00fd5fac(&local_28,&local_50,uVar7);
      FUN_00fce240(&local_50);
      FUN_00fd6248(&local_30,ppppppplVar6[4],0,&local_50);
      ppppppplVar4 = (long *******)ppppppplVar6[4];
      if (ppppppplVar4 == local_28) {
        ppppppplVar5 = (long *******)FUN_00fcdc28();
        if (ppppppplVar4 == ppppppplVar5) {
          cVar1 = FUN_00fd4970(ppppppplVar6 + 4,&local_28);
        }
        else {
          cVar1 = FUN_00fce01c();
        }
        FUN_005deeac(&local_28);
        if (cVar1 != '\0') {
          *(undefined1 *)(ppppppplVar6 + 7) = 3;
          goto LAB_00c7b4c4;
        }
      }
      else {
        FUN_005deeac(&local_28);
      }
      *(byte *)(ppppppplVar6 + 7) = *(byte *)(ppppppplVar6 + 7) | 0x20;
    }
  }
  else if ((((*(char *)(*ppppppplVar6 + 1) == '\x10') && (*(byte *)(ppppppplVar6 + 2) < 0x11)) &&
           (lVar3 = FUN_00e99134(ppppppplVar6), lVar3 != 0)) && (*(char *)(lVar3 + 0x10) == '\x0e'))
  {
    if (*(byte *)(lVar3 + 0x38) == 3) {
LAB_00c7b4c4:
      lVar3 = FUN_00225fc4(ppppppplVar8,param_2);
      return lVar3;
    }
    if ((*(byte *)(lVar3 + 0x38) & 0x27) == 0) {
      cVar1 = FUN_00620fb4(0xbff0000000000000,lVar3 + 0x18);
      if (cVar1 != '\0') {
        *(undefined1 *)(lVar3 + 0x38) = 3;
        goto LAB_00c7b4c4;
      }
      *(byte *)(lVar3 + 0x38) = *(byte *)(lVar3 + 0x38) | 0x20;
    }
  }
  local_50 = (long *******)&local_60;
  cVar1 = FUN_00c246d0(&local_50,ppppppplVar8);
  if (cVar1 == '\0') {
LAB_00c7b410:
    local_30 = (long *******)&local_60;
    cVar1 = FUN_00c246d0(&local_30,ppppppplVar8);
    if ((cVar1 == '\0') || (0x10 < *(byte *)(ppppppplVar6 + 2))) {
      cVar1 = (**(code **)(*param_1 + 0x38))(param_1);
      if (cVar1 == '\0') {
        local_30 = (long *******)&local_60;
        cVar1 = FUN_00c7911c(&local_30,ppppppplVar8);
        if (cVar1 != '\0') {
          lVar3 = param_1[2];
LAB_00c7b654:
          local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
          uVar7 = FUN_00c77e54(lVar3,local_60,ppppppplVar6,param_2,&local_30);
          lVar3 = FUN_00225fc4(uVar7,param_2);
          return lVar3;
        }
        local_30 = (long *******)&local_60;
        cVar1 = FUN_00c7911c(&local_30,ppppppplVar6);
        if (cVar1 != '\0') {
          lVar3 = param_1[2];
          ppppppplVar6 = ppppppplVar8;
          goto LAB_00c7b654;
        }
      }
      if (ppppppplVar8 == ppppppplVar6) {
        local_28 = (long *******)((ulong)local_28 & 0xffffffff00000000);
        local_30 = (long *******)CONCAT44(local_30._4_4_,0x67);
        local_20 = (long *******)&local_60;
        cVar1 = FUN_00c2ad24(&local_30,ppppppplVar8);
        if (cVar1 != '\0') {
          uVar7 = 0x11;
          ppppppplVar4 = local_60;
          goto LAB_00c7b454;
        }
      }
      lVar3 = FUN_00c13cc4(param_1,param_2,ppppppplVar8,ppppppplVar6);
      if (lVar3 != 0) goto LAB_00c7b594;
      cVar1 = FUN_00ecdfa4(param_2);
      if (cVar1 != '\0') {
        if ((*(byte *)(ppppppplVar6 + 2) < 0x11) &&
           (cVar1 = FUN_00e98b1c(ppppppplVar6), cVar1 != '\0')) {
          local_30 = (long *******)&local_50;
          local_28 = (long *******)&local_60;
          cVar1 = FUN_00c79138(&local_30,ppppppplVar8);
          if (cVar1 != '\0') {
            ppppppplVar4 = (long *******)FUN_00e9b28c(ppppppplVar6,local_50);
            cVar1 = FUN_00e98c38();
            if (cVar1 != '\0') {
              uVar7 = 0x14;
              goto LAB_00c7b454;
            }
          }
          local_30 = (long *******)&local_60;
          local_28 = (long *******)&local_50;
          cVar1 = FUN_00c791f4(&local_30,ppppppplVar8);
          if (cVar1 != '\0') {
            ppppppplVar4 = (long *******)FUN_00e9b29c(ppppppplVar6,local_50);
            cVar1 = FUN_00e98c38();
            if (cVar1 != '\0') {
              local_58 = ppppppplVar4;
              goto LAB_00c7b450;
            }
            ppppppplVar5 = (long *******)FUN_00e9b29c(local_50,ppppppplVar6);
            if (((ppppppplVar8[1] != (long ******)0x0) && (ppppppplVar8[1][1] == (long *****)0x0))
               && (cVar1 = FUN_00e98c38(), cVar1 != '\0')) {
              uVar7 = 0x14;
              ppppppplVar4 = local_60;
              local_60 = ppppppplVar5;
              goto LAB_00c7b454;
            }
          }
          local_30 = (long *******)&local_60;
          local_28 = (long *******)&local_50;
          cVar1 = FUN_00c79298(&local_30,ppppppplVar8);
          if (cVar1 != '\0') {
            uVar7 = FUN_00e9b28c(ppppppplVar6,local_50);
            local_20._0_2_ = 0x101;
            uVar9 = FUN_00c77e54(param_1[2],local_60,ppppppplVar6,param_2,&local_30);
            local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
            lVar3 = FUN_00c214c0(0xd,uVar9,uVar7,param_2,&local_30);
            return lVar3;
          }
          local_30 = (long *******)&local_50;
          local_28 = (long *******)&local_60;
          cVar1 = FUN_00c79354(&local_30,ppppppplVar8);
          if (cVar1 != '\0') {
            uVar7 = FUN_00e9b28c(ppppppplVar6,local_50);
            local_20._0_2_ = 0x101;
            uVar9 = FUN_00c77e54(param_1[2],local_60,ppppppplVar6,param_2,&local_30);
            local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
            lVar3 = FUN_00c214c0(0xf,uVar7,uVar9,param_2,&local_30);
            return lVar3;
          }
        }
        cVar1 = FUN_00ecdfb0(param_2);
        if (cVar1 != '\0') {
          local_48 = 0;
          local_50 = (long *******)CONCAT44(local_50._4_4_,0xca);
          local_40 = (long *******)&local_60;
          cVar1 = FUN_00c79410(&local_50,ppppppplVar8);
          if (cVar1 != '\0') {
            local_30 = (long *******)CONCAT44(local_30._4_4_,0xca);
            local_20 = (long *******)&local_58;
            local_28 = (long *******)((ulong)local_28 & 0xffffffff00000000);
            cVar1 = FUN_00c79410(&local_30,ppppppplVar6);
            if (cVar1 != '\0') {
              local_20._0_2_ = 0x101;
              uVar7 = FUN_00c77e54(param_1[2],local_60,local_58,param_2,&local_30);
              local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
              lVar3 = FUN_00eca470(param_1[2],0xca,uVar7,param_2,&local_30);
LAB_00c7b594:
              lVar3 = FUN_00c7aa0c(param_1 + 1,param_2,lVar3);
              return lVar3;
            }
          }
        }
        local_30 = ppppppplVar6;
        local_28 = (long *******)&local_58;
        cVar1 = FUN_00c79498(&local_30,ppppppplVar8);
        if ((cVar1 != '\0') && (local_58 != ppppppplVar6)) {
          lVar3 = param_1[2];
          ppppppplVar8 = ppppppplVar6;
LAB_00c7b7cc:
          local_20._0_2_ = 0x101;
          uVar7 = FUN_00c77e54(lVar3,ppppppplVar8,ppppppplVar8,param_2,&local_30);
          local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
          lVar3 = FUN_00c214c0(0x11,uVar7,local_58,param_2,&local_30);
          return lVar3;
        }
        local_30 = ppppppplVar8;
        local_28 = (long *******)&local_58;
        cVar1 = FUN_00c79498(&local_30,ppppppplVar6);
        if ((cVar1 != '\0') && (local_58 != ppppppplVar8)) {
          lVar3 = param_1[2];
          goto LAB_00c7b7cc;
        }
      }
      cVar1 = FUN_00ecdf84(param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      local_48 = 0;
      local_50._0_4_ = 0x84;
      local_28 = (long *******)((ulong)uStack_44 << 0x20);
      local_30._0_4_ = 0x84;
      local_30._4_4_ = local_50._4_4_;
      lStack_18 = uStack_38;
      local_40 = (long *******)&local_60;
      local_20 = (long *******)&local_60;
      cVar1 = FUN_00c79578(&local_30,ppppppplVar8);
      local_50 = (long *******)CONCAT44(local_50._4_4_,0x84);
      local_48 = 0;
      if (cVar1 == '\0') {
        local_28 = (long *******)((ulong)uStack_44 << 0x20);
        local_30 = local_50;
        lStack_18 = uStack_38;
        local_40 = (long *******)&local_60;
        local_20 = (long *******)&local_60;
        cVar1 = FUN_00c79578(&local_30,ppppppplVar6);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      else {
        local_28 = (long *******)((ulong)uStack_44 << 0x20);
        local_30 = local_50;
        lStack_18 = uStack_38;
        local_58 = ppppppplVar6;
        local_40 = (long *******)&local_60;
        local_20 = (long *******)&local_60;
        cVar1 = FUN_00c79578(&local_30,ppppppplVar6);
        if (cVar1 == '\0') {
          ppppppplVar6 = ppppppplVar8;
          if (ppppppplVar8 == (long *******)0x0) {
            return 0;
          }
          goto LAB_00c7b888;
        }
      }
      local_58 = ppppppplVar8;
LAB_00c7b888:
      FUN_00780f44(ppppppplVar6 + ((ulong)*(uint *)((long)ppppppplVar6 + 0x14) & 0xfffffff) * -3,
                   local_60);
      FUN_00ece000(ppppppplVar6,param_2);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_00c77e54(param_1[2],ppppppplVar6,local_58,param_2,&local_30);
      local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
      lVar3 = FUN_00c214c0(0xf,uVar7,local_58,param_2,&local_30);
      return lVar3;
    }
    local_58 = (long *******)FUN_00e9b234(ppppppplVar6);
  }
  else {
    local_30 = (long *******)&local_58;
    cVar1 = FUN_00c246d0(&local_30,ppppppplVar6);
    if (cVar1 == '\0') goto LAB_00c7b410;
  }
LAB_00c7b450:
  uVar7 = 0x11;
  ppppppplVar4 = local_60;
  local_60 = local_58;
LAB_00c7b454:
  local_20 = (long *******)CONCAT62(local_20._2_6_,0x101);
  lVar3 = FUN_00c214c0(uVar7,ppppppplVar4,local_60,param_2,&local_30);
  return lVar3;
}

