// 功能：cJSON 分配包装：以 param_1 字节调用当前全局 malloc 钩子并返回结果
// 名称：cJSON_malloc
// 地址：0x5771ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_malloc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = (*DAT_006881e8)(param_1);
  return uVar1;
}
