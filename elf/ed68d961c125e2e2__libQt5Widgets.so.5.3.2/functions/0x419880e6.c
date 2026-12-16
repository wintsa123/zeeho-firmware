// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986a98、QListData::append、FUN_41988048，根据条件分支处理。
// 名称：FUN_419880e6
// 地址：0x419880e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419880e6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(uint *)*param_1 < 2) {
    FUN_41986a98(&local_14);
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = local_14;
  }
  else {
    uVar1 = FUN_41988048(param_1,0x7fffffff,1,*(uint *)*param_1,param_1);
    FUN_41986a98(uVar1,param_2);
  }
  return;
}
