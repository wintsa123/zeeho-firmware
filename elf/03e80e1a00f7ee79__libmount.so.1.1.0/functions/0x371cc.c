// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_000371c0、dcgettext、warnx，使用字符串 "%4ld-%.2d-%.2d"，并访问全局量 LAB_00037276，根据条件分支处理。
// 名称：FUN_000371cc
// 地址：0x371cc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000371cc(int *param_1,undefined4 param_2,uint param_3,char *param_4,size_t param_5)

{
  int iVar1;
  uint uVar2;
  char *__format;
  char cVar3;
  int param4;
  char *param0;

  if ((int)(param_3 << 0x1f) < 0) {
    uVar2 = snprintf(param_4,param_5,"%4ld-%.2d-%.2d",param_1[5] + 0x76c,param_1[4] + 1,param_1[3]);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param_4 = param_4 + uVar2;
  }
  if ((param_3 & 3) == 3) {
    if (param_5 == 0) goto LAB_00037276;
    param_5 = param_5 - 1;
    if ((param_3 & 0x20) == 0) {
      cVar3 = ' ';
    }
    else {
      cVar3 = 'T';
    }
    param0 = param_4 + 1;
    *param_4 = cVar3;
    if ((int)(param_3 << 0x1e) < 0) goto LAB_000372a6;
LAB_000371ec:
    if ((int)(param_3 << 0x1c) < 0) goto LAB_000372d6;
LAB_000371f0:
    if ((int)(param_3 << 0x1b) < 0) {
      __format = ",%06ld";
      goto LAB_00037206;
    }
  }
  else {
    param0 = param_4;
    if (-1 < (int)(param_3 << 0x1e)) goto LAB_000371ec;
LAB_000372a6:
    uVar2 = snprintf(param0,param_5,"%02d:%02d:%02d",param_1[2],param_1[1],*param_1);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param0 = param0 + uVar2;
    if (-1 < (int)(param_3 << 0x1c)) goto LAB_000371f0;
LAB_000372d6:
    __format = ".%06ld";
LAB_00037206:
    uVar2 = snprintf(param0,param_5,__format,param_2);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param0 = param0 + uVar2;
  }
  if ((int)(param_3 << 0x1d) < 0) {
    iVar1 = FUN_000371c0(param_1);
    param4 = (iVar1 / 0x3c) % 0x3c;
    if (param4 < 0) {
      param4 = -param4;
    }
    uVar2 = snprintf(param0,param_5,"%+03d:%02d",(iVar1 / 0x3c) / 0x3c,param4);
    if (param_5 < uVar2 || (int)uVar2 < 0) {
LAB_00037276:
      dcgettext(0,"format_iso_time: buffer overflow.",5);
      warnx();
      return 0xffffffff;
    }
  }
  return 0;
}
