// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00049658
// 地址：0x49658
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00049658(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_18 [6];
  ushort local_12;

  puVar4 = *(uint **)(param_1 + 0xc);
  iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),auStack_18,8);
  if (iVar1 == 8) {
    uVar3 = *(uint *)(param_1 + 0x14);
    uVar2 = 0;
    puVar4[8] = 0;
    *puVar4 = (uint)local_12;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[1] = 0;
    puVar4[4] = 0xffffffff;
    puVar4[5] = 0xffffffff;
    *(uint *)(param_1 + 0x14) = uVar3 | 1;
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
