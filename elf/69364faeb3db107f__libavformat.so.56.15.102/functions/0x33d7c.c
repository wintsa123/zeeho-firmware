// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc、memset、avformat_new_stream、FUN_00033d00、av_log，使用字符串 "Match slave stream #%d with stream #%d id 0x%…"，并访问全局量 LAB_00033e88，根据条件分支处理。
// 名称：FUN_00033d7c
// 地址：0x33d7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00033d7c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(*(int *)(iVar6 + 0x10) + 0x18);
  if (uVar4 <= *(uint *)(*(int *)(iVar6 + 8) + 0x1c)) {
    return 0;
  }
  iVar1 = av_realloc(*(undefined4 *)(*(int *)(iVar6 + 8) + 0x18),uVar4 << 3);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = *(int *)(*(int *)(iVar6 + 8) + 0x1c);
  iVar5 = *(int *)(*(int *)(iVar6 + 0x10) + 0x18);
  *(int *)(*(int *)(iVar6 + 8) + 0x18) = iVar1;
  memset((void *)(iVar1 + iVar2 * 8),0,(iVar5 - iVar2) * 8);
  iVar2 = *(int *)(iVar6 + 8);
  uVar4 = *(uint *)(iVar2 + 0x1c);
  uVar8 = *(uint *)(*(int *)(iVar6 + 0x10) + 0x18);
  if (uVar4 < uVar8) {
    iVar5 = iVar1 + uVar4 * 8;
    do {
      *(undefined4 *)(iVar5 + 4) = 0xffffffff;
      iVar5 = iVar5 + 8;
    } while (iVar1 + uVar8 * 8 != iVar5);
  }
  if (*(int *)(iVar6 + 0x1c) == 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(iVar5 + 0x10);
    uVar3 = *(uint *)(*(int *)(iVar5 + 8) + 0x1c);
    if (*(uint *)(iVar1 + 0x18) <= uVar3) goto LAB_00033e88;
    do {
      if (uVar3 < *(uint *)(param_1 + 0x18)) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
      }
      else {
        iVar2 = avformat_new_stream(param_1,0);
        if (iVar2 == 0) {
          return -0xc;
        }
        iVar1 = *(int *)(iVar5 + 0x10);
      }
      iVar1 = FUN_00033d00(iVar2,*(undefined4 *)(*(int *)(iVar1 + 0x1c) + uVar3 * 4));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar5 + 0x10);
      uVar4 = *(uint *)(iVar1 + 0x18);
      *(uint *)(*(int *)(*(int *)(iVar5 + 8) + 0x18) + uVar3 * 8 + 4) = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  else {
    if (*(int *)(iVar6 + 0x1c) != 1) {
      return -0x21475542;
    }
    iVar5 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(iVar5 + 0x10);
    uVar7 = *(uint *)(*(int *)(iVar5 + 8) + 0x1c);
    uVar3 = *(uint *)(iVar1 + 0x18);
    if (uVar3 <= uVar7) goto LAB_00033e88;
    uVar4 = *(uint *)(param_1 + 0x18);
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x1c) + uVar7 * 4);
      if (uVar4 != 0) {
        uVar8 = 0;
        do {
          while (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4) + 4),
                iVar1 == *(int *)(iVar2 + 4)) {
            av_log(param_1,0x28,"Match slave stream #%d with stream #%d id 0x%x\n",uVar7,uVar8,iVar1
                  );
            iVar1 = FUN_00033d00(*(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar8 * 4),iVar2);
            if (iVar1 < 0) {
              return iVar1;
            }
            uVar4 = *(uint *)(param_1 + 0x18);
            *(uint *)(*(int *)(*(int *)(iVar5 + 8) + 0x18) + uVar7 * 8 + 4) = uVar8;
            uVar8 = uVar8 + 1;
            if (uVar4 <= uVar8) goto LAB_00033e70;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar4);
LAB_00033e70:
        iVar1 = *(int *)(iVar5 + 0x10);
        uVar3 = *(uint *)(iVar1 + 0x18);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  iVar2 = *(int *)(iVar6 + 8);
  uVar4 = *(uint *)(iVar2 + 0x1c);
  uVar8 = *(uint *)(*(int *)(iVar6 + 0x10) + 0x18);
LAB_00033e88:
  if (uVar4 < uVar8) {
LAB_00033ea0:
    do {
      iVar1 = *(int *)(param_1 + 0xc);
      if (*(int *)(iVar1 + 0x20) != 0) {
        iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0x1c) + uVar4 * 4) + 8);
        if ((*(int *)(iVar2 + 0x30) == 0x1c) &&
           ((*(int *)(iVar2 + 100) < 4 || (**(int **)(iVar2 + 0x60) != 0x1000000)))) {
          iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x18);
          av_log(*(int *)(iVar1 + 0x10),0x20,"Auto-inserting h264_mp4toannexb bitstream filter\n");
          iVar1 = av_bitstream_filter_init("h264_mp4toannexb");
          if (iVar1 == 0) {
            av_log(param_1,0x10,"h264_mp4toannexb bitstream filter required for H.264 streams\n");
            return -0x465342f8;
          }
          iVar5 = *(int *)(iVar6 + 0x10);
          *(int *)(iVar2 + uVar4 * 8) = iVar1;
          uVar4 = uVar4 + 1;
          uVar8 = *(uint *)(iVar5 + 0x18);
          if (uVar8 <= uVar4) break;
          goto LAB_00033ea0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar8);
    iVar2 = *(int *)(iVar6 + 8);
  }
  *(uint *)(iVar2 + 0x1c) = uVar8;
  return 0;
}
