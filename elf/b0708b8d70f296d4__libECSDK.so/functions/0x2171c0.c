// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_002171c0
// 地址：0x2171c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002171c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_24 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  uStack_14 = 0;
  local_30 = 5;
  if (*(code **)(*param_3 + 8) == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    uStack_2c = param_1;
    iVar1 = (**(code **)(*param_3 + 8))(param_3,&local_30);
    uVar2 = 0xffffffff;
    if (0 < iVar1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
