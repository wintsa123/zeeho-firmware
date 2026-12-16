// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、SBORROW4、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000229ac
// 地址：0x229ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000229ac(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  undefined8 uVar7;

  puVar5 = *(uint **)(param_1 + 0xc);
  uVar3 = *puVar5;
  uVar4 = puVar5[1];
  uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  iVar2 = (uVar4 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar3 < (uint)uVar7);
  bVar6 = 0x900 < uVar3 - (uint)uVar7;
  if ((int)(-(uint)bVar6 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar6))) {
    uVar3 = *puVar5;
    uVar4 = puVar5[1];
    uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar2,0,0,1);
    iVar2 = uVar3 - (uint)uVar7;
    if ((int)((uVar4 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar3 < (uint)uVar7)) <
        (int)(uint)(iVar2 == 0)) {
      return 0xdfb9b0bb;
    }
  }
  else {
    iVar2 = 0x900;
  }
  uVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar2);
  *(undefined4 *)(param_2 + 0x20) = 0;
  return uVar1;
}
