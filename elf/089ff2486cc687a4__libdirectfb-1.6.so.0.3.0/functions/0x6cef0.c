// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac、0x192fa3b1，返回处理结果。
// 名称：FUN_0006cef0
// 地址：0x6cef0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cef0(int *param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0x192fa3ac;
  }
  if (param_3 == 0 || param_2 == 0) {
    return 0x192fa3b1;
  }
  uVar3 = *(uint *)(iVar2 + 0x34);
  if (*(uint *)(iVar2 + 0x30) <= uVar3) {
    return 0x192fa3c8;
  }
  uVar1 = *(uint *)(iVar2 + 0x30) - uVar3;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  (*direct_memcpy)(param_3,*(int *)(iVar2 + 0x2c) + uVar3,uVar1,direct_memcpy,param_4);
  *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + uVar1;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return 0;
}
