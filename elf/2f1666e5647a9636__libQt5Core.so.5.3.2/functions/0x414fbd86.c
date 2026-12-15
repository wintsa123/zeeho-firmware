// 功能：实现 qHash：处理相关业务逻辑；包含循环遍历，返回处理结果。
// 名称：qHash
// 地址：0x414fbd86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QString const&, unsigned int) */

uint qHash(QString *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;

  iVar2 = *(int *)param_1;
  puVar3 = (ushort *)(iVar2 + *(int *)(iVar2 + 0xc));
  for (iVar1 = 0; iVar1 < *(int *)(iVar2 + 4); iVar1 = iVar1 + 1) {
    param_2 = param_2 * 0x1f + (uint)*puVar3;
    puVar3 = puVar3 + 1;
  }
  return param_2;
}
