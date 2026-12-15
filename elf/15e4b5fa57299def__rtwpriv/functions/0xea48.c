// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009040，使用字符串 "/system/bin/sh"，并访问全局量 DAT_00032c5c，读写参数对象字段。
// 名称：FUN_0000ea48
// 地址：0xea48
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000ea48(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_00009040(param_1 + 0x1c,&DAT_00032c5c);
  uVar1 = FUN_00009040(param_1 + 0x24,"/system/bin/sh");
  *param_1 = *param_2;
  param_1[2] = param_2[1];
  uVar2 = param_2[1];
  param_1[4] = param_1 + 0x1c;
  param_1[3] = uVar2;
  param_1[5] = uVar1;
  return param_1;
}
