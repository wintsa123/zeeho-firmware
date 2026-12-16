// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080d04、FUN_00097766、FUN_000701d4、FUN_000701b4、FUN_000911d4，使用字符串 "ether"，并访问全局量 DAT_000d9230，按多分支选择处理路径。
// 名称：FUN_000749bc
// 地址：0x749bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000749bc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *extraout_r3;
  undefined4 *puVar8;
  char *unaff_r9;
  char *pcVar9;
  char *local_d8;
  char *local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [16];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  DAT_000d9230 = &DAT_000a750b;
  uVar1 = FUN_00080d04(2,2,0);
  FUN_00097766(uVar1,3);
  DAT_000d9228 = (char *)FUN_000701d4(&DAT_000c5735);
  DAT_000d922c = (int *)FUN_000701b4("ether");
  uVar2 = FUN_000911d4(param_2,"A:p:H:t:i:adnDsv",&local_d8,&local_d8,&local_d4,&local_d4,
                       &DAT_000d9230);
  iVar4 = DAT_000d91f4;
  if ((uVar2 & 3) == 0) {
LAB_00074a2a:
    if ((uVar2 & 0xc) != 0) {
      DAT_000d922c = (int *)FUN_000701b4(local_d4);
      if (DAT_000d922c == (int *)0x0) {
        pcVar6 = "hardware type";
        local_d8 = local_d4;
        goto LAB_00074a24;
      }
      DAT_000d9234 = 1;
    }
    pcVar6 = DAT_000d9228;
    if (*(int *)(DAT_000d9228 + 8) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s: kernel only supports \'inet\'",*(undefined4 *)DAT_000d9228);
    }
    if (0 < DAT_000d922c[3]) {
      pcVar3 = (char *)param_2[iVar4];
      piVar5 = param_2 + iVar4;
      if ((uVar2 & 0x240) == 0) {
        uVar1 = FUN_000747f4(pcVar3);
        return uVar1;
      }
      if (pcVar3 == (char *)0x0) {
        pcVar6 = "need host name";
        goto LAB_00074a84;
      }
      pcVar9 = pcVar3;
      if ((uVar2 & 0x200) == 0) {
        puVar8 = &local_6c;
        param_2 = &local_c0;
        FUN_0008b6e8(puVar8,0,0x44);
        iVar4 = (**(code **)(pcVar6 + 0x18))(pcVar3,param_2);
        if (-1 < iVar4) {
          local_6c = local_c0;
          uStack_68 = uStack_bc;
          uStack_64 = uStack_b8;
          uStack_60 = uStack_b4;
          if (DAT_000d9234 != 0) {
            local_5c = CONCAT22(local_5c._2_2_,(short)DAT_000d922c[2]);
          }
          pcVar6 = "feature ATF_MAGIC is not supported";
          piVar5 = piVar5 + 1;
          uVar2 = 0;
          local_4c = 4;
LAB_00074c04:
          if (*piVar5 == 0) goto code_r0x00074c0a;
          uVar1 = FUN_00097a02(&DAT_000b8768);
          switch(uVar1) {
          case 0:
            uVar2 = uVar2 | 1;
            break;
          case 1:
            uVar2 = uVar2 | 2;
            break;
          case 2:
            local_4c = local_4c & 0xfffffffb;
            break;
          case 3:
            local_4c = local_4c | 0x10;
            break;
          case 4:
            pcVar3 = "feature ATF_DONTPUB is not supported";
            goto LAB_00074d16;
          case 5:
            pcVar3 = "feature ATF_MAGIC is not supported";
LAB_00074d16:
            FUN_000974ac(pcVar3);
            break;
          case 6:
            if ((undefined1 *)piVar5[1] == (undefined1 *)0x0) goto switchD_00074b4e_default;
            DAT_000d9230 = (undefined1 *)piVar5[1];
            goto LAB_00074d2a;
          case 7:
            pcVar3 = (char *)piVar5[1];
            unaff_r9 = pcVar3;
            if (pcVar3 == (char *)0x0) goto switchD_00074b4e_default;
            iVar4 = FUN_0008b8ec(pcVar3,"255.255.255.255");
            if (iVar4 == 0) goto LAB_00074d2a;
            iVar4 = (**(code **)(DAT_000d9228 + 0x18))(pcVar3,param_2);
            if (iVar4 < 0) goto LAB_00074bb0;
            local_48 = local_c0;
            uStack_44 = uStack_bc;
            uStack_40 = uStack_b8;
            uStack_3c = uStack_b4;
            local_4c = local_4c | 0x20;
            pcVar9 = pcVar3;
LAB_00074d2a:
            piVar5 = piVar5 + 2;
            goto LAB_00074c04;
          default:
            goto switchD_00074b4e_default;
          }
          piVar5 = piVar5 + 1;
          goto LAB_00074c04;
        }
      }
      else {
        unaff_r9 = (char *)&local_b0;
        puVar8 = &local_d0;
        FUN_0008b6e8(unaff_r9,0,0x44);
        iVar4 = (**(code **)(pcVar6 + 0x18))(pcVar3,puVar8);
        if (-1 < iVar4) {
          iVar4 = piVar5[1];
          local_b0 = local_d0;
          uStack_ac = uStack_cc;
          uStack_a8 = uStack_c8;
          uStack_a4 = uStack_c4;
          if (iVar4 == 0) {
            pcVar6 = "need hardware address";
          }
          else if ((DAT_000d9a98 & 0x100) == 0) {
            iVar4 = (*(code *)DAT_000d922c[5])(iVar4,&local_a0);
            if (-1 < iVar4) goto LAB_00074b04;
            pcVar6 = "invalid hardware address";
          }
          else {
            FUN_000973fc(&local_6c,iVar4);
            FUN_0009747a(3,0x8927,&local_6c,"can\'t get HW-Address for \'%s\'",iVar4);
            if ((DAT_000d9234 == 0) || ((local_5c & 0xffff) == DAT_000d922c[2])) {
              local_a0 = local_5c;
              uStack_9c = uStack_58;
              uStack_98 = uStack_54;
              uStack_94 = uStack_50;
LAB_00074b04:
              piVar5 = piVar5 + 2;
              pcVar9 = "255.255.255.255";
              param_2 = (undefined4 *)0x6;
              pcVar6 = "feature ATF_MAGIC is not supported";
              goto LAB_00074b10;
            }
            pcVar6 = "protocol type mismatch";
          }
LAB_00074a84:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar6);
        }
      }
LAB_00074bb0:
      FUN_00090cd2("%s",pcVar3);
LAB_00074bb6:
      local_8c = *puVar8;
      uStack_88 = puVar8[1];
      uStack_84 = puVar8[2];
      uStack_80 = puVar8[3];
      param_2 = (undefined4 *)((uint)param_2 | 0x20);
LAB_00074b8a:
      piVar5 = piVar5 + 2;
LAB_00074b10:
      do {
        if (*piVar5 == 0) {
          local_90 = param_2;
          FUN_000973fc(auStack_7c,DAT_000d9230);
          FUN_00097786(3,0x8955,unaff_r9,"SIOCSARP");
          goto LAB_00074b2c;
        }
        uVar1 = FUN_00097a02(&DAT_000b8768,*piVar5);
        switch(uVar1) {
        case 0:
          param_2 = (undefined4 *)((uint)param_2 | 8);
          break;
        case 1:
          param_2 = (undefined4 *)((uint)param_2 & 0xfffffff7);
          break;
        case 2:
          param_2 = (undefined4 *)((uint)param_2 & 0xfffffffb);
          break;
        case 3:
          param_2 = (undefined4 *)((uint)param_2 | 0x10);
          break;
        case 4:
          pcVar3 = "feature ATF_DONTPUB is not supported";
          goto LAB_00074b76;
        case 5:
          pcVar3 = pcVar6;
LAB_00074b76:
          FUN_000974ac(pcVar3);
          break;
        case 6:
          goto switchD_00074b4e_caseD_6;
        case 7:
          pcVar3 = (char *)piVar5[1];
          if (pcVar3 == (char *)0x0) goto switchD_00074b4e_default;
          iVar4 = FUN_0008b8ec(pcVar3,pcVar9);
          if (iVar4 == 0) goto LAB_00074b8a;
          iVar4 = (**(code **)(DAT_000d9228 + 0x18))(pcVar3,puVar8);
          if (-1 < iVar4) goto LAB_00074bb6;
          goto LAB_00074bb0;
        default:
          goto switchD_00074b4e_default;
        }
        piVar5 = piVar5 + 1;
      } while( true );
    }
    pcVar6 = "hardware type";
    local_d8 = (char *)*DAT_000d922c;
    pcVar3 = "%s: %s without ARP support";
  }
  else {
    DAT_000d9228 = (char *)FUN_000701d4(local_d8);
    unaff_r9 = local_d8;
    if (DAT_000d9228 != (char *)0x0) goto LAB_00074a2a;
    pcVar6 = "address family";
LAB_00074a24:
    pcVar3 = "%s: unknown %s";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar3,local_d8,pcVar6);
