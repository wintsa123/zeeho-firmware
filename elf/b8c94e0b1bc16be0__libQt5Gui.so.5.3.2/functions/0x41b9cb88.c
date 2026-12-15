// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9cad8、LZCOUNT、FUN_41b9c81a、FUN_41b9c7d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9cb88
// 地址：0x41b9cb88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9cb88(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_41b9cad8(param_1,param_2,(0x1f - LZCOUNT((param_2 - param_1 >> 2) * -0x33333333)) * 2,
                 param_3);
    if (param_2 - param_1 < 0x141) {
      FUN_41b9c81a(param_1,param_2,param_3);
      return;
    }
    iVar1 = param_1 + 0x140;
    FUN_41b9c81a(param_1,iVar1,param_3);
    for (; param_2 != iVar1; iVar1 = iVar1 + 0x14) {
      FUN_41b9c7d0(iVar1,param_3);
    }
  }
  return;
}
