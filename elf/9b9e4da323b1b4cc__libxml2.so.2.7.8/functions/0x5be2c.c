// 功能：实现 xmlXPathNodeSetDel：设置、写入或发送数据；调用 xmlXPathNodeSetFreeNs，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNodeSetDel
// 地址：0x5be2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetDel(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    for (iVar3 = 0; iVar3 < *param_1; iVar3 = iVar3 + 1) {
      if (param_2 == *(int *)(param_1[2] + iVar3 * 4)) {
        if (*(int *)(param_2 + 4) == 0x12) {
          xmlXPathNodeSetFreeNs();
        }
        iVar1 = param_1[2];
        iVar2 = *param_1 + -1;
        *param_1 = iVar2;
        while (iVar3 < iVar2) {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar1 + iVar3 * 4 + -4) = *(undefined4 *)(iVar1 + iVar3 * 4);
        }
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        return;
      }
    }
  }
  return;
}
