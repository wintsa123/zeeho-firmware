// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c6d8
// 地址：0x6c6d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c6d8(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 == 0 || param_3 == 0) {
    return 0x80;
  }
  memcpy((void *)(param_4 * 0x17 + 5 + param_3),(void *)(param_2 * 0x17 + 5 + param_1),0x17);
  memcpy((void *)(param_4 * 0x17 + 0x33 + param_3),(void *)(param_2 * 0x17 + 0x33 + param_1),0x17);
  param_1 = param_1 + param_2;
  param_3 = param_3 + param_4;
  *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(param_1 + 0xb6);
  *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(param_1 + 0xb8);
  *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(param_1 + 0xba);
  *(undefined1 *)(param_3 + 0xbc) = *(undefined1 *)(param_1 + 0xbc);
  *(undefined1 *)(param_3 + 0xbe) = *(undefined1 *)(param_1 + 0xbe);
  *(undefined1 *)(param_3 + 0xc0) = *(undefined1 *)(param_1 + 0xc0);
  *(undefined1 *)(param_3 + 0xc2) = *(undefined1 *)(param_1 + 0xc2);
  *(undefined1 *)(param_3 + 0xc4) = *(undefined1 *)(param_1 + 0xc4);
  return 0;
}
