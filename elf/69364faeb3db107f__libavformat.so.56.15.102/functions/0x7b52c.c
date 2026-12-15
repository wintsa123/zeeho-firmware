// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002dc08、FUN_0007e420、avio_seek、memcpy、avio_alloc_context，使用字符串 "IBAVCODEC_56"，并访问全局量 LAB_0007b5b8，根据条件分支处理。
// 名称：FUN_0007b52c
// 地址：0x7b52c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0007b52c(undefined4 param_1,int *param_2,int *param_3,int param_4,undefined4 *param_5,
                 int param_6,int param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_b4;
  undefined1 auStack_b0 [140];

  local_b4 = 1;
  if (param_2[0x80d] == 0) {
    FUN_0002dc08(auStack_b0,param_6,param_7,0,0,0,0,0);
    uVar1 = FUN_0007e420(*param_2,auStack_b0,param_3,*(undefined4 *)(param_2[2] + *param_3 * 4),
                         param_7,param_4,&local_b4,(param_9 & 1) << 1,*param_5,0);
    iVar2 = avio_seek(auStack_b0,uVar1,0,0,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (uVar1 == 0) {
      iVar2 = param_2[0x80d];
      goto LAB_0007b5b8;
    }
    if (*(char **)(param_3[2] + 0x30) == "IBAVCODEC_56") {
      pvVar3 = memcpy(param_2 + 5,(void *)(param_6 + iVar2),param_7 - iVar2);
      iVar5 = *param_2;
      uVar4 = avio_alloc_context(pvVar3,param_7 - iVar2,0,0,0,0,0);
      *(undefined4 *)(iVar5 + 0x10) = uVar4;
    }
  }
  iVar2 = FUN_0007eaa8(*param_2,*(undefined4 *)(*param_2 + 0x10),param_3,
                       *(undefined4 *)(param_2[2] + *param_3 * 4),param_4);
  param_2[0x80d] = iVar2;
  if ((iVar2 == 0) && (*(char **)(param_3[2] + 0x30) == "IBAVCODEC_56")) {
    av_freep(*param_2 + 0x10);
    iVar2 = param_2[0x80d];
  }
LAB_0007b5b8:
  *(int *)(param_4 + 0x20) = *param_3;
  *(undefined4 *)(param_4 + 8) = *param_5;
  *(undefined4 *)(param_4 + 0xc) = 0;
  return (uint)(0 < iVar2);
}
