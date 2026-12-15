// 功能：实现 xmlPopInputCallbacks：处理相关业务逻辑；操作全局量 DAT_000f6fcc、DAT_000f6ed8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlPopInputCallbacks
// 地址：0x51164
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlPopInputCallbacks(void)

{
  int iVar1;
  int iVar2;

  if ((DAT_000f6fcc == 0) || (DAT_000f6ed8 < 1)) {
    return -1;
  }
  iVar2 = DAT_000f6ed8 + -1;
  iVar1 = iVar2 * 0x10;
  DAT_000f6ed8 = iVar2;
  *(undefined4 *)(&DAT_000f6edc + iVar1) = 0;
  *(undefined4 *)(&DAT_000f6ee0 + iVar1) = 0;
  *(undefined4 *)(&DAT_000f6ee4 + iVar1) = 0;
  *(undefined4 *)(&DAT_000f6ee8 + iVar1) = 0;
  return iVar2;
}
