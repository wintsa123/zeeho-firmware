// 功能：实现 gcsRECT_Width：处理相关业务逻辑；操作全局量 DAT_0005552c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcsRECT_Width
// 地址：0x1f850
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_Width(int *param_1,int *param_2)

{
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    DAT_0005552c = DAT_0005552c + 2;
    return 0xffffffff;
  }
  *param_2 = param_1[2] - *param_1;
  DAT_0005552c = DAT_0005552c + 2;
  return 0;
}
