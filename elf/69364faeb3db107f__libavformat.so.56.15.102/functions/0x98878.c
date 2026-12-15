// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rb16、avio_rb32、av_get_packet、av_append_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098878
// 地址：0x98878
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00098878(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;

  uVar6 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  iVar2 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0x5047) {
    uVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    iVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,3);
    if (-1 < (int)uVar3) {
      *(undefined8 *)(param_2 + 0x40) = uVar6;
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
      uVar5 = 0;
      *(undefined4 *)(param_2 + 8) = uVar4;
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
        uVar5 = 0x80000000;
      }
      *(int *)(param_2 + 0x10) = iVar2;
      *(undefined4 *)(param_2 + 0x14) = uVar5;
      if (2 < *(int *)(param_2 + 0x1c)) {
        uVar1 = *(ushort *)(*(int *)(param_2 + 0x18) + 1);
        uVar3 = av_append_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar1 << 8 | uVar1 >> 8);
        return uVar3 & (int)uVar3 >> 0x1f;
      }
      uVar3 = 0;
    }
  }
  else {
    iVar2 = avio_feof();
    if (iVar2 == 0) {
      uVar3 = 0xbebbb1b7;
    }
    else {
      uVar3 = 0xdfb9b0bb;
    }
  }
  return uVar3;
}
