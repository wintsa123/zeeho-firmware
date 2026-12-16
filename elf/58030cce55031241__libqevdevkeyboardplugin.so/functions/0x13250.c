// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012938、QListData::append、FUN_00012ba0，根据条件分支处理。
// 名称：FUN_00013250
// 地址：0x13250
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013250(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    FUN_00012938(uVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
    return;
  }
  puVar1 = (undefined4 *)FUN_00012ba0(param_1,0x7fffffff,1);
  uVar2 = *param_2;
  *puVar1 = uVar2;
  FUN_00012938(uVar2);
  return;
}
