// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 android::Thread::Thread、memset、FUN_000154e0，读写参数对象字段，返回处理结果。
// 名称：FUN_00013a70
// 地址：0x13a70
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

Thread * FUN_00013a70(Thread *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  android::Thread::Thread(param_1,(bool)((char)param_2 + '\x04'));
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) = param_2[3];
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x68) = param_5;
  *(undefined4 *)(param_1 + 0x6c) = param_4;
  *(undefined4 *)(param_1 + 0x70) = param_6;
  memset(param_1 + 0x78,0,0x18);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(extraout_s1,uVar1);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x80) = CONCAT44(extraout_s1_00,uVar1);
  return param_1;
}
