// 功能：实现 xmlListSort：复制、移动或整理数据；调用 xmlListDup、xmlListClear、xmlListMerge、FUN_000500b0，根据条件分支处理，读写参数对象字段。
// 名称：xmlListSort
// 地址：0x50338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListSort(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (((int *)*param_1 == *(int **)*param_1) || (iVar1 = xmlListDup(), iVar1 == 0)) {
    return;
  }
  xmlListClear(param_1);
  xmlListMerge(param_1,iVar1);
  FUN_000500b0(iVar1);
  return;
}
