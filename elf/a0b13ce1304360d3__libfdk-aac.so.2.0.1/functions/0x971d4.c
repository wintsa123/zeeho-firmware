// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_000c5d84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000971d4
// 地址：0x971d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000971d4(void *param_1,uint param_2)

{
  if (param_1 == (void *)0x0) {
    return 5;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0x40) = 0;
    *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
    *(undefined4 *)((int)param_1 + 0x38) = 0x60000;
  }
  if ((param_2 & 2) != 0) {
    memcpy(param_1,&DAT_000c5d84,0x14);
    memcpy((void *)((int)param_1 + 0x14),&DAT_000c5d84,0x14);
  }
  return 0;
}
