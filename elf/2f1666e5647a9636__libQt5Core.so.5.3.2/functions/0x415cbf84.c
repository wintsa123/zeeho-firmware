// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QHashData::detach_helper、FUN_414d5546、QHashData::free_helper，操作全局量 LAB_4157bb10_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cbf84
// 地址：0x415cbf84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415cbf84(int *param_1,int *param_2)

{
  int iVar1;
  QHashData *this;
  int iVar2;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_414d5462(iVar1 + 8);
  this = (QHashData *)*param_1;
  if ((-1 < (int)((uint)(byte)this[0x20] << 0x1f)) && (1 < *(uint *)(this + 8))) {
    iVar1 = QHashData::detach_helper
                      (this,(_func_void_Node_ptr_void_ptr *)&LAB_4157bb10_1,FUN_4157bb32 + 1,0x10,4)
    ;
    iVar2 = FUN_414d5546(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((QHashData *)*param_1,FUN_4157bb32 + 1);
    }
    *param_1 = iVar1;
  }
  return param_1;
}
