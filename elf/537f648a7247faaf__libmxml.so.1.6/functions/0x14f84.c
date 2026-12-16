// 功能：实现 mxmlSetTextf：设置、写入或发送数据；调用 free、_mxml_strdupf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlSetTextf
// 地址：0x14f84
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetTextf(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar2 = (int *)param_1[4], piVar2 != (int *)0x0)) && (*piVar2 == 4)) {
      param_1 = piVar2;
    }
    if ((*param_1 == 4) && (param_3 != 0)) {
      if ((void *)param_1[7] != (void *)0x0) {
        free((void *)param_1[7]);
      }
      param_1[6] = param_2;
      iVar1 = _mxml_strdupf(param_3);
      param_1[7] = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
