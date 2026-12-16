// 功能：实现 rtw_halmac_read_physical_efuse_map：查询、读取或获取所需数据；调用 FUN_000b7504、FUN_000b75ac、FUN_000b6fa4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_read_physical_efuse_map
// 地址：0xb8dc0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_read_physical_efuse_map(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xcdc);
  iVar3 = *(int *)(iVar2 + 0x128);
  iVar1 = FUN_000b7504(param_1,1,param_2,param_3,1000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + 0x7c))(iVar2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_000b75ac(param_1,1);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      FUN_000b6fa4(param_1,1);
      iVar1 = -1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
