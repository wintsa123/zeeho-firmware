// 功能：实现 xmlPopInputCallbacks：处理相关业务逻辑；操作全局量 DAT_000d6e1c、DAT_000d6e20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlPopInputCallbacks
// 地址：0x47f2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlPopInputCallbacks(void)

{
  int iVar1;
  int iVar2;

  if ((DAT_000d6e1c == 0) || (DAT_000d6e20 < 1)) {
    return -1;
  }
  iVar2 = DAT_000d6e20 + -1;
  iVar1 = iVar2 * 0x10;
  DAT_000d6e20 = iVar2;
  *(undefined4 *)(&DAT_000d6e24 + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e28 + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e2c + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e30 + iVar1) = 0;
  return iVar2;
}
