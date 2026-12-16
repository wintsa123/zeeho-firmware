// 功能：实现 compressEvent：转换、编码或序列化数据；调用 QCoreApplication::compressEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：compressEvent
// 地址：0x41599d20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::compressEvent(QEvent*, QObject*, QPostEventList*) */

undefined4 __thiscall
QCoreApplication::compressEvent
          (QCoreApplication *this,QEvent *param_1,QObject *param_2,QPostEventList *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((*(ushort *)(param_1 + 8) & 0xffdf) == 0x14) && (0 < *(int *)(*(int *)(param_2 + 4) + 0x14)))
  {
    iVar1 = *(int *)param_3;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
      iVar3 = iVar2 * 0xc + *(int *)(iVar1 + 0xc);
      if (((*(QObject **)(iVar1 + iVar3) == param_2) &&
          (iVar3 = *(int *)(iVar1 + iVar3 + 4), iVar3 != 0)) &&
         (*(ushort *)(iVar3 + 8) == *(ushort *)(param_1 + 8))) {
        (**(code **)(*(int *)param_1 + 4))();
        return 1;
      }
    }
  }
  return 0;
}
