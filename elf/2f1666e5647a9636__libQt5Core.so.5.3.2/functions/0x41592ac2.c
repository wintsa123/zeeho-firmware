// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159267e、FUN_415927e8、FUN_41592c16、FUN_415929da，操作全局量 LAB_41592ae8、LAB_41592be2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41592ac2
// 地址：0x41592ac2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41592ac2(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uStack_1c;
  int iStack_18;

  uVar4 = 0;
  pbVar5 = *(byte **)(param_1 + 4);
  *param_2 = 0;
  pbVar6 = pbVar5 + 1;
  *(byte **)(param_1 + 4) = pbVar6;
  bVar1 = *pbVar5;
  if (bVar1 == 0x66) {
    if ((((4 < *(int *)(param_1 + 8) - (int)pbVar6) &&
         (*(byte **)(param_1 + 4) = pbVar5 + 2, pbVar5[1] == 0x61)) &&
        (*(byte **)(param_1 + 4) = pbVar5 + 3, pbVar5[2] == 0x6c)) &&
       ((*(byte **)(param_1 + 4) = pbVar5 + 4, pbVar5[3] == 0x73 &&
        (*(byte **)(param_1 + 4) = pbVar5 + 5, pbVar5[4] == 0x65)))) {
      *param_2 = 1;
      return 1;
    }
  }
  else {
    uStack_1c = param_2;
    iStack_18 = param_3;
    if (bVar1 < 0x67) {
      if (bVar1 != 0x5b) {
        if (bVar1 == 0x5d) {
          uVar3 = 0xb;
        }
        else {
          if (bVar1 != 0x22) {
LAB_41592ae8:
            *(byte **)(param_1 + 4) = pbVar5;
            iVar2 = FUN_4159267e(param_1,param_2);
            return iVar2;
          }
          *param_2 = 3;
          param_3 = *(int *)(param_1 + 0x14) - param_3;
          if (param_3 < 0x7ffffff) {
            uVar4 = param_3 * 0x20 | 3;
            *param_2 = uVar4;
            iVar2 = FUN_415927e8(param_1,(int)&uStack_1c + 3,uVar4,0,param_1);
            if (iVar2 == 0) {
              return 0;
            }
            *param_2 = *param_2 & 0xfffffff7 | ((uint)uStack_1c >> 0x18) << 3;
            return iVar2;
          }
          uVar3 = 0xd;
        }
        *(undefined4 *)(param_1 + 0x1c) = uVar3;
        return 0;
      }
      *param_2 = 4;
      param_3 = *(int *)(param_1 + 0x14) - param_3;
      if (param_3 < 0x7ffffff) {
        *param_2 = param_3 * 0x20 | 4;
        iVar2 = FUN_41592c16();
        return iVar2;
      }
LAB_41592be2:
      uVar3 = 0xd;
      goto LAB_41592b0a;
    }
    if (bVar1 == 0x74) {
      if (((3 < *(int *)(param_1 + 8) - (int)pbVar6) &&
          (*(byte **)(param_1 + 4) = pbVar5 + 2, pbVar5[1] == 0x72)) &&
         ((*(byte **)(param_1 + 4) = pbVar5 + 3, pbVar5[2] == 0x75 &&
          (*(byte **)(param_1 + 4) = pbVar5 + 4, pbVar5[3] == 0x65)))) {
        uVar4 = 0x21;
LAB_41592b2e:
        *param_2 = uVar4;
        return 1;
      }
    }
    else {
      if (bVar1 == 0x7b) {
        *param_2 = 5;
        param_3 = *(int *)(param_1 + 0x14) - param_3;
        if (param_3 < 0x7ffffff) {
          *param_2 = param_3 * 0x20 | 5;
          iVar2 = FUN_415929da();
          return iVar2;
        }
        goto LAB_41592be2;
      }
      if (bVar1 != 0x6e) goto LAB_41592ae8;
      if ((((3 < *(int *)(param_1 + 8) - (int)pbVar6) &&
           (*(byte **)(param_1 + 4) = pbVar5 + 2, pbVar5[1] == 0x75)) &&
          (*(byte **)(param_1 + 4) = pbVar5 + 3, pbVar5[2] == 0x6c)) &&
         (*(byte **)(param_1 + 4) = pbVar5 + 4, pbVar5[3] == 0x6c)) goto LAB_41592b2e;
    }
  }
  uVar3 = 5;
LAB_41592b0a:
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return 0;
}
