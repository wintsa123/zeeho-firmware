// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_rl32、avio_r8、avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000315bc
// 地址：0x315bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000315bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar4 = *(int *)(iVar1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar4 + 8) = 1;
    *(undefined4 *)(iVar4 + 0x30) = 0x11006;
    avio_rl32(uVar2);
    avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x19c) = uVar2;
    uVar2 = avio_rl32(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a0) = uVar2;
    uVar2 = avio_rl32(uVar3);
    *(undefined4 *)(param_1 + 0x504) = 0;
    *(undefined4 *)(param_1 + 0x500) = uVar2;
    avio_r8(*(undefined4 *)(param_1 + 0x10));
    iVar6 = *(int *)(*(int *)(iVar1 + 8) + 0x1a0);
    iVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = *(undefined4 *)(param_1 + 0x500);
    uVar5 = *(undefined4 *)(param_1 + 0x504);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar4 = iVar4 * iVar6;
    *(int *)(*(int *)(iVar1 + 8) + 0x1b0) = iVar4;
    avio_seek(uVar2,iVar4,uVar3,uVar5,0);
    uVar2 = 0;
  }
  return uVar2;
}
