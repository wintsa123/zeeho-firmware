// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、avio_feof、avio_seek、FUN_0002f020，使用字符串 "\r "，并访问全局量 LAB_00066c8a，根据条件分支处理。
// 名称：FUN_00066c48
// 地址：0x66c48
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00066c48(int param_1)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 uStack_103d;
  int local_103c;
  int local_1038;
  undefined4 uStack_1034;
  int iStack_1030;
  char acStack_1029 [4101];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  avpriv_set_pts_info(iVar1,0x40,1,10);
  iVar1 = *(int *)(iVar1 + 8);
  __s = acStack_1029 + 1;
  *(undefined4 *)(iVar1 + 8) = 3;
  *(undefined4 *)(iVar1 + 0x30) = 0x4d504c32;
LAB_00066c8a:
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  iVar4 = -1;
  if (iVar1 == 0) {
    uVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar1 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),__s,0x1000);
    if (iVar1 != 0) {
      sVar2 = strcspn(__s,"\r\n");
      __s[sVar2] = '\0';
      iVar1 = __isoc99_sscanf(__s,"[%lld][]%c%n",&local_1038,&uStack_103d,&local_103c);
      if (iVar1 < 2) goto LAB_00066d18;
      goto LAB_00066cf0;
    }
  }
  FUN_00097aa8(uVar3);
  return 0;
LAB_00066d18:
  iVar1 = __isoc99_sscanf(__s,"[%lld][%lld]%c%n",&local_1038,&iStack_1030,&uStack_103d,&local_103c);
  if (2 < iVar1) {
    iVar4 = iStack_1030 - local_1038;
LAB_00066cf0:
    iVar1 = local_103c + -1;
    sVar2 = strlen(__s + iVar1);
    iVar1 = FUN_00097a04(uVar3,__s + iVar1,sVar2,0);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(int *)(iVar1 + 0x40) = (int)uVar5;
    *(int *)(iVar1 + 0x30) = iVar4;
    *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar5 >> 0x20);
    *(int *)(iVar1 + 8) = local_1038;
    *(undefined4 *)(iVar1 + 0xc) = uStack_1034;
  }
  goto LAB_00066c8a;
}
