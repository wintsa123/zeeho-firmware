// 功能：实现 gco2D_EnableDither：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_EnableDither
// 地址：0x1de08
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_EnableDither(int param_1,int param_2)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0x30);
  if (param_2 == 0 || iVar1 == 1) {
    *(int *)(param_1 + 0x1878) = param_2;
    DAT_00055520 = DAT_00055520 + 1;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0xfffffff3;
}
