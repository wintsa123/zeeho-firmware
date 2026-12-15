// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986bfc、operator_new、FUN_419872c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41983358
// 地址：0x41983358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41983358(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 *local_28;
  int local_24;

  local_30 = param_2;
  uStack_2c = param_3;
  FUN_41986bfc(&local_28,param_1 + 0xac,&local_30);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = operator_new(0x10);
    *local_28 = param_2;
    local_28[1] = param_3;
    *(byte *)(local_28 + 2) = *(byte *)(local_28 + 2) & 0xfe;
  }
  local_24 = local_24 + 1;
  FUN_419872c4(param_1 + 0xac,&local_30,&local_28);
  return local_28;
}
