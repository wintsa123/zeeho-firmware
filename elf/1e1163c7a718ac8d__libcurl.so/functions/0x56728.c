// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000564c4，操作全局量 DAT_00076d34、DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056728
// 地址：0x56728
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056728(undefined4 *param_1)

{
  code *pcVar1;

  if (param_1[3] != 0) {
    (**(code **)(DAT_00076d34 + 0x48))();
    param_1[3] = 0;
    param_1[5] = 0;
    FUN_000564c4(param_1 + 8);
    (*DAT_00075874)(*param_1);
    pcVar1 = DAT_00075874;
    *param_1 = 0;
    (*pcVar1)(param_1[1]);
    param_1[1] = 0;
  }
  return;
}
