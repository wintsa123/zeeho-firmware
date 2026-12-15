// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d338、FUN_00042724、FUN_00032260、FUN_00043edc、FUN_0004264c，操作全局量 DAT_00099410、LAB_00044aa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000449d4
// 地址：0x449d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000449d4(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char local_39;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c [2];

  if (param_3 < 2) {
    uVar4 = 0;
  }
  else {
    iVar2 = *(uint *)(param_1 + 0x24) / 5 + 1;
    iVar1 = FUN_0007d338(param_3 - 2,iVar2,param_3,*(uint *)(param_1 + 0x24) * -0x33333333);
    iVar2 = iVar2 * iVar1;
    iVar1 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
    uVar4 = iVar2 + 2;
    if (uVar4 == iVar1 + 1U) {
      uVar4 = iVar2 + 3;
    }
  }
  if ((param_3 != uVar4) &&
     (iVar1 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20)), iVar1 + 1U != param_3)) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x38) + 0x24) == 0) {
      return 0x65;
    }
    iVar1 = FUN_00042724(param_1,param_3,&local_39,&local_38);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_39 == '\x01') {
      iVar1 = FUN_00032260(0xf137);
      return iVar1;
    }
    if (local_39 == '\x02') {
      if (param_4 != 0) {
        return 0;
      }
      iVar1 = FUN_00043edc(param_1,local_2c,&local_30,param_3,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_2c[0] != 0) {
        FUN_0004264c(*(undefined4 *)(local_2c[0] + 0x48));
      }
      goto LAB_00044aa0;
    }
    iVar1 = FUN_00042614(param_1,param_3,&local_30);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar5 = 2;
    uVar4 = param_2;
    if (param_4 != 0) {
      uVar4 = 0;
      uVar5 = 0;
    }
    do {
      iVar1 = FUN_00043edc(param_1,local_2c,&local_34,uVar4,uVar5);
      if (iVar1 != 0) {
        if (local_30 == 0) {
          return iVar1;
        }
        FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
        return iVar1;
      }
      if (local_2c[0] != 0) {
        FUN_0004264c(*(undefined4 *)(local_2c[0] + 0x48));
      }
    } while ((param_4 != 0) && (param_2 < local_34));
    iVar1 = FUN_000446e4(param_1,local_30,local_39,local_38,local_34,param_4);
    if (local_30 != 0) {
      FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (param_4 != 0) {
    return 0;
  }
LAB_00044aa0:
  iVar1 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
  uVar4 = iVar1 + 1;
  do {
    while( true ) {
      uVar3 = param_3 - 1;
      if (uVar4 != uVar3) break;
      param_3 = uVar4;
    }
    if (uVar3 < 2) {
      param_3 = 0;
    }
    else {
      iVar2 = *(uint *)(param_1 + 0x24) / 5 + 1;
      iVar1 = FUN_0007d338(param_3 - 3,iVar2);
      iVar2 = iVar2 * iVar1;
      param_3 = iVar2 + 2;
      if (uVar4 == param_3) {
        param_3 = iVar2 + 3;
      }
    }
  } while (uVar3 == param_3);
  *(uint *)(param_1 + 0x2c) = uVar3;
  *(undefined1 *)(param_1 + 0x13) = 1;
  return 0;
}
