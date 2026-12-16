// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045154
// 地址：0x45154
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00045154(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = iVar3 + 0x209c;
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar3 + 0x208c) <= iVar2) break;
    av_freep(iVar1);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = iVar1 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  *(int *)(iVar3 + 0x208c) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  return 0;
}
