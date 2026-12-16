// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20910
// 地址：0x41e20910
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off_t FUN_41e20910(int *param_1)

{
  __off_t _Var1;
  int *piVar2;

  piVar2 = (int *)param_1[3];
  _Var1 = lseek(*piVar2,0,1);
  if (_Var1 != -1) {
    if (*param_1 == 0) {
      return _Var1 + (piVar2[4] - piVar2[3]);
    }
    if (*param_1 == 1) {
      _Var1 = _Var1 - (piVar2[0xc] - piVar2[0xb]);
    }
    else {
      _Var1 = -1;
    }
  }
  return _Var1;
}
