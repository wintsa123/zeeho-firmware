// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、avio_close_dyn_buf、avio_open_dyn_buf、avio_write、av_free，使用字符串 "No data available yet "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088b68
// 地址：0x88b68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00088b68(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4,int *param_5,
                int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  size_t __n;

  if (param_6 != 0) {
    iVar1 = *param_2;
    if ((iVar1 == 0) || (param_2[4] != *param_5)) {
      piVar5 = param_2 + 1;
      av_freep(piVar5);
      if (*param_2 != 0) {
        avio_close_dyn_buf(*param_2,piVar5);
      }
      *param_2 = 0;
      av_freep(piVar5);
      param_2[4] = *param_5;
      iVar1 = avio_open_dyn_buf(param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *param_2;
    }
    avio_write(iVar1,param_6,param_7);
    if (-1 < param_9 << 0x1e) {
      return -0xb;
    }
    av_free(param_2[1]);
    iVar1 = avio_close_dyn_buf(*param_2,param_2 + 1);
    *param_2 = 0;
    param_2[2] = 0;
    param_2[3] = iVar1;
  }
  if (param_2[1] == 0) {
    av_log(param_1,0x10,"No data available yet\n");
    iVar1 = -5;
  }
  else {
    iVar1 = param_2[2];
    __n = 0;
    pbVar3 = (byte *)(param_2[1] + iVar1 + -1);
    do {
      if (param_2[3] <= iVar1) break;
      iVar1 = iVar1 + 1;
      param_2[2] = iVar1;
      pbVar3 = pbVar3 + 1;
      __n = __n + *pbVar3;
    } while (*pbVar3 == 0xff);
    if (param_2[3] < (int)(iVar1 + __n)) {
      av_log(param_1,0x10,"Malformed LATM packet\n");
      iVar1 = -5;
    }
    else {
      iVar1 = av_new_packet(param_4,__n);
      if (-1 < iVar1) {
        memcpy(*(void **)(param_4 + 0x18),(void *)(param_2[1] + param_2[2]),__n);
        iVar2 = param_2[2];
        iVar1 = param_2[3];
        uVar4 = *param_3;
        param_2[2] = __n + iVar2;
        *(undefined4 *)(param_4 + 0x20) = uVar4;
        if ((int)(__n + iVar2) < iVar1) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}
