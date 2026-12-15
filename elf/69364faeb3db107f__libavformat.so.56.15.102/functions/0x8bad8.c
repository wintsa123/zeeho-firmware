// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_url_split、strchr、av_find_info_tag、strtol、FUN_0009c038，使用字符串 "rtcpport"，并访问全局量 DAT_000c7524，根据条件分支处理。
// 名称：FUN_0008bad8
// 地址：0x8bad8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008bad8(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  int local_92c;
  undefined1 auStack_928 [256];
  char acStack_828 [1024];
  undefined1 auStack_428 [1028];

  puVar3 = *(undefined4 **)(param_1 + 8);
  av_url_split(0,0,0,0,auStack_928,0x100,&local_92c,auStack_428,0x400,param_2);
  iVar2 = local_92c;
  pcVar1 = strchr(param_2,0x3f);
  lVar4 = iVar2 + 1;
  if (pcVar1 != (char *)0x0) {
    iVar2 = av_find_info_tag(acStack_828,0x400,"rtcpport",pcVar1);
    if (iVar2 == 0) {
      iVar2 = local_92c;
    }
    else {
      lVar4 = strtol(acStack_828,(char **)0x0,10);
      iVar2 = local_92c;
    }
  }
  FUN_0009c038(acStack_828,0x400,&DAT_000c7524,0,auStack_928,iVar2,&DAT_000b54f0,auStack_428);
  FUN_0009b31c(*puVar3,acStack_828);
  FUN_0009c038(acStack_828,0x400,&DAT_000c7524,0,auStack_928,lVar4,&DAT_000b54f0,auStack_428);
  FUN_0009b31c(puVar3[1],acStack_828);
  return 0;
}
