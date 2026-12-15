// 功能：实现 mxmlSetText：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlSetText
// 地址：0x14f44
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetText(int *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar2 = (int *)param_1[4], piVar2 != (int *)0x0)) && (*piVar2 == 4)) {
      param_1 = piVar2;
    }
    if ((*param_1 == 4) && (param_3 != (char *)0x0)) {
      if ((void *)param_1[7] != (void *)0x0) {
        free((void *)param_1[7]);
      }
      param_1[6] = param_2;
      pcVar1 = strdup(param_3);
      param_1[7] = (int)pcVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
