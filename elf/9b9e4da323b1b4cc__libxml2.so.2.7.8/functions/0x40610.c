// 功能：实现 xmlSplitQName3：复制、移动或整理数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlSplitQName3
// 地址：0x40610
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlSplitQName3(char *param_1,int *param_2)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((param_2 != (int *)0x0) && (*param_1 != ':')) {
    iVar1 = 0;
    while (param_1[iVar1] != '\0') {
      if (param_1[iVar1] == ':') {
        *param_2 = iVar1;
        return param_1 + iVar1 + 1;
      }
      iVar1 = iVar1 + 1;
    }
  }
  return (char *)0x0;
}
