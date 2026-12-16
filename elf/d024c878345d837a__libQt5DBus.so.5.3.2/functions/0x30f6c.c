// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_00030ef4、operator_new、FUN_00022ea8，根据条件分支处理。
// 名称：FUN_00030f6c
// 地址：0x30f6c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00030f6c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::append();
  }
  else {
    puVar2 = (undefined4 *)FUN_00030ef4(param_1,0x7fffffff,1);
  }
  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  FUN_00022ea8();
  puVar1[1] = param_2[1];
  FUN_00022ea8();
  *puVar2 = puVar1;
  return;
}
