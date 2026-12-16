// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c4dc
// 地址：0x1c4dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001c4dc(undefined4 *param_1,int param_2,int param_3)

{
  void *__src;
  size_t __n;

  *param_1 = *(undefined4 *)(param_2 + 4);
  if (param_3 == 3) {
    param_1[1] = 1;
    param_1[2] = 6;
  }
  else if (param_3 == 6) {
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    param_1[1] = 2;
    param_1[2] = 0x11;
  }
  __n = *(uint *)(param_2 + 0x10);
  __src = *(void **)(param_2 + 0x18);
  if (0x80 < __n) {
    __n = 0x80;
  }
  param_1[3] = __n;
  memcpy(param_1 + 4,__src,__n);
  return;
}
