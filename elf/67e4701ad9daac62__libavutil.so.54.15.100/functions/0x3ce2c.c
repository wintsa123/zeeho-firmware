// 功能：实现 av_timecode_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0003e3d0、av_log，使用字符串 "Timecode frame rate must be specified "，并访问全局量 LAB_0003cebe，根据条件分支处理。
// 名称：av_timecode_init
// 地址：0x3ce2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_timecode_init(undefined4 *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;

  *param_1 = param_5;
  param_1[1] = param_4;
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (param_3 == 0 || param_2 == 0) {
    param_1[4] = 0xffffffff;
    if ((int)(param_4 << 0x1f) < 0) goto LAB_0003cebe;
  }
  else {
    iVar1 = FUN_0003e3d0(param_2 + param_3 / 2,param_3);
    param_1[4] = iVar1;
    if (iVar1 == 0) {
      av_log(param_6,0x10,"Timecode frame rate must be specified\n");
      return 0xffffffea;
    }
    if (((iVar1 != 0x3c && iVar1 != 0x1e) & param_4) != 0) {
LAB_0003cebe:
      av_log(param_6,0x10,"Drop frame is only allowed with 30000/1001 or 60000/1001 FPS\n");
      return 0xffffffea;
    }
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       (((iVar1 == 0x30 || (iVar1 == 0x32)) || (iVar1 == 0x3c)))) {
      return 0;
    }
  }
  av_log(param_6,0x10,"Timecode frame rate %d/%d not supported\n",param_2,param_3);
  return 0xbaa8beb0;
}
