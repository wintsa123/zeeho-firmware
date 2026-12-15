// 功能：实现 mbedtls_cipher_update：设置、写入或发送数据；调用 FUN_0002c230、FUN_00038594、memcpy，操作全局量 LAB_0002c602、LAB_0002c550，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_cipher_update
// 地址：0x2c494
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_cipher_update(int *param_1,void *param_2,uint param_3,void *param_4,uint *param_5)

{
  uint uVar1;
  int extraout_r1;
  size_t extraout_r1_00;
  uint extraout_r2;
  uint uVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  void *local_2c;

  if (((param_1 == (int *)0x0) || (iVar3 = *param_1, iVar3 == 0)) || (param_5 == (uint *)0x0)) {
    return -0x6100;
  }
  *param_5 = 0;
  uVar1 = FUN_0002c230();
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == 1) {
    if (uVar1 == extraout_r2) {
      iVar3 = *(int *)(iVar3 + 0x1c);
      *param_5 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0002c4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (**(code **)(iVar3 + 4))(param_1[0xf],param_1[2],param_2,param_4);
      return iVar3;
    }
    return -0x6280;
  }
  if (uVar1 == 0) {
    return -0x6380;
  }
  if (param_2 == param_4) {
    if (param_1[9] != 0) {
      return -0x6100;
    }
    FUN_00038594(extraout_r2,uVar1);
    if (extraout_r1 != 0) {
      return -0x6100;
    }
  }
  if (iVar4 != 2) {
    if (iVar4 != 3) {
      return -0x6080;
    }
    iVar3 = (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))
                      (param_1[0xf],param_1[2],param_3,param_1 + 9,param_1 + 10,param_2,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    goto LAB_0002c602;
  }
  iVar3 = param_1[9];
  if (param_1[2] == 0) {
    uVar2 = uVar1 - iVar3;
    if (param_1[3] == 0) goto LAB_0002c550;
    if (param_3 <= uVar2) goto LAB_0002c530;
  }
  else if (param_1[2] == 1) {
    uVar2 = uVar1 - iVar3;
LAB_0002c550:
    if (param_3 < uVar2) {
LAB_0002c530:
      memcpy((void *)(iVar3 + 0x14 + (int)param_1),param_2,param_3);
      param_1[9] = param_1[9] + param_3;
      return 0;
    }
  }
  local_2c = param_2;
  if (iVar3 != 0) {
    memcpy((void *)(iVar3 + 0x14 + (int)param_1),param_2,uVar1 - iVar3);
    iVar4 = (**(code **)(*(int *)(*param_1 + 0x1c) + 8))
                      (param_1[0xf],param_1[2],uVar1,param_1 + 10,param_1 + 5,param_4);
    if (iVar4 != 0) {
      return iVar4;
    }
    param_4 = (void *)((int)param_4 + uVar1);
    param_3 = (param_3 + iVar3) - uVar1;
    *param_5 = *param_5 + uVar1;
    param_1[9] = 0;
    local_2c = (void *)((int)param_2 + (uVar1 - iVar3));
  }
  if (param_3 == 0) {
    return 0;
  }
  FUN_00038594(param_3,uVar1);
  __n = extraout_r1_00;
  if (((extraout_r1_00 == 0) && (__n = extraout_r1_00, param_1[2] == 0)) &&
     (__n = extraout_r1_00, param_1[3] != 0)) {
    __n = uVar1;
  }
  iVar3 = param_3 - __n;
  memcpy(param_1 + 5,(void *)((int)local_2c + iVar3),__n);
  param_1[9] = param_1[9] + __n;
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = (**(code **)(*(int *)(*param_1 + 0x1c) + 8))
                    (param_1[0xf],param_1[2],iVar3,param_1 + 10,local_2c,param_4);
  if (iVar4 != 0) {
    return iVar4;
  }
  param_3 = iVar3 + *param_5;
LAB_0002c602:
  *param_5 = param_3;
  return 0;
}
