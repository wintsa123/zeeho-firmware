// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001212c、QListData::append、FUN_000121ca，根据条件分支处理。
// 名称：FUN_00012ff8
// 地址：0x12ff8
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012ff8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    FUN_0001212c(uVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
    return;
  }
  puVar1 = (undefined4 *)FUN_000121ca(param_1,0x7fffffff,1);
  uVar2 = *param_2;
  *puVar1 = uVar2;
  FUN_0001212c(uVar2);
  return;
}
