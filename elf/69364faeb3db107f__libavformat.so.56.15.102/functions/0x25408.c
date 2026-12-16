// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avio_r8、av_log、av_malloc、avio_read，使用字符串 "APE tag size too large. "，并访问全局量 LAB_0002559e，根据条件分支处理。
// 名称：FUN_00025408
// 地址：0x25408
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00025408(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_878 [79];
  undefined1 uStack_829;
  undefined1 local_828 [1023];
  undefined1 local_429;
  undefined1 auStack_428 [1028];

  uVar7 = *(undefined4 *)(param_1 + 0x10);
  puVar6 = &uStack_829;
  iVar5 = 0;
  uVar1 = avio_rl32(uVar7);
  uVar2 = avio_rl32(uVar7);
  do {
    iVar3 = avio_r8(uVar7);
    if (0x5e < iVar3 - 0x20U) {
      local_828[iVar5] = 0;
      if (iVar3 == 0) {
        if (0x7fffffdf < uVar1) {
          av_log(param_1,0x10,"APE tag size too large.\n");
          return -0x41444e49;
        }
        if ((uVar2 & 2) == 0) {
          iVar5 = av_malloc(uVar1 + 1);
          if (iVar5 != 0) {
            iVar3 = avio_read(uVar7,iVar5,uVar1);
            if (iVar3 < 0) {
              av_free(iVar5);
              return iVar3;
            }
            *(undefined1 *)(iVar5 + iVar3) = 0;
            av_dict_set(param_1 + 0x474,local_828,iVar5,8);
            return 0;
          }
        }
        else {
          puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
          if (puVar4 != (undefined4 *)0x0) {
            iVar5 = avio_get_str(uVar7,uVar1,auStack_428,0x400);
            iVar5 = uVar1 - iVar5;
            if (iVar5 == 0) {
              av_log(param_1,0x18,"Skipping binary tag \'%s\'.\n",local_828);
              return 0;
            }
            av_dict_set(puVar4 + 0x16,local_828,auStack_428,0);
            iVar3 = FUN_0004afc8(auStack_428);
            if (iVar3 != 0) {
              iVar5 = av_get_packet(*(undefined4 *)(param_1 + 0x10),auStack_878,iVar5);
              if (iVar5 < 0) {
                av_log(param_1,0x10,"Error reading cover art.\n");
                return iVar5;
              }
              iVar5 = puVar4[2];
              puVar4[0x12] = puVar4[0x12] | 0x400;
              *(undefined4 *)(iVar5 + 8) = 0;
              *(int *)(iVar5 + 0x30) = iVar3;
              memcpy(puVar4 + 0x1a,auStack_878,0x50);
              puVar4[0x22] = *puVar4;
              puVar4[0x23] = puVar4[0x23] | 1;
              return 0;
            }
            iVar5 = FUN_0009f3ec(puVar4[2],*(undefined4 *)(param_1 + 0x10),iVar5);
            if (-1 < iVar5) {
              *(undefined4 *)(puVar4[2] + 8) = 4;
              return 0;
            }
          }
        }
        return -0xc;
      }
      goto LAB_0002559e;
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = (char)iVar3;
  } while (iVar5 != 0x3ff);
  local_429 = 0;
LAB_0002559e:
  av_log(param_1,0x18,"Invalid APE tag key \'%s\'.\n",local_828);
  return -1;
}
