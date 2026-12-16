// 功能：实现 _M_write：设置、写入或发送数据；调用 std::ostream::_M_write、ios::clear，根据条件分支处理，返回处理结果。
// 名称：_M_write
// 地址：0x41cfdcd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::_M_write(char const*, int) */

void __thiscall std::ostream::_M_write(ostream *this,char *param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x30))();
  if (param_2 == iVar1) {
    return;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
  return;
}
