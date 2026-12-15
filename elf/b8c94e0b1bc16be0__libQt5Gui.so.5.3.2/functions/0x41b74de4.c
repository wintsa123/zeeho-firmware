// 功能：实现 qt_memrotate180：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate180
// 地址：0x41b74de4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate180(unsigned short const*, int, int, int, unsigned short*, int) */

void qt_memrotate180(ushort *param_1,int param_2,int param_3,int param_4,ushort *param_5,int param_6
                    )

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;

  iVar2 = param_3 + -1;
  iVar4 = 0;
  puVar1 = (ushort *)(iVar2 * param_4 + (int)param_1);
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    puVar5 = (ushort *)((int)param_5 + iVar4);
    iVar3 = param_2;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *puVar5 = puVar1[iVar3];
      puVar5 = puVar5 + 1;
    }
    puVar1 = (ushort *)((int)puVar1 - param_4);
    iVar4 = iVar4 + param_6;
  }
  return;
}
