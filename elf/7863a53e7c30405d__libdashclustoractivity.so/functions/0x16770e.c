// 功能：QList：移除指定元素。
// 名称：erase
// 地址：0x16770e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::erase(QList<_BTAddr>::iterator) */

undefined4 * QList<_BTAddr>::erase(undefined4 *param_1,void **param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = *param_2;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    iVar4 = *param_3;
    begin();
    *param_3 = (int)param_2 + (iVar4 - (int)(puVar2 + uVar3 + 4));
  }
  if (*(void **)*param_3 != (void *)0x0) {
    operator_delete(*(void **)*param_3,6);
  }
  uVar1 = QListData::erase(param_2);
  *param_1 = uVar1;
  return param_1;
}
