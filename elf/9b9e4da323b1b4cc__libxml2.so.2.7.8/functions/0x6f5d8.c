// 功能：实现 xmlStrcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlStrcmp
// 地址：0x6f5d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrcmp(byte *param_1,byte *param_2)

{
  int iVar1;

  if (param_1 == param_2) {
    iVar1 = 0;
  }
  else if (param_1 == (byte *)0x0) {
    iVar1 = -1;
  }
  else if (param_2 == (byte *)0x0) {
    iVar1 = 1;
  }
  else {
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      iVar1 = (uint)*param_1 - (uint)*param_2;
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      param_1 = param_1 + 1;
    } while (*param_2 != 0);
  }
  return iVar1;
}
