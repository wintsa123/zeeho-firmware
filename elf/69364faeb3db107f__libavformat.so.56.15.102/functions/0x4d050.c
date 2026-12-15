// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rb16、avio_rb32、avio_skip、av_append_packet、av_log，使用字符串 "failed to grow packet "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d050
// 地址：0x4d050
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004d050(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  bVar1 = false;
  while( true ) {
    while( true ) {
      iVar2 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
      iVar3 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
      uVar4 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
      iVar3 = iVar3 + -0xc;
      avio_rb16(*(undefined4 *)(param_1 + 0x10));
      iVar5 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
      avio_rb32(*(undefined4 *)(param_1 + 0x10));
      if (iVar3 < 1) {
        return -1;
      }
      if (iVar2 != 0x102) break;
      avio_skip(*(undefined4 *)(param_1 + 0x10),param_2,iVar3,iVar3 >> 0x1f);
    }
    if (bVar1) {
      iVar2 = av_append_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar3);
      if (iVar2 < 0) {
        av_log(param_1,0x10,"failed to grow packet\n");
        av_free_packet(param_2);
        return iVar2;
      }
    }
    else {
      iVar2 = av_get_packet(*(undefined4 *)(param_1 + 0x10));
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar6 = *(uint *)(param_2 + 0x40);
      *(int *)(param_2 + 8) = iVar5;
      *(int *)(param_2 + 0xc) = iVar5 >> 0x1f;
      *(uint *)(param_2 + 0x40) = uVar6 - 0x10;
      *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(0xf < uVar6);
    }
    bVar1 = true;
    if (iVar2 < iVar3) break;
    if ((uVar4 & 0x80) != 0) {
      *(undefined4 *)(param_2 + 0x20) = 0;
      return 0;
    }
  }
  av_log(param_1,0x10,"Truncated packet! Read %d of %d bytes\n",iVar2,iVar3);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 2;
  return 0;
}
