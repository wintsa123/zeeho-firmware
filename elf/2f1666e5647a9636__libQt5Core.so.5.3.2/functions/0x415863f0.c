// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415862ce、FUN_415862f6、FUN_41581eaa、FUN_41584ec0、FUN_41584efe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415863f0
// 地址：0x415863f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415863f0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_30;
  int local_2c [2];

  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      iVar1 = FUN_415862ce(param_2,param_1);
      if (iVar1 != 0) {
        FUN_415862f6(param_1,param_2);
      }
    }
    else {
      local_30 = param_1;
      local_2c[0] = param_2;
      if (param_5 < param_4) {
        iVar1 = param_4 / 2;
        FUN_41581eaa(&local_30,iVar1);
        local_2c[0] = FUN_41584ec0(param_2,param_3,local_30);
        iVar3 = local_2c[0] - param_2 >> 3;
      }
      else {
        iVar3 = param_5 / 2;
        FUN_41581eaa(local_2c,iVar3);
        local_30 = FUN_41584efe(param_1,param_2,local_2c[0]);
        iVar1 = local_30 - param_1 >> 3;
      }
      uVar2 = FUN_4158631a(local_30,param_2,local_2c[0],0);
      FUN_415863f0(param_1,local_30,uVar2,iVar1,iVar3,0);
      FUN_415863f0(uVar2,local_2c[0],param_3,param_4 - iVar1,param_5 - iVar3,0);
    }
  }
  return;
}
