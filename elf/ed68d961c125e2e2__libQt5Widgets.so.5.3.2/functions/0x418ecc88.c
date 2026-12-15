// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_418ecc10、operator_new、FUN_41873a42，根据条件分支处理。
// 名称：FUN_418ecc88
// 地址：0x418ecc88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ecc88(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_418ecc10(param_1,0x7fffffff,1);
  }
  pvVar2 = operator_new(8);
  FUN_41873a42(pvVar2,param_2);
  *puVar1 = pvVar2;
  return;
}
