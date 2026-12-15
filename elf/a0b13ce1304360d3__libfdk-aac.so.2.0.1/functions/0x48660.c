// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050404、FUN_00048f8c，操作全局量 LAB_00048670，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048660
// 地址：0x48660
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048660(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  if (param_1 == (uint *)0x0) {
    return 0xffffd8f2;
  }
  uVar3 = *param_1;
  if (uVar3 == 0xffffffff) {
    *param_1 = param_2;
    if ((int)(param_1[1] << 0x1f) < 0) {
      iVar1 = FUN_00050404(param_1[4]);
      if (iVar1 != 0) {
        return 0xffffd8f0;
      }
      param_1[5] = 1;
      uVar3 = *param_1;
      if ((param_1[1] & 2) == 0) goto LAB_00048670;
    }
    else {
      if (-1 < (int)(param_1[1] << 0x1e)) {
        return 0;
      }
      uVar3 = param_2;
    }
    if (uVar3 == 0xffffff9e) {
      uVar4 = 3;
      uVar2 = 0;
    }
    else if ((int)uVar3 < -0x61) {
      if (uVar3 == 0xffffff9c) {
        uVar4 = 0;
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        if (uVar3 == 0xffffff9d) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    else if ((int)uVar3 < 2) {
      uVar4 = 0;
      uVar2 = ~uVar3 >> 0x1f;
    }
    else if (uVar3 == 2) {
      uVar4 = 3;
      uVar2 = 1;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
    }
    iVar1 = FUN_00048f8c(param_1[3],0,uVar2,uVar4,param_4);
    if (iVar1 != 0) {
      return 0xffffd8f0;
    }
    uVar3 = *param_1;
  }
LAB_00048670:
  if (param_2 == uVar3) {
    return 0;
  }
  return 0xffffd8f0;
}
