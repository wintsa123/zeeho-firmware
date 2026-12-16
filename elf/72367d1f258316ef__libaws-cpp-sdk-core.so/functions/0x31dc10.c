// 功能：cJSON 默认 free 包装：调用全局释放钩子或 free 释放内存
// 名称：cJSON_AS4CPP_free
// 地址：0x31dc10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_free(undefined4 param_1)

{
  (*DAT_00671564)(param_1);
  return;
}
