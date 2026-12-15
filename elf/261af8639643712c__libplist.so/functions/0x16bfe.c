// 功能：实现 node_list_remove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：node_list_remove
// 地址：0x16bfe
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int node_list_remove(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (iVar4 = param_1[2], iVar4 != 0)) {
    iVar1 = 0;
    for (piVar3 = (int *)*param_1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3 == param_2) {
        iVar2 = *piVar3;
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) {
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          *param_1 = iVar2;
        }
        else {
          *piVar3 = iVar2;
          if (iVar2 == 0) {
            param_1[1] = (int)piVar3;
          }
          else {
            *(int **)(iVar2 + 4) = piVar3;
          }
        }
        param_1[2] = iVar4 + -1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    }
  }
  return -1;
}
