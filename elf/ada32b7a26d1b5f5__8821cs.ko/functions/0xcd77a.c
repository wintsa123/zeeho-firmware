// 功能：实现 phydm_shift_txagc：处理相关业务逻辑；调用 snprintf、phydm_api_get_txagc、phydm_api_set_txagc、phydm_api_shift_txagc、d，使用字符串 "Write path-%d fail "，并访问全局量 LAB_000cd812，根据条件分支处理。
// 名称：phydm_shift_txagc
// 地址：0xcd77a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_shift_txagc(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  size_t param1;
  uint uVar2;
  char *param4;
  char *param7;
  uint param3;
  char cVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x3fef080) == 0) {
    return;
  }
  uVar4 = *param_3;
  uVar5 = *param_5;
  param3 = *(uint *)(param_2 + 4);
  if (*(byte *)(param_1 + 0x90) <= param3) {
    if (uVar4 < uVar5) {
      snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"Write path-%d fail\n",param3);
      return;
    }
    return;
  }
  if (*(char *)(param_2 + 8) == '\0') {
    if ((uVar2 & 0x82000) == 0) {
      if ((uVar2 & 0x80) == 0) {
        if ((uVar2 & 0x21000) == 0) {
          if ((uVar2 & 0x334c000) == 0) {
            if ((uVar2 & 0xc00000) != 0) {
              uVar2 = 0;
              do {
                iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
                phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
                uVar2 = uVar2 + 1;
              } while (uVar2 != 0x14);
            }
          }
          else {
            phydm_api_shift_txagc(param_1,*(undefined4 *)(param_2 + 0xc),param3,0);
          }
        }
        else {
          uVar2 = 0;
          do {
            iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
            phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
            uVar2 = uVar2 + 1;
          } while (uVar2 != 0x1c);
        }
      }
      else {
        uVar2 = 0;
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
          phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0x1c);
        cVar3 = ',';
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,cVar3);
          phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,cVar3,1);
          cVar3 = cVar3 + '\x01';
        } while (cVar3 != '@');
      }
    }
    else {
      uVar2 = 0;
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,uVar2 & 0xff,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x14);
      cVar3 = ',';
      do {
        iVar1 = phydm_api_get_txagc(param_1,param3,cVar3);
        phydm_api_set_txagc(param_1,iVar1 - *(int *)(param_2 + 0xc),param3,cVar3,1);
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '6');
    }
LAB_000cd812:
    if (uVar5 <= uVar4) goto LAB_000cd86e;
    param1 = uVar5 - uVar4;
    param3 = *(uint *)(param_2 + 4);
    param4 = "+";
    if (*(int *)(param_2 + 8) == 0) {
      param4 = "-";
    }
  }
  else {
    if (*(char *)(param_2 + 8) == '\x01') {
      if ((uVar2 & 0x82000) == 0) {
        if ((uVar2 & 0x80) == 0) {
          if ((uVar2 & 0x21000) == 0) {
            if ((uVar2 & 0xc00000) == 0) {
              if ((uVar2 & 0x3344000) == 0) goto LAB_000cd97e;
              phydm_api_shift_txagc(param_1,*(undefined4 *)(param_2 + 0xc),param3,1);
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
          cVar3 = ',';
          do {
            iVar1 = phydm_api_get_txagc(param_1,param3,cVar3);
            phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,cVar3,1);
            cVar3 = cVar3 + '\x01';
          } while (cVar3 != '@');
        }
      }
      else {
        uVar2 = 0;
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,uVar2 & 0xff);
          phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,uVar2 & 0xff,1);
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0x14);
        cVar3 = ',';
        do {
          iVar1 = phydm_api_get_txagc(param_1,param3,cVar3);
          phydm_api_set_txagc(param_1,*(int *)(param_2 + 0xc) + iVar1,param3,cVar3,1);
          cVar3 = cVar3 + '\x01';
        } while (cVar3 != '6');
      }
      goto LAB_000cd812;
    }
LAB_000cd97e:
    if (uVar5 <= uVar4) goto LAB_000cd86e;
    param1 = uVar5 - uVar4;
    param4 = "+";
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  param7 = "5";
  if ((uVar2 & 1) == 0) {
    param7 = "0";
  }
  iVar1 = snprintf((char *)(param_4 + uVar4),param1,
                   "[All rate] Set Path-%d Pow_idx: %s %d(%d.%s dB)\n",param3,param4,uVar2,
                   uVar2 >> 1,param7);
  uVar4 = uVar4 + iVar1;
LAB_000cd86e:
  *param_3 = uVar4;
  *param_5 = uVar5;
  return;
}
