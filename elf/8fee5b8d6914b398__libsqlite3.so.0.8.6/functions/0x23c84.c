// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、FUN_00023354、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023c84
// 地址：0x23c84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023c84(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  size_t __n;
  undefined4 *puVar2;

  __n = (param_2 + param_3) * 5;
  puVar2 = (undefined4 *)FUN_0001d5c0(param_1,param_2,__n + 0x18,0,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00023354(param_1);
    return (undefined4 *)0x0;
  }
  *(short *)((int)puVar2 + 6) = (short)param_2;
  *(short *)(puVar2 + 2) = (short)param_3;
  puVar2[4] = puVar2 + param_2 + param_3 + 5;
  uVar1 = *(undefined1 *)(param_1 + 0x42);
  puVar2[3] = param_1;
  *(undefined1 *)(puVar2 + 1) = uVar1;
  *puVar2 = 1;
  memset(puVar2 + 6,0,__n);
  return puVar2;
}
