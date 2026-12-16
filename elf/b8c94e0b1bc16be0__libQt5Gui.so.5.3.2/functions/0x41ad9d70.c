// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad9d5a，操作全局量 PTR_FUN_41ada030_1_41bf0b5c、PTR_FUN_41ada068_1_41bf0b6c，读写参数对象字段。
// 名称：FUN_41ad9d70
// 地址：0x41ad9d70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41ad9d70(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[1] = param_4;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_41ada030_1_41bf0b5c;
  FUN_41ad9d5a(param_1 + 3);
  param_1[6] = param_3;
  *(bool *)(param_1 + 5) = param_2 == 0;
  *param_1 = &PTR_FUN_41ada068_1_41bf0b6c;
  param_1[7] = param_5;
  return param_1;
}
