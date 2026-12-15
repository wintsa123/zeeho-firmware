// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avio_feof、avio_seek、FUN_0002f020、strcspn，使用字符串 "\r "，并访问全局量 LAB_0005429e，根据条件分支处理。
// 名称：FUN_0005420c
// 地址：0x5420c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005420c(int param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short *__s;
  uint uVar11;
  undefined8 uVar12;
  int local_854;
  undefined4 local_850;
  undefined1 uStack_845;
  int local_844;
  int local_840;
  undefined4 uStack_83c;
  int local_838;
  undefined4 local_834;
  short local_830;
  char local_82e;
  short asStack_82d [1024];

  iVar9 = *(int *)(param_1 + 0xc);
  iVar3 = avformat_new_stream(param_1,0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  bVar2 = false;
  local_854 = 0xbb5;
  local_850 = 0x7d;
  iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  uVar1 = 0;
  while (iVar4 == 0) {
    __s = &local_830;
    uVar12 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar4 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),__s,0x800);
    if ((local_830 == -0x4411) && (local_82e == -0x41)) {
      __s = asStack_82d;
    }
    if (iVar4 == 0) break;
    sVar5 = strcspn((char *)__s,"\r\n");
    uVar11 = uVar1 + 1;
    *(char *)((int)__s + sVar5) = '\0';
    if (uVar1 < 3) {
      iVar4 = __isoc99_sscanf(__s,"{%d}{}%6lf",&local_844,&local_840);
      if ((((iVar4 == 2) ||
           (iVar4 = __isoc99_sscanf(__s,"{%d}{%*d}%6lf",&local_844,&local_840), iVar4 == 2)) &&
          (local_844 < 2)) &&
         ((3.0 < (double)CONCAT44(uStack_83c,local_840) &&
          ((double)CONCAT44(uStack_83c,local_840) < 100.0)))) {
        bVar2 = true;
        av_d2q(&local_838,100000);
        local_854 = local_838;
        local_850 = local_834;
      }
      if ((*(int *)(*(int *)(iVar3 + 8) + 0x60) != 0) ||
         (iVar4 = __isoc99_sscanf(__s,"{DEFAULT}{}%c",&uStack_845), iVar4 != 1)) goto LAB_0005429e;
      iVar7 = *(int *)(iVar3 + 8);
      uVar8 = av_strdup((char *)((int)__s + 0xb));
      iVar4 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar7 + 0x60) = uVar8;
      pcVar6 = *(char **)(iVar4 + 0x60);
      if (pcVar6 == (char *)0x0) {
        return 0xfffffff4;
      }
      sVar5 = strlen(pcVar6);
      *(size_t *)(iVar4 + 100) = sVar5 + 1;
    }
    else {
LAB_0005429e:
      pcVar6 = strchr((char *)__s,0x7d);
      if (pcVar6 == (char *)0x0) {
        av_log(param_1,0x18,"Invalid event \"%s\" at line %d\n",__s,uVar11);
      }
      else {
        pcVar6 = strchr(pcVar6 + 1,0x7d);
        if (pcVar6 == (char *)0x0) {
          av_log(param_1,0x18,"Invalid event \"%s\" at line %d\n",__s,uVar11);
        }
        else if (pcVar6[1] != '\0') {
          sVar5 = strlen(pcVar6 + 1);
          iVar4 = FUN_00097a04(iVar9 + 4,pcVar6 + 1,sVar5,0);
          if (iVar4 == 0) {
            return 0xfffffff4;
          }
          *(undefined8 *)(iVar4 + 0x40) = uVar12;
          iVar7 = __isoc99_sscanf(__s,"{%d}{%c",&local_840,&local_844);
          if (iVar7 == 2) {
            iVar10 = local_840 >> 0x1f;
            iVar7 = local_840;
          }
          else {
            iVar10 = -0x80000000;
            iVar7 = 0;
          }
          *(int *)(iVar4 + 8) = iVar7;
          *(int *)(iVar4 + 0xc) = iVar10;
          iVar7 = __isoc99_sscanf(__s,"{%d}{%d}",&local_844,&local_840);
          if (iVar7 == 2) {
            iVar7 = local_840 - local_844;
          }
          else {
            iVar7 = -1;
          }
          *(int *)(iVar4 + 0x30) = iVar7;
        }
      }
    }
    iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    uVar1 = uVar11;
  }
  FUN_00097aa8(iVar9 + 4);
  if (bVar2) {
    *(int *)(iVar9 + 0x18) = local_854;
    *(undefined4 *)(iVar9 + 0x1c) = local_850;
  }
  else if (*(int *)(iVar9 + 0x18) != 0) {
    local_850 = *(undefined4 *)(iVar9 + 0x1c);
    local_854 = *(int *)(iVar9 + 0x18);
  }
  avpriv_set_pts_info(iVar3,0x40,local_850,local_854);
  iVar3 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar3 + 8) = 3;
  *(undefined4 *)(iVar3 + 0x30) = 0x6d445644;
  return 0;
}
