// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab6c8
// 地址：0xab6c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000ab6c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;

  puVar4 = *(uint **)(param_1 + 0xc);
  puVar5 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
  if (*puVar4 <= puVar4[1]) {
    return -0x20464f45;
  }
  iVar3 = puVar5[2];
  iVar1 = *(int *)(iVar3 + 0x1a0) * 0xf;
  iVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar1,iVar3,param_4);
  if (-1 < iVar3) {
    uVar2 = puVar4[1];
    *(undefined4 *)(param_2 + 0x20) = *puVar5;
    puVar4[1] = uVar2 + iVar1;
    *(undefined4 *)(param_2 + 0x30) = 0x1c;
  }
  return iVar3;
}
