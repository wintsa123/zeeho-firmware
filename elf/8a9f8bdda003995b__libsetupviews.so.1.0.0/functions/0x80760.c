// 功能：TouchCalibration::destoryList：遍历并销毁标签列表中的每个 QLabel 对象，清空列表后析构 QList<QLabel*>。
// 名称：destoryList
// 地址：0x80760
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::destoryList() */

void TouchCalibration::destoryList(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;
  int local_14;

  iVar2 = 0;
  while( true ) {
    local_14 = *(int *)(in_r0 + 0x30);
    if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar2) break;
    piVar1 = *(int **)(local_14 + (*(int *)(local_14 + 8) + iVar2) * 4 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    iVar2 = iVar2 + 1;
  }
  *(undefined4 **)(in_r0 + 0x30) = &QListData::shared_null;
  QList<QLabel*>::~QList((QList<QLabel*> *)&local_14);
  return;
}
