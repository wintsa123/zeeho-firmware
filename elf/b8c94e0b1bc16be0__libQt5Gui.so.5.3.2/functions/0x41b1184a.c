// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41b117d2、operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b1184a
// 地址：0x41b1184a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1184a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b117d2(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
  }
  puVar2 = operator_new(6);
  *puVar2 = *param_2;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
  *puVar1 = puVar2;
  return;
}
