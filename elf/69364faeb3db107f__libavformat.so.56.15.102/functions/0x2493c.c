// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avformat_new_stream、FUN_0009f3ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002493c
// 地址：0x2493c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002493c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x10);
  avio_rl32(uVar4);
  avio_rl32(uVar4);
  avio_rl32(uVar4);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar3 + 0x30) = 0x1101d;
    *(undefined4 *)(iVar3 + 8) = 1;
    avio_rl32(uVar4);
    uVar2 = avio_rl32(uVar4);
    iVar3 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar3 + 0x19c) = uVar2;
    iVar3 = FUN_0009f3ec(iVar3,uVar4,8);
    if (-1 < iVar3) {
      iVar3 = avio_rl32(uVar4);
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar3 == 0) {
        iVar3 = 1;
        *(undefined4 *)(iVar1 + 0x1a0) = 1;
        *(undefined4 *)(iVar1 + 0x1c0) = 4;
        *(undefined4 *)(iVar1 + 0x1c4) = 0;
      }
      else {
        iVar3 = 2;
        *(undefined4 *)(iVar1 + 0x1c0) = 3;
        *(undefined4 *)(iVar1 + 0x1c4) = 0;
        *(undefined4 *)(iVar1 + 0x1a0) = 2;
      }
      *(undefined4 *)(iVar1 + 0x318) = 4;
      *(undefined4 *)(iVar1 + 0x1b0) = 1;
      *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x19c) * iVar3 * 4;
      return 0;
    }
  }
  return 0xfffffff4;
}
