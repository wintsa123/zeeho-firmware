// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、operator_new、FUN_4158e6ae、FUN_414d5462，根据条件分支处理。
// 名称：FUN_4158e770
// 地址：0x4158e770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158e770(QListData *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (**(uint **)param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append(param_1);
    puVar2 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)FUN_4158e6ae(param_1,0x7fffffff,1);
    puVar2 = operator_new(8);
  }
  *puVar2 = *param_2;
  FUN_414d5462();
  puVar2[1] = param_2[1];
  *puVar1 = puVar2;
  return;
}