switchD_00074b4e_caseD_6:
  puVar7 = (undefined1 *)piVar5[1];
  if (puVar7 == (undefined1 *)0x0) {
switchD_00074b4e_default:
    FUN_000812cc();
    puVar7 = extraout_r3;
  }
  DAT_000d9230 = puVar7;
  goto LAB_00074b8a;
code_r0x00074c0a:
  if (uVar2 == 0) {
    uVar2 = 3;
  }
  FUN_000973fc(auStack_38,DAT_000d9230);
  if ((uVar2 & 2) == 0) {
    iVar4 = -1;
LAB_00074d7a:
    if (((uVar2 & 1) != 0) && (iVar4 != 0)) {
LAB_00074c44:
      local_4c = local_4c | 8;
      iVar4 = FUN_00098b08(3,0x8953,puVar8);
      if (iVar4 < 0) {
        piVar5 = (int *)FUN_000986b4();
        if (*piVar5 != 6) {
          pcVar6 = "SIOCDARP(pub)";
LAB_00074d72:
                    /* WARNING: Subroutine does not return */
          FUN_00097726(pcVar6);
        }
        goto LAB_00074c6a;
      }
    }
LAB_00074b2c:
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_00098b08(3,0x8953,puVar8);
    if (-1 < iVar4) goto LAB_00074d7a;
    piVar5 = (int *)FUN_000986b4();
    if (*piVar5 != 6) {
      pcVar6 = "SIOCDARP(priv)";
      goto LAB_00074d72;
    }
    if ((uVar2 & 1) != 0) goto LAB_00074c44;
LAB_00074c6a:
    FUN_0008a950("No ARP entry for %s\n",pcVar9);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
