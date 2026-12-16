// 功能：实现 xmlXPtrLocationSetRemove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrLocationSetRemove
// 地址：0x7464c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetRemove(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == (int *)0x0) || (iVar4 = *param_1, iVar4 <= param_2)) {
    return;
  }
  iVar5 = iVar4 + -1;
  *param_1 = iVar5;
  iVar1 = param_1[2];
  if (param_2 < iVar5) {
    puVar2 = (undefined4 *)(iVar1 + param_2 * 4);
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = puVar2[1];
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)(iVar1 + -4 + iVar4 * 4));
  }
  *(undefined4 *)(iVar1 + iVar5 * 4) = 0;
  return;
}
