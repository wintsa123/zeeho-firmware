// 功能：实现 IDirectFB_SetAppFocus：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac，返回处理结果。
// 名称：IDirectFB_SetAppFocus
// 地址：0x36c54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFB_SetAppFocus(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  *(bool *)(*param_1 + 0x50) = param_2 != 0;
  return 0;
}
