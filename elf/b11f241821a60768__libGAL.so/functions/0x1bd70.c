// 功能：实现 gco2D_LoadSolidBrush：查询、读取或获取所需数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_LoadSolidBrush
// 地址：0x1bd70
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_LoadSolidBrush
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          uint param_6)

{
  undefined4 uVar1;
  int iVar2;

  DAT_00055520 = DAT_00055520 + 1;
  if (((param_5 | param_6) == 0) ||
     (iVar2 = gcoHAL_IsFeatureAvailable(0,0x56,param_3,param_5 | param_6,param_4), iVar2 != 1)) {
    uVar1 = 0;
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(param_1 + 0x1848) = 0;
    *(uint *)(param_1 + 0x1868) = param_5;
    *(uint *)(param_1 + 0x186c) = param_6;
    *(undefined4 *)(param_1 + 0x1854) = param_3;
    *(undefined4 *)(param_1 + 0x1858) = param_4;
  }
  else {
    uVar1 = 0xfffffff3;
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
