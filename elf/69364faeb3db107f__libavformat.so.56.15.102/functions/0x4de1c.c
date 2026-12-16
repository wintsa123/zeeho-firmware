// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb16、avio_rb32、av_get_packet、avio_skip、av_log，使用字符串 "packet size %d is invalid "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004de1c
// 地址：0x4de1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004de1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  avio_rb16(uVar3);
  uVar1 = avio_rb16(uVar3);
  iVar2 = avio_rb32(uVar3);
  if (uVar1 < 5 && uVar1 != 3) {
    if (iVar2 - 9U < 0xffff8) {
      uVar5 = av_get_packet(uVar3,param_2,iVar2 + -8);
      iVar4 = (int)uVar5;
      if (iVar4 < 1) {
        iVar4 = -5;
      }
      else {
        avio_skip(uVar3,(int)((ulonglong)uVar5 >> 0x20),(uint)(iVar2 * -0x800000) >> 0x17,0);
        if (uVar1 < 3) {
          if (uVar1 == 0) {
            *(undefined4 *)(param_2 + 0x24) = 1;
          }
          *(undefined4 *)(param_2 + 0x20) = 0;
          return iVar4;
        }
        if (uVar1 == 4) {
          *(undefined4 *)(param_2 + 0x20) = 1;
        }
      }
    }
    else {
      iVar4 = -5;
      av_log(param_1,0x10,"packet size %d is invalid\n",iVar2,param_4);
    }
  }
  else {
    iVar4 = -5;
    av_log(param_1,0x10,"invalid or unsupported frame_type\n");
  }
  return iVar4;
}
