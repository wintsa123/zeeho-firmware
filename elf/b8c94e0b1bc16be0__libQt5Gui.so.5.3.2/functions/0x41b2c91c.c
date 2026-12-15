// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、FUN_41ad6ab4、QHashData::free_helper、QHashData::detach_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2c91c
// 地址：0x41b2c91c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b2c91c(int *param_1,_func_void_Node_ptr_void_ptr *param_2)

{
  code cVar1;
  int iVar2;
  int iVar3;

  if ((_func_void_Node_ptr_void_ptr *)*param_1 != param_2) {
    FUN_41ad6a76(param_2 + 8);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    cVar1 = param_2[0x20];
    *param_1 = (int)param_2;
    if (-1 < (int)((uint)(byte)cVar1 << 0x1f)) {
      iVar2 = QHashData::detach_helper(param_2,FUN_41b2d3b2 + 1,(int)(FUN_41b2cb8a + 1),0x18);
      iVar3 = FUN_41ad6ab4(*param_1 + 8);
      if (iVar3 == 0) {
        QHashData::free_helper((_func_void_Node_ptr *)*param_1);
      }
      *param_1 = iVar2;
    }
  }
  return param_1;
}
