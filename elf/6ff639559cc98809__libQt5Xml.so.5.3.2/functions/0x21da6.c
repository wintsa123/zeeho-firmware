// 功能：实现 thunk_FUN_00021d8c：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_00021d8c
// 地址：0x21da6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

bool thunk_FUN_00021d8c(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
