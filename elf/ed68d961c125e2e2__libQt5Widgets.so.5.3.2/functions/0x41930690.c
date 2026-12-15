// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41923e6a，操作全局量 PTR_FUN_419316a4_1_41a2d2a0，读写参数对象字段，返回处理结果。
// 名称：FUN_41930690
// 地址：0x41930690
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41930690(undefined4 *param_1)

{
  FUN_41923e6a();
  param_1[0xaa] = 0xffffffff;
  param_1[0xab] = 0xffffffff;
  *param_1 = &PTR_FUN_419316a4_1_41a2d2a0;
  param_1[0xac] = 1;
  param_1[0xad] = 0;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa9] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0xffffffff;
  param_1[0xb5] = 0xffffffff;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  param_1[0xba] = 0xffffffff;
  param_1[0xbb] = 0xffffffff;
  param_1[0xb7] = &QHashData::shared_null;
  param_1[0xb8] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0xffffffff;
  param_1[0xbc] = 100;
  param_1[0xbd] = 0;
  param_1[0xc0] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc1) = 0;
  return param_1;
}
