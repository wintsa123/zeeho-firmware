// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_codec_is_encoder、FUN_00340694，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0031a8fc
// 地址：0x31a8fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0031a8fc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = av_codec_is_encoder(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar5 + 0x78);
  iVar4 = *(int *)(iVar5 + 0x7c);
  param_2[0x11] = iVar3;
  param_2[0x12] = iVar4;
  if (iVar1 == 0) {
    uVar2 = FUN_00340694(iVar5,param_2,1,iVar5,param_4);
    return uVar2 & (int)uVar2 >> 0x1f;
  }
  param_2[0x11] = iVar3 + 0x20;
  param_2[0x12] = iVar4 + 0x20;
  uVar2 = FUN_00340694(iVar5,param_2,1,iVar5,param_4);
  if (-1 < (int)uVar2) {
    if (*param_2 != 0) {
      *param_2 = *param_2 + (param_2[8] + 1) * 0x10;
      if (param_2[1] != 0) {
        param_2[1] = param_2[9] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                     (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[1];
        if (param_2[2] != 0) {
          param_2[2] = param_2[10] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                       (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[2];
          if (param_2[3] != 0) {
            param_2[3] = param_2[0xb] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                         (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[3];
            if (param_2[4] != 0) {
              param_2[4] = param_2[0xc] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                           (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[4];
              if (param_2[5] != 0) {
                param_2[5] = param_2[0xd] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                             (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[5];
                if (param_2[6] != 0) {
                  param_2[6] = param_2[0xe] * (0x10 >> (*(uint *)(param_1 + 0x1c08) & 0xff)) +
                               (0x10 >> (*(uint *)(param_1 + 0x1c04) & 0xff)) + param_2[6];
                }
              }
            }
          }
        }
      }
    }
    uVar2 = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
    param_2[0x11] = *(int *)(*(int *)(param_1 + 4) + 0x78);
    param_2[0x12] = iVar1;
  }
  return uVar2;
}
