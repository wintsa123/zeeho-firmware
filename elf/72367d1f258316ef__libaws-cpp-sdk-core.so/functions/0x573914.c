// 功能：使用 cJSON 当前内存钩子复制 C 字符串：strlen 后 malloc 长度加一并用 memcpy 复制，失败返回空
// 名称：FUN_00573914
// 地址：0x573914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00573914(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *__dest;

  if (param_1 == (char *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_1);
    __dest = (void *)(*(code *)*param_2)(sVar1 + 1);
    if (__dest == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
