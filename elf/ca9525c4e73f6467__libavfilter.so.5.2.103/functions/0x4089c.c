// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_frame_free、FUN_0004067c、av_rescale_q，使用字符串 "Buffer queue overflow, dropping. "，并访问全局量 LAB_000408d4，根据条件分支处理。
// 名称：FUN_0004089c
// 地址：0x4089c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004089c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  iVar5 = param_2 * 0x138 + param_1;
  if (*(char *)(iVar5 + 0x168) != '\0') {
    if (*(short *)(iVar5 + 0x13a) == 0x40) {
      av_log(param_1,0x18,"Buffer queue overflow, dropping.\n");
      uVar3 = *(short *)(iVar5 + 0x13a) - 1;
      *(ushort *)(iVar5 + 0x13a) = uVar3;
      av_frame_free(param_1 + (param_2 * 0x4e + 0xe +
                              ((uint)*(ushort *)(iVar5 + 0x138) + (uint)uVar3 & 0x3f)) * 4);
    }
    uVar3 = *(ushort *)(iVar5 + 0x13a);
    *(ushort *)(iVar5 + 0x13a) = uVar3 + 1;
    *(int *)(param_1 +
            (param_2 * 0x4e + ((uint)*(ushort *)(iVar5 + 0x138) + (uint)uVar3 & 0x3f) + 0xe) * 4) =
         param_3;
    return 0;
  }
  if (param_3 == 0) {
    if ((*(char *)(iVar5 + 0x169) == '\x01') && (*(int *)(iVar5 + 0x140) != 2)) {
      iVar7 = *(uint *)(iVar5 + 0x158) + 1;
      iVar5 = *(int *)(iVar5 + 0x15c) + (uint)(0xfffffffe < *(uint *)(iVar5 + 0x158));
    }
    else {
      iVar7 = -1;
      iVar5 = 0x7fffffff;
    }
    uVar8 = CONCAT44(iVar5,iVar7);
    iVar4 = *(int *)(param_1 + 8);
    uVar6 = 0;
    *(undefined4 *)(param_2 * 0x138 + param_1 + 0x16c) = 0;
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        av_log(param_1,0x28,"Sync level %u\n");
      }
    }
    else {
      iVar1 = 0;
      iVar2 = param_1;
      do {
        if ((*(char *)(iVar2 + 0x169) != '\x02') && (uVar6 < *(uint *)(iVar2 + 0x16c))) {
          uVar6 = *(uint *)(iVar2 + 0x16c);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x138;
      } while (iVar1 != iVar4);
      if (*(uint *)(param_1 + 0x2c) < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0004067c();
      }
      if (uVar6 < *(uint *)(param_1 + 0x2c)) {
        av_log(param_1,0x28,"Sync level %u\n",uVar6);
      }
      if (uVar6 != 0) {
        *(uint *)(param_1 + 0x2c) = uVar6;
        uVar8 = CONCAT44(iVar5,iVar7);
        goto LAB_000408d4;
      }
    }
    *(undefined1 *)(param_1 + 0x31) = 1;
  }
  else {
    uVar8 = av_rescale_q(*(undefined4 *)(param_3 + 0x88),*(undefined4 *)(param_3 + 0x8c),
                         *(undefined4 *)(iVar5 + 0x144),*(undefined4 *)(iVar5 + 0x148),
                         *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined8 *)(param_3 + 0x88) = uVar8;
  }
LAB_000408d4:
  param_1 = param_2 * 0x138 + param_1;
  *(int *)(param_1 + 0x150) = param_3;
  *(undefined8 *)(param_1 + 0x160) = uVar8;
  *(undefined1 *)(param_1 + 0x168) = 1;
  return 0;
}
