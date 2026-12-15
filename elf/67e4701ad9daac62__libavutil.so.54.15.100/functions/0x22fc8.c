// 功能：实现 av_log_format_line：转换、编码或序列化数据；调用 av_bprint_init、av_bprintf、av_vbprintf、snprintf、av_bprint_finalize，使用字符串 "[%s @ %p]"，并访问全局量 DAT_000693f0，按多分支选择处理路径。
// 名称：av_log_format_line
// 地址：0x22fc8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_log_format_line(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       char *param_5,size_t param_6,int *param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *local_1028 [256];
  char *local_c28 [256];
  char *local_828 [256];
  char *local_428;
  uint local_424;
  uint local_420;

  if (param_1 == (int *)0x0) {
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    av_bprint_init(&local_428,0,0x10000);
  }
  else {
    iVar3 = *param_1;
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    av_bprint_init(&local_428,0,0x10000);
    if (*param_7 != 0 && iVar3 != 0) {
      if (((*(int *)(iVar3 + 0x14) != 0) &&
          (piVar4 = *(int **)((int)param_1 + *(int *)(iVar3 + 0x14)), piVar4 != (int *)0x0)) &&
         (*piVar4 != 0)) {
        uVar1 = (**(code **)(*piVar4 + 4))(piVar4);
        av_bprintf(local_1028,"[%s @ %p] ",uVar1,piVar4);
      }
      uVar1 = (**(code **)(iVar3 + 4))(param_1);
      av_bprintf(local_c28,"[%s @ %p] ",uVar1,param_1);
      if (DAT_000693f0 << 0x1e < 0) {
        switch(param_2) {
        case 0:
          pcVar2 = "panic";
          break;
        case 8:
          pcVar2 = "fatal";
          break;
        case 0x10:
          pcVar2 = "error";
          break;
        case 0x18:
          pcVar2 = "warning";
          break;
        case 0x20:
          pcVar2 = "info";
          break;
        case 0x28:
          pcVar2 = "verbose";
          break;
        case 0x30:
          pcVar2 = "debug";
          break;
        case 0xfffffff8:
          pcVar2 = "quiet";
          break;
        default:
          pcVar2 = "";
        }
        av_bprintf(local_828,"[%s] ",pcVar2);
      }
    }
  }
  av_vbprintf(&local_428,param_3,param_4);
  if (((*local_1028[0] != '\0') || (*local_c28[0] != '\0')) ||
     ((*local_828[0] != '\0' || (*local_428 != '\0')))) {
    iVar3 = 0;
    if (local_424 != 0) {
      if (local_420 < local_424) {
        iVar3 = 0;
      }
      else if (local_428[local_424 - 1] == '\n' || local_428[local_424 - 1] == '\r') {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    *param_7 = iVar3;
  }
  snprintf(param_5,param_6,"%s%s%s%s",local_1028[0],local_c28[0],local_828[0],local_428);
  av_bprint_finalize(&local_428,0);
  return;
}
