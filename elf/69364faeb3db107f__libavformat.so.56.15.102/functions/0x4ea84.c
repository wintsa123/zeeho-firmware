// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004e7cc、av_log、av_new_packet、avio_read、av_free_packet，使用字符串 "got audio packet without having an audio stre…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ea84
// 地址：0x4ea84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004ea84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_0004e7cc();
  if ((int)uVar1 < 0) {
    uVar2 = uVar1;
  }
  else {
    uVar6 = *(uint *)(iVar4 + 0xc);
    if (uVar6 < 2) {
      if ((uVar6 == 1) && (*(uint *)(param_1 + 0x18) < 2)) {
        uVar2 = 0xbebbb1b7;
        av_log(param_1,0x10,"got audio packet without having an audio stream\n",
               *(uint *)(param_1 + 0x18),param_4);
      }
      else {
        uVar2 = av_new_packet(param_2,uVar1);
        if (-1 < (int)uVar2) {
          uVar2 = avio_read(uVar5,*(undefined4 *)(param_2 + 0x18),uVar1);
          cVar7 = uVar2 <= uVar1;
          if (uVar1 != uVar2) {
            av_free_packet(param_2);
            uVar2 = uVar2 & (int)uVar2 >> 0x20;
            if (cVar7 == '\0') {
              uVar2 = 0xdfb9b0bb;
            }
            return uVar2;
          }
          *(uint *)(param_2 + 0x20) = uVar6;
          if (uVar6 == 0) {
            iVar3 = *(int *)(iVar4 + 4);
            if (-1 < *(int *)(iVar4 + 8) << 8) {
              *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
            }
            *(int *)(iVar4 + 4) = iVar3 + 1;
            *(int *)(param_2 + 0x10) = iVar3;
            *(int *)(param_2 + 0x14) = iVar3 >> 0x1f;
          }
        }
      }
    }
    else {
      uVar2 = 0xfffffff5;
      av_log(param_1,0x18,"got packet with illegal stream index %u\n",uVar6,param_4);
    }
  }
  return uVar2;
}
