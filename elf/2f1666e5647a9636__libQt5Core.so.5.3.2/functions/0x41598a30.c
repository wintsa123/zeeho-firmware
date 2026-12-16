// 功能：实现 filterNativeEvent：处理相关业务逻辑；调用 QAbstractEventDispatcher::filterNativeEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filterNativeEvent
// 地址：0x41598a30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::filterNativeEvent(QByteArray const&, void*, long*) */

int __thiscall
QAbstractEventDispatcher::filterNativeEvent
          (QAbstractEventDispatcher *this,QByteArray *param_1,void *param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar5 + 0x40) + 0xc) != *(int *)(*(int *)(iVar5 + 0x40) + 8)) {
    iVar3 = *(int *)(iVar5 + 0x20);
    iVar4 = 0;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    while( true ) {
      iVar2 = *(int *)(iVar5 + 0x40);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) break;
      piVar1 = *(int **)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10);
      if ((piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2,param_3), iVar2 != 0)) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    }
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
  }
  return 0;
}
