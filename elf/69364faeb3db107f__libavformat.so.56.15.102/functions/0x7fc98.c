// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_reallocp、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007fc98
// 地址：0x7fc98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_0007fc98(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar3 + 0x154);
  if (*(int *)(iVar3 + 0x158) < (int)(iVar1 + param_3)) {
    *(size_t *)(iVar3 + 0x158) = (iVar1 + param_3) * 2;
    sVar2 = av_reallocp(iVar3 + 0x150);
    if ((int)sVar2 < 0) {
      *(undefined4 *)(iVar3 + 0x154) = 0;
      *(undefined4 *)(iVar3 + 0x158) = 0;
      return sVar2;
    }
    iVar1 = *(int *)(iVar3 + 0x154);
  }
  memcpy((void *)(iVar1 + *(int *)(iVar3 + 0x150)),param_2,param_3);
  *(size_t *)(iVar3 + 0x154) = *(int *)(iVar3 + 0x154) + param_3;
  return param_3;
}
