// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rb32、avio_rl32、av_log、av_malloc、avio_alloc_context，使用字符串 "SWF compressed file detected "，并访问全局量 LAB_0009932c_1，根据条件分支处理。
// 名称：FUN_0009922c
// 地址：0x9922c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009922c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = avio_rb32(uVar4);
  avio_rl32(uVar4);
  if ((uVar1 & 0xffffff00) == 0x43575300) {
    av_log(param_1,0x20,"SWF compressed file detected\n");
    uVar4 = av_malloc(0x1000);
    *(undefined4 *)(iVar5 + 0x44) = uVar4;
    uVar4 = av_malloc(0x1000);
    *(undefined4 *)(iVar5 + 0x48) = uVar4;
    iVar3 = avio_alloc_context(uVar4,0x1000,0,param_1,&LAB_0009932c_1,0,0);
    *(int *)(iVar5 + 0x40) = iVar3;
    if ((*(int *)(iVar5 + 0x44) == 0) || (*(int *)(iVar5 + 0x48) == 0 || iVar3 == 0)) {
      return 0xfffffff4;
    }
    *(undefined4 *)(iVar3 + 0x58) = 0;
    iVar3 = inflateInit_(iVar5 + 0x4c,"1.2.11",0x38);
    if (iVar3 != 0) {
      av_log(param_1,0x10,"Unable to init zlib context\n");
      return 0xffffffea;
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x40);
  }
  else if ((uVar1 & 0xffffff00) != 0x46575300) {
    return 0xfffffffb;
  }
  uVar6 = avio_r8(uVar4);
  iVar3 = ((int)uVar6 >> 3) + 1;
  avio_skip(uVar4,(int)((ulonglong)uVar6 >> 0x20),iVar3 / 2,iVar3 - (iVar3 >> 0x1f) >> 0x1f);
  uVar2 = avio_rl16(uVar4);
  *(undefined4 *)(iVar5 + 0x28) = uVar2;
  avio_rl16(uVar4);
  uVar1 = *(uint *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(uint *)(param_1 + 0x14) = uVar1 | 1;
  return 0;
}
