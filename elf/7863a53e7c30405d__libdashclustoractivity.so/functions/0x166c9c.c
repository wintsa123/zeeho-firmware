// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0x166c9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<int>::QVector(int) */

int QVector<int>::QVector(int param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;

  if (in_r1 < 1) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(4,4,in_r1,0);
    iVar2 = *(int *)(iVar1 + 0xc);
    *(int *)param_1 = iVar1;
    *(int *)(iVar1 + 4) = in_r1;
    memset((void *)(iVar1 + iVar2),0,in_r1 << 2);
  }
  return param_1;
}
