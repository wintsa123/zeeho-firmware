// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415628f8、FUN_414dc9cc、FUN_414d7bdc、FUN_414e5ca0、FUN_414dac86，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415614a8
// 地址：0x415614a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415614a8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *local_28;
  int iStack_24;
  int iStack_20;

  if (param_3 == -1) {
    *param_1 = QListData::shared_null;
  }
  else {
    iVar1 = param_3 * 0xe + *(int *)(param_2 + 4);
    local_28 = QListData::shared_null;
    iStack_24 = param_2;
    iStack_20 = param_3;
    if ((*(byte *)(iVar1 + 5) & 2) != 0) {
      iVar2 = (uint)*(byte *)(iVar1 + 0xb) * 0x10000 + (uint)*(byte *)(iVar1 + 10) * 0x1000000 +
              (uint)*(byte *)(iVar1 + 0xc) * 0x100 + (uint)*(byte *)(iVar1 + 0xd);
      iVar1 = (uint)*(byte *)(iVar1 + 7) * 0x10000 + (uint)*(byte *)(iVar1 + 6) * 0x1000000 +
              (uint)*(byte *)(iVar1 + 8) * 0x100 + (uint)*(byte *)(iVar1 + 9) + iVar2;
      for (; iVar2 < iVar1; iVar2 = iVar2 + 1) {
        FUN_415628f8(&iStack_24,param_2,iVar2);
        FUN_414dc9cc(&local_28,&iStack_24);
        FUN_414d7bdc(&iStack_24);
      }
    }
    FUN_414e5ca0(param_1,&local_28);
    FUN_414dac86(&local_28);
  }
  return param_1;
}
