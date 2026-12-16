// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af9558、FUN_41b77830、FUN_41b7948c、FUN_41b79148，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b79510
// 地址：0x41b79510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b79510(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[6] = 0;
  param_1[2] = 0x1e;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = &QArrayData::shared_null;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 1;
  iVar1 = FUN_41af9558(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_41b77830(param_2,param_4);
    if (iVar1 == 0x1e) {
      FUN_41b7948c(param_1,param_2);
    }
    else {
      FUN_41b79148(param_1,iVar1,param_3);
    }
  }
  return param_1;
}
