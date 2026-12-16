// 功能：实现 xmlXPtrLocationSetDel：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrLocationSetDel
// 地址：0x64324
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetDel(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    for (iVar3 = 0; iVar3 < *param_1; iVar3 = iVar3 + 1) {
      iVar4 = param_1[2];
      if (param_2 == *(int *)(iVar4 + iVar3 * 4)) {
        iVar2 = *param_1 + -1;
        *param_1 = iVar2;
        puVar1 = (undefined4 *)(iVar4 + iVar3 * 4);
        for (; iVar3 < iVar2; iVar3 = iVar3 + 1) {
          *puVar1 = puVar1[1];
          puVar1 = puVar1 + 1;
        }
        *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
        return;
      }
    }
  }
  return;
}
