// 功能：实现 direct_file_dup：处理相关业务逻辑；调用 dup、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_file_dup
// 地址：0x1f94c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_dup(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_2;
  param_1[1] = 0;
  iVar2 = dup(iVar2);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  *param_1 = iVar2;
  return 0;
}
