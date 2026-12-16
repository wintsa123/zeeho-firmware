// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、QListData::append、FUN_0002b15e，根据条件分支处理。
// 名称：FUN_0002b1d6
// 地址：0x2b1d6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002b1d6(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    FUN_00022ea8(uVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
    return;
  }
  puVar1 = (undefined4 *)FUN_0002b15e(param_1,0x7fffffff,1);
  uVar2 = *param_2;
  *puVar1 = uVar2;
  FUN_00022ea8(uVar2);
  return;
}
