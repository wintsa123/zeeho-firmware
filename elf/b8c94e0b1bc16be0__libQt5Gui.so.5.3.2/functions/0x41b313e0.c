// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34418，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b313e0
// 地址：0x41b313e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b313e0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if ((param_3 & 0xfffffffd) == 1) {
    while (param_2 != 0) {
      iVar1 = FUN_41b34418(param_1);
      if ((*(ushort *)(iVar1 + 0x28) & 0x380) == 0) {
        if (*(int *)(iVar1 + 0x14) - 0x2fU < 2) {
          return iVar2;
        }
      }
      else if (*(int *)(iVar1 + 0x14) != 0x2d) {
        return iVar2;
      }
      iVar2 = iVar2 + *(int *)(iVar1 + (param_3 + 0x1e) * 4 + 4);
      param_2 = *(int *)(iVar1 + 0xc);
    }
  }
  return iVar2;
}
