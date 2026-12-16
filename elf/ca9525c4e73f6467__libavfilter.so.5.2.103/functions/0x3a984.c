// 功能：实现 avfilter_graph_get_filter：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avfilter_graph_get_filter
// 地址：0x3a984
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_get_filter(int param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    iVar2 = 0;
    piVar3 = (int *)(*(int *)(param_1 + 8) + -4);
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
      iVar2 = iVar2 + 1;
      __s2 = *(char **)(iVar4 + 8);
      if ((__s2 != (char *)0x0) && (iVar1 = strcmp(param_2,__s2), iVar1 == 0)) {
        return iVar4;
      }
    } while (iVar5 != iVar2);
  }
  return 0;
}
