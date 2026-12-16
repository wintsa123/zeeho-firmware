// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006e8b4、FUN_0006e886、free、FUN_00033062、FUN_00033bd0，使用字符串 "STA identity \'%s\'"，并访问全局量 LAB_0002544e，根据条件分支处理。
// 名称：FUN_000253f8
// 地址：0x253f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000253f8(int param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined *puVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar10;
  uint uVar9;
  int iVar11;
  bool bVar12;
  char local_25;
  undefined4 local_24;

  iVar11 = *(int *)(param_2 + 0x5c);
  if (iVar11 == 0) {
    return;
  }
  if (4 < param_4) {
    if (*param_3 == '\x02') {
      bVar12 = param_3[4] == '\x01';
    }
    else {
      if (*param_3 != '\x05') goto LAB_0002544e;
      bVar12 = param_3[4] == '\x02';
    }
    if (bVar12) {
      FUN_0006e8b4(*(undefined4 *)(iVar11 + 0x10c),param_3,param_4);
      iVar1 = FUN_0006e886(*(undefined4 *)(iVar11 + 0x10c),&local_24);
      if (iVar1 != 0) {
        free(*(void **)(iVar11 + 0xf4));
        iVar1 = FUN_00033062(iVar1,local_24);
        *(int *)(iVar11 + 0xf4) = iVar1;
        if (iVar1 == 0) {
          *(undefined4 *)(iVar11 + 0xf8) = 0;
        }
        else {
          *(uint *)(iVar11 + 0xf8) = local_24;
          FUN_00033bd0(param_1,iVar11 + 0xd8,2,1,"STA identity \'%s\'",iVar1);
          *(int *)(iVar11 + 0xbc) = *(int *)(iVar11 + 0xbc) + 1;
        }
      }
    }
  }
LAB_0002544e:
  FUN_000337a0(2,"Encapsulating EAP message into a RADIUS packet");
  uVar2 = FUN_0003beb4(*(undefined4 *)(param_1 + 0x530));
  *(undefined4 *)(iVar11 + 0xe8) = uVar2;
  iVar1 = FUN_0003aa0e(1,uVar2);
  if (iVar1 == 0) {
    FUN_000337a0(3,"Could not create new RADIUS packet");
    return;
  }
  iVar3 = FUN_0003b340();
  if (iVar3 < 0) {
    pcVar5 = "Could not make Request Authenticator";
LAB_000254b6:
    uVar2 = 3;
  }
  else {
    if ((*(int *)(iVar11 + 0xf4) != 0) &&
       (iVar3 = FUN_0003add0(iVar1,1,*(int *)(iVar11 + 0xf4),*(undefined4 *)(iVar11 + 0xf8)),
       iVar3 == 0)) {
      pcVar5 = "Could not add User-Name";
      goto LAB_000254b6;
    }
    iVar3 = FUN_00024fb0(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8),param_2,iVar1);
    if (iVar3 < 0) goto LAB_000254bc;
    iVar3 = FUN_0002669a(*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8),0xc);
    if ((iVar3 == 0) && (iVar3 = FUN_0002417c(iVar1,0xc,0x578), iVar3 == 0)) {
      pcVar5 = "Could not add Framed-MTU";
      goto LAB_000254b6;
    }
    iVar3 = FUN_0003b0c4(iVar1,param_3,param_4);
    if (iVar3 == 0) {
      pcVar5 = "Could not add EAP-Message";
      goto LAB_000254b6;
    }
    if ((*(int *)(iVar11 + 0xec) != 0) && (pcVar5 = (char *)FUN_0003a9e8(), *pcVar5 == '\v')) {
      iVar3 = FUN_0003b2f8(iVar1,*(undefined4 *)(iVar11 + 0xec),0x18);
      if (iVar3 < 0) {
        pcVar5 = "Could not copy State attribute from previous Access-Challenge";
        goto LAB_000254b6;
      }
      if (iVar3 != 0) {
        FUN_000337a0(2,"Copied RADIUS State Attribute");
      }
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0xa4) == 0) {
LAB_00025576:
      if (*(int *)(*(int *)(param_1 + 8) + 0x3a4) == 0) goto LAB_00025638;
      local_25 = (char)*(undefined4 *)(*(int *)(param_1 + 8) + 0x3a8) + -1;
      iVar11 = FUN_0003b558(iVar1,2,&local_25,1);
      if (iVar11 == 0) {
        pcVar5 = "Could not add HS 2.0 AP version";
      }
      else {
        iVar11 = *(int *)(param_2 + 0xfc);
        if ((iVar11 != 0) && (*(uint *)(iVar11 + 4) != 0)) {
          pbVar7 = *(byte **)(iVar11 + 8);
          bVar8 = *pbVar7 & 2;
          bVar10 = 0;
          if ((*pbVar7 & 2) != 0) {
            if (*(uint *)(iVar11 + 4) < 3) {
              bVar8 = 0;
              bVar10 = 0;
            }
            else {
              bVar10 = pbVar7[2];
              bVar8 = pbVar7[1];
            }
          }
          local_24 = CONCAT22(CONCAT11(local_24._3_1_,bVar8),CONCAT11(bVar10,*pbVar7 >> 4));
          iVar11 = FUN_0003b558(iVar1,3,&local_24);
          if (iVar11 == 0) {
            pcVar5 = "Could not add HS 2.0 STA version";
            goto LAB_0002556c;
          }
        }
        iVar11 = *(int *)(param_2 + 0x100);
        if ((iVar11 == 0) ||
           (iVar11 = FUN_0003b558(iVar1,6,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 4)),
           iVar11 != 0)) {
          pcVar5 = *(char **)(*(int *)(param_1 + 8) + 0x424);
          if (pcVar5 == (char *)0x0) {
LAB_00025638:
            iVar11 = FUN_0003c574(*(undefined4 *)(param_1 + 0x530),iVar1,0,param_2 + 8);
            if (-1 < iVar11) {
              return;
            }
            goto LAB_000254bc;
          }
          sVar4 = strlen(pcVar5);
          iVar11 = FUN_0003b558(iVar1,7,pcVar5,sVar4);
          if (iVar11 == 0) {
            pcVar5 = "Could not add HS 2.0 T&C Filename";
          }
          else {
            uVar9 = *(uint *)(*(int *)(param_1 + 8) + 0x428);
            local_24 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18;
            iVar11 = FUN_0003b558(iVar1,8,&local_24,4);
            if (iVar11 != 0) goto LAB_00025638;
            pcVar5 = "Could not add HS 2.0 Timestamp";
          }
        }
        else {
          pcVar5 = "Could not add HS 2.0 Roaming Consortium";
        }
      }
    }
    else {
      iVar11 = *(int *)(iVar11 + 0x108);
      if (iVar11 == 0) {
        puVar6 = &DAT_0008c0a0;
        uVar2 = 1;
      }
      else {
        uVar2 = *(undefined4 *)(iVar11 + 4);
        puVar6 = *(undefined **)(iVar11 + 8);
      }
      iVar11 = FUN_0003add0(iVar1,0x59,puVar6,uVar2);
      if (iVar11 != 0) goto LAB_00025576;
      pcVar5 = "Could not add CUI";
    }
LAB_0002556c:
    uVar2 = 5;
  }
  FUN_000337a0(uVar2,pcVar5);
LAB_000254bc:
  FUN_0003a9f0(iVar1);
  return;
}
