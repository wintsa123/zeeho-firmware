// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_mdelay_os，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00102cf4
// 地址：0x102cf4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_00102cf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = 0;
  do {
    uVar1 = (**(code **)(param_1 + 0x370))
                      (param_1,0x1703,param_3,*(code **)(param_1 + 0x370),param_4);
    if ((uVar1 & 0x20) != 0) {
      return iVar2;
    }
    rtw_mdelay_os(10);
    iVar2 = iVar2 + 1;
    param_3 = extraout_r2;
  } while (iVar2 != 10);
  return 10;
}
