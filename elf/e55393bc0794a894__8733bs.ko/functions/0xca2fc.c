// 功能：实现 phydm_shift_txagc：处理相关业务逻辑；调用 snprintf、phydm_api_get_txagc、phydm_api_set_txagc、phydm_api_shift_txagc、d，使用字符串 "Write path-%d fail "，并访问全局量 LAB_000ca498，根据条件分支处理。
// 名称：phydm_shift_txagc
// 地址：0xca2fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_shift_txagc(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  char *param7;
  char *pcVar3;
  uint param3;
  char cVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x3fef080) == 0) {
    return;
  }
  uVar5 = *param_3;
  uVar6 = *param_5;
  param3 = *(uint *)(param_2 + 4);
  if (*(byte *)(param_1 + 0x90) <= param3) {
    if (uVar5 < uVar6) {
      snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"Write path-%d fail\n",param3);
      return;
    }
    return;
  }
  if (*(char *)(param_2 + 8) == '\0') {
    if ((uVar2 & 0x82000) != 0) {
      uVar2 = 0;
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x14);
      cVar4 = ',';
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,cVar4);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,cVar4,1);
        cVar4 = cVar4 + '\x01';
      } while (cVar4 != '6');
      goto LAB_000ca498;
    }
    if ((uVar2 & 0x80) != 0) {
      uVar2 = 0;
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x1c);
      cVar4 = ',';
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,cVar4);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,cVar4,1);
        cVar4 = cVar4 + '\x01';
      } while (cVar4 != '@');
      goto LAB_000ca498;
    }
    if ((uVar2 & 0x21000) != 0) {
      uVar2 = 0;
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x1c);
      goto LAB_000ca498;
    }
    if ((uVar2 & 0x334c000) != 0) {
      phydm_api_shift_txagc(param_1,*(undefined4 *)(param_2 + 0xc),param3,0);
      goto LAB_000ca498;
    }
    if ((uVar2 & 0xc00000) != 0) {
      uVar2 = 0;
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x14);
      goto LAB_000ca498;
    }
  }
  else {
    if (*(char *)(param_2 + 8) == '\x01') {
      if ((uVar2 & 0x82000) == 0) {
        if ((uVar2 & 0x80) == 0) {
          if ((uVar2 & 0x21000) == 0) {
            if ((uVar2 & 0xc00000) == 0) {
              if ((uVar2 & 0x3344000) != 0) {
                phydm_api_shift_txagc(param_1,*(undefined4 *)(param_2 + 0xc),param3,1);
              }
            }
            else {
              uVar2 = 0;
              do {
                iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
                phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,uVar2 & 0xff,1);
                uVar2 = uVar2 + 1;
              } while (uVar2 != 0x14);
            }
          }
          else {
            uVar2 = 0;
            do {
              iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
              phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,uVar2 & 0xff,1);
              uVar2 = uVar2 + 1;
            } while (uVar2 != 0x1c);
          }
        }
        else {
          uVar2 = 0;
          do {
            iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
            phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,uVar2 & 0xff,1);
            uVar2 = uVar2 + 1;
          } while (uVar2 != 0x1c);
          cVar4 = ',';
          do {
            iVar1 = phydm_api_get_txagc(param_1,param3,cVar4);
            phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,cVar4,1);
            cVar4 = cVar4 + '\x01';
          } while (cVar4 != '@');
        }
      }
      else {
        uVar2 = 0;
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
          phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,uVar2 & 0xff,1);
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0x14);
        cVar4 = ',';
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,cVar4);
          phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,cVar4,1);
          cVar4 = cVar4 + '\x01';
        } while (cVar4 != '6');
      }
    }
LAB_000ca498:
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
      if (uVar5 < uVar6) {
        pcVar3 = "+";
        if (*(int *)(param_2 + 8) == 0) {
          pcVar3 = "-";
        }
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                         "[All rate] Set Path-%d Pow_idx: %s %d\n",*(int *)(param_2 + 4),pcVar3,
                         *(int *)(param_2 + 0xc));
        uVar5 = uVar5 + iVar1;
      }
      goto LAB_000ca4e2;
    }
  }
  if (uVar5 < uVar6) {
    pcVar3 = "+";
    if (*(int *)(param_2 + 8) == 0) {
      pcVar3 = "-";
    }
    uVar2 = *(uint *)(param_2 + 0xc);
    param7 = "5";
    if ((uVar2 & 1) == 0) {
      param7 = "0";
    }
    iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                     "[All rate] Set Path-%d Pow_idx: %s %d(%d.%s dB)\n",*(int *)(param_2 + 4),
                     pcVar3,uVar2,uVar2 >> 1,param7);
    uVar5 = uVar5 + iVar1;
  }
LAB_000ca4e2:
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
