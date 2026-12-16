// 功能：按当前平台设置 cJSON 的内存分配钩子：填入 malloc/realloc/free 或默认标准库分配函数
// 名称：cJSON_AS4CPP_InitHooks
// 地址：0x31a162
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_InitHooks(int *param_1)

{
  if (param_1 == (int *)0x0) {
    DAT_00671560 = malloc;
    DAT_00671564 = free;
    DAT_00671568 = realloc;
  }
  else {
    DAT_00671560 = malloc;
    if (*param_1 != 0) {
      DAT_00671560 = (code *)*param_1;
    }
    DAT_00671564 = free;
    if (param_1[1] != 0) {
      DAT_00671564 = (code *)param_1[1];
    }
    DAT_00671568 = (code *)0x0;
    if ((DAT_00671560 == malloc) && (DAT_00671564 == free)) {
      DAT_00671568 = realloc;
    }
  }
  return;
}
