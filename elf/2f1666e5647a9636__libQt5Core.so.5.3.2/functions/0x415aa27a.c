// 功能：实现 qFlagLocation：处理相关业务逻辑；调用 FUN_414e1770，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qFlagLocation
// 地址：0x415aa27a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFlagLocation(char const*) */

char * qFlagLocation(char *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_414e1770(0);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x30);
    *(uint *)(iVar1 + 0x30) = uVar2 + 1;
    *(char **)(iVar1 + (uVar2 & 1) * 4 + 0x34) = param_1;
  }
  return param_1;
}
