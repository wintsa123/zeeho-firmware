// 功能：实现 xmlStrcasecmp：处理相关业务逻辑；操作全局量 DAT_000b3648，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrcasecmp
// 地址：0x6f69c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrcasecmp(byte *param_1,byte *param_2)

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
      if ((uint)(byte)(&DAT_000b3648)[*param_1] - (uint)(byte)(&DAT_000b3648)[*param_2] != 0) {
        return (uint)(byte)(&DAT_000b3648)[*param_1] - (uint)(byte)(&DAT_000b3648)[*param_2];
      }
      iVar1 = 0;
      param_1 = param_1 + 1;
    } while (*param_2 != 0);
  }
  return iVar1;
}
