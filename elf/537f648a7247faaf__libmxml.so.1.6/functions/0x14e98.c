// 功能：实现 mxmlSetOpaque：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlSetOpaque
// 地址：0x14e98
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetOpaque(int *param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar2 = (int *)param_1[4], piVar2 != (int *)0x0)) && (*piVar2 == 2)) {
      param_1 = piVar2;
    }
    if ((*param_1 == 2) && (param_2 != (char *)0x0)) {
      if ((void *)param_1[6] != (void *)0x0) {
        free((void *)param_1[6]);
      }
      pcVar1 = strdup(param_2);
      param_1[6] = (int)pcVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
