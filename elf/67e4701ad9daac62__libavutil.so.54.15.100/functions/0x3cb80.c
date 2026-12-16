// 功能：实现 av_timecode_make_string：处理相关业务逻辑；调用 av_timecode_adjust_ntsc_framenum2、FUN_0003e664、FUN_0003e3d0、snprintf，使用字符串 "%s%02d:%02d:%02d%c%02d"，并访问全局量 LAB_0003cc1e，根据条件分支处理。
// 名称：av_timecode_make_string
// 地址：0x3cb80
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_timecode_make_string(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *param3;
  int param6;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int param8;
  undefined8 uVar5;

  uVar2 = param_1[1];
  uVar3 = uVar2 & 1;
  iVar4 = param_1[4];
  param_3 = param_3 + *param_1;
  if (uVar3 != 0) {
    param_3 = av_timecode_adjust_ntsc_framenum2(param_3,iVar4);
    uVar2 = param_1[1];
  }
  if (param_3 < 0) {
    param_3 = -param_3;
    uVar5 = FUN_0003e664(param_3,iVar4);
    param8 = (int)((ulonglong)uVar5 >> 0x20);
    param6 = (int)uVar5 % 0x3c;
    iVar1 = FUN_0003e3d0(param_3,iVar4 * 0x3c);
    iVar1 = iVar1 % 0x3c;
    iVar4 = FUN_0003e3d0(param_3,iVar4 * 0xe10);
    if ((int)(uVar2 << 0x1e) < 0) {
      iVar4 = iVar4 % 0x18;
    }
    if ((uVar2 & 4) != 0) {
      param3 = "-";
      goto LAB_0003cc1e;
    }
  }
  else {
    uVar5 = FUN_0003e664(param_3,iVar4);
    param8 = (int)((ulonglong)uVar5 >> 0x20);
    param6 = (int)uVar5 % 0x3c;
    iVar1 = FUN_0003e3d0(param_3,iVar4 * 0x3c);
    iVar1 = iVar1 % 0x3c;
    iVar4 = FUN_0003e3d0(param_3,iVar4 * 0xe10);
    if (-1 < (int)(uVar2 << 0x1e)) {
      param3 = "";
      goto LAB_0003cc1e;
    }
    iVar4 = iVar4 % 0x18;
  }
  param3 = "";
LAB_0003cc1e:
  snprintf(param_2,0x10,"%s%02d:%02d:%02d%c%02d",param3,iVar4,iVar1,param6,(char)uVar3 + ':',param8)
  ;
  return param_2;
}
