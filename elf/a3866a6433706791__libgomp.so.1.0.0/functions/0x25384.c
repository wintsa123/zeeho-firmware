// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019d80、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025384
// 地址：0x25384
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025384(int param_1,int param_2,int param_3)

{
  void *__s;
  uint __n;

  *(undefined4 *)(param_1 + 0x40) = 0;
  if (param_2 == 0) {
    *(int *)(param_1 + 0x20) = param_1 + 0x58;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  if (param_2 == 1) {
    __n = param_3 << 2;
  }
  else {
    __n = (param_3 * 4 + 7U & 0xfffffff8) + param_2 + -1;
  }
  if (__n < 0x29) {
    __s = (void *)(param_1 + 0x58);
    *(void **)(param_1 + 0x20) = __s;
  }
  else {
    __s = (void *)FUN_00019d80(__n);
    *(void **)(param_1 + 0x20) = __s;
  }
  memset(__s,0,__n);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}
