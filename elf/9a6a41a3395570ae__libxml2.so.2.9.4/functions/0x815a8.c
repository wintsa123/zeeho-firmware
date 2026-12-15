// 功能：实现 xmlStrndup：处理相关业务逻辑；调用 xmlErrMemory、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlStrndup
// 地址：0x815a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlStrndup(void *param_1,uint param_2)

{
  void *__dest;
  uint uVar1;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == (void *)0x0) {
    uVar1 = 1;
  }
  __dest = (void *)0x0;
  if (uVar1 == 0) {
    __dest = (void *)(*xmlMallocAtomic)(param_2 + 1);
    if (__dest == (void *)0x0) {
      xmlErrMemory(0,0);
    }
    else {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((int)__dest + param_2) = 0;
    }
  }
  return __dest;
}
