// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9964、av_get_packet、avio_skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000aa5c8
// 地址：0xaa5c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000aa5c8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int local_1c [2];

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  uVar5 = *puVar3;
  iVar1 = FUN_000a9964(param_1,0,0,0,local_1c);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    uVar7 = av_get_packet(uVar5,param_2,local_1c[0] + -0x20);
    iVar2 = (int)uVar7;
    if (-1 < iVar2) {
      uVar4 = puVar3[4];
      uVar6 = puVar3[5];
      *(int *)(param_2 + 0x20) = iVar1;
      iVar2 = 0;
      local_1c[0] = (local_1c[0] + 7U & 0xfffffff8) - local_1c[0];
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(undefined4 *)(param_2 + 0xc) = uVar6;
      avio_skip(uVar5,(int)((ulonglong)uVar7 >> 0x20),local_1c[0],local_1c[0] >> 0x1f);
    }
  }
  return iVar2;
}
