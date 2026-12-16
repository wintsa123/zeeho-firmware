// 功能：初始化 HTTP/2 帧对象公共字段：保存操作表指针、分配器、帧类型描述符、参数与流 ID 等上下文
// 名称：FUN_0043e648
// 地址：0x43e648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043e648(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_5;
  return;
}
