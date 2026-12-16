// 功能：实现 xmlXPathNodeSetRemove：清理、释放相关资源或注销对象；调用 xmlXPathNodeSetFreeNs，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNodeSetRemove
// 地址：0x6a700
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetRemove(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (param_2 < iVar2) {
    iVar5 = param_1[2];
    iVar1 = *(int *)(iVar5 + param_2 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x12)) {
      xmlXPathNodeSetFreeNs();
      iVar2 = *param_1;
      iVar5 = param_1[2];
    }
    iVar1 = iVar2 + -1;
    *param_1 = iVar1;
    if (param_2 < iVar1) {
      puVar3 = (undefined4 *)(iVar5 + param_2 * 4);
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = puVar3[1];
        puVar3 = puVar4;
      } while ((undefined4 *)(iVar5 + -4 + iVar2 * 4) != puVar4);
    }
    *(undefined4 *)(iVar5 + iVar1 * 4) = 0;
  }
  return;
}
