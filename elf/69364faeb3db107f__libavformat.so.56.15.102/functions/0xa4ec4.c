// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_skip、FUN_000a4dfc、av_log、av_get_packet，使用字符串 "unknown packet type %d "，并访问全局量 LAB_000a4f12，根据条件分支处理。
// 名称：FUN_000a4ec4
// 地址：0xa4ec4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a4ec4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar2 + 4);
  iVar6 = *(int *)(iVar2 + 8);
  while( true ) {
    uVar7 = avio_feof(uVar3);
    if ((int)uVar7 != 0) {
      return -0x20464f45;
    }
    iVar1 = *(int *)(iVar2 + 4);
    if (2 < iVar1) break;
    uVar4 = 0;
    if (0 < iVar1) goto LAB_000a4f12;
    if (iVar1 != 0) goto LAB_000a4f72;
    avio_skip(uVar3,(int)((ulonglong)uVar7 >> 0x20),*(int *)(iVar2 + 0xc),
              *(int *)(iVar2 + 0xc) >> 0x1f);
    iVar1 = FUN_000a4dfc(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (1 < iVar1 - 3U) {
LAB_000a4f72:
    av_log(param_1,0x10,"unknown packet type %d\n");
    return -0x41444e49;
  }
  uVar4 = 1;
LAB_000a4f12:
  iVar1 = av_get_packet(uVar3,param_2,*(undefined4 *)(iVar2 + 0xc),iVar1,param_4);
  if ((-1 < iVar1) && (iVar1 = FUN_000a4dfc(param_1), -1 < iVar1)) {
    while( true ) {
      if ((iVar6 != *(int *)(iVar2 + 8)) || (iVar5 - 1U >> 1 != *(int *)(iVar2 + 4) + -1 >> 1)) {
        *(undefined4 *)(param_2 + 0x20) = uVar4;
        return iVar1;
      }
      iVar1 = avio_feof(uVar3);
      if (iVar1 != 0) break;
      iVar1 = av_append_packet(uVar3,param_2,*(undefined4 *)(iVar2 + 0xc));
      if ((iVar1 < 0) || (iVar1 = FUN_000a4dfc(param_1), iVar1 < 0)) goto LAB_000a4f94;
    }
    iVar1 = -0x20464f45;
LAB_000a4f94:
    *(undefined4 *)(param_2 + 0x20) = uVar4;
  }
  av_free_packet(param_2);
  return iVar1;
}
