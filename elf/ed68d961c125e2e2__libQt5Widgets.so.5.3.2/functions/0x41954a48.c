// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_4186e0b6、QHashData::free_helper、FUN_41954a00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41954a48
// 地址：0x41954a48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41954a48(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (*param_1 != param_2) {
    FUN_4186dff2(param_2 + 8);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    bVar1 = *(byte *)(param_2 + 0x20);
    *param_1 = param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_41954a00(param_1);
    }
  }
  return param_1;
}
