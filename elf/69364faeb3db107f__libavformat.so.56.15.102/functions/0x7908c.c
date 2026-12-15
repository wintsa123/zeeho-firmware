// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000c23b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007908c
// 地址：0x7908c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007908c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(uint *)(param_1 + 8) < 0x37) {
    uVar1 = 0;
  }
  else {
    iVar2 = memcmp(*(void **)(param_1 + 4),&DAT_000c23b0,0x37);
    if (iVar2 == 0) {
      uVar1 = 100;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
