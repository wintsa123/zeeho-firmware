// 功能：实现 direct_file_seek_to：处理相关业务逻辑；调用 lseek、__errno_location、errno2result，根据条件分支处理，返回处理结果。
// 名称：direct_file_seek_to
// 地址：0x1f86c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_seek_to(int *param_1,__off_t param_2)

{
  undefined4 uVar1;
  __off_t _Var2;
  int *piVar3;

  _Var2 = lseek(*param_1,param_2,0);
  if (_Var2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
