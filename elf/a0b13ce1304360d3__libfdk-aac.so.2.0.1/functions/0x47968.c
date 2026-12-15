// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ee4c、FUN_000a4c20，操作全局量 LAB_0004799e、LAB_00047a2e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047968
// 地址：0x47968
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00047968(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
            undefined4 param_6,int param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  iVar4 = param_7 >> 3;
  if (param_3 == 2) {
    iVar2 = iVar4;
    if (param_4 != 2) {
      uVar5 = 8;
      goto LAB_0004799e;
    }
    uVar5 = 8;
LAB_00047a2e:
    iVar3 = param_7 * 3 >> 2;
  }
  else {
    uVar5 = 1;
    iVar2 = param_7;
    if (param_4 == 2) goto LAB_00047a2e;
    iVar3 = 0;
  }
  if (param_3 < 3) {
    if (param_3 < 1) {
      if (param_3 != 0) {
        return 0xffffffff;
      }
      iVar4 = param_7 - iVar3;
    }
    else {
    }
  }
  else {
    if (param_3 != 3) {
      return 0xffffffff;
    }
    iVar4 = param_7 - iVar3;
  }
LAB_0004799e:
  uVar1 = FUN_0009ee4c(iVar4,param_4);
  FUN_000a4c20(param_6,param_1,param_7,param_2,uVar5,iVar2,uVar1,iVar4,&local_38);
  iVar4 = (int)local_38;
  if ((param_3 == 2) &&
     ((((iVar4 != local_36 || (iVar4 != local_34)) || (iVar4 != local_32)) ||
      (((iVar4 != local_30 || (iVar4 != local_2e)) || ((iVar4 != local_2c || (local_2a != iVar4)))))
      ))) {
    return 0xffffffff;
  }
  *param_5 = param_4;
  *param_8 = iVar4;
  return 0;
}
