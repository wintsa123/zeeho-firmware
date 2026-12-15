// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::insert、FUN_4187849a，根据条件分支处理。
// 名称：FUN_41878538
// 地址：0x41878538
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41878538(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_3;
    puVar1 = (undefined4 *)QListData::insert((int)param_1);
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_4187849a(param_1,param_2,1);
    *puVar1 = *param_3;
  }
  return;
}
