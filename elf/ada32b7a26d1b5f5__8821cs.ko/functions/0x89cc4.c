// 功能：实现 proc_get_hal_txpwr_info：查询、读取或获取所需数据；调用 hal_is_band_support、dump_hal_txpwr_info_2g、dump_hal_txpwr_info_5g，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：proc_get_hal_txpwr_info
// 地址：0x89cc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_hal_txpwr_info(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar3 = *(int *)(iVar2 + 0x4558);
  if (*(char *)(iVar3 + 0x3bd4) == '\0') {
    iVar1 = hal_is_band_support(iVar2,0);
    if (iVar1 != 0) {
      dump_hal_txpwr_info_2g
                (param_1,iVar2,*(byte *)(iVar3 + 0x1040d) & 0xf,*(undefined1 *)(iVar3 + 0x33c));
    }
    iVar1 = hal_is_band_support(iVar2,1);
    if (iVar1 != 0) {
      dump_hal_txpwr_info_5g
                (param_1,iVar2,*(byte *)(iVar3 + 0x1040d) >> 4,*(undefined1 *)(iVar3 + 0x33c));
    }
  }
  return 0;
}
