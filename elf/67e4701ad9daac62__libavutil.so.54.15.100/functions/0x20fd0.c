// 功能：实现 av_frame_copy：复制、移动或整理数据；调用 av_sample_fmt_is_planar、av_samples_copy、av_pix_fmt_count_planes、av_image_copy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_copy
// 地址：0x20fd0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_copy(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  if (param_2[0x14] == param_1[0x14] && -1 < param_1[0x14]) {
    if ((param_1[0x11] < 1) || (param_1[0x12] < 1)) {
      if ((0 < param_1[0x13]) && (param_1[0x59] != 0 || param_1[0x58] != 0)) {
        iVar2 = av_sample_fmt_is_planar();
        iVar6 = param_1[0x74];
        iVar3 = iVar6;
        if (iVar2 == 0) {
          iVar3 = 1;
        }
        if (((param_1[0x13] == param_2[0x13]) && (iVar6 == param_2[0x74])) &&
           (param_1[0x59] == param_2[0x59] && param_1[0x58] == param_2[0x58])) {
          if (iVar3 < 1) {
            iVar2 = param_2[0x10];
            iVar7 = param_1[0x10];
          }
          else {
            iVar7 = param_1[0x10];
            iVar5 = 0;
            piVar4 = (int *)(iVar7 + -4);
            do {
              piVar4 = piVar4 + 1;
              if (*piVar4 == 0) {
                return 0xffffffea;
              }
              iVar2 = param_2[0x10];
              iVar1 = iVar5 * 4;
              iVar5 = iVar5 + 1;
              if (*(int *)(iVar2 + iVar1) == 0) {
                return 0xffffffea;
              }
            } while (iVar5 != iVar3);
          }
          av_samples_copy(iVar7,iVar2,0,0,param_1[0x13],iVar6,param_1[0x14]);
          return 0;
        }
      }
    }
    else if (((param_2[0x11] <= param_1[0x11]) && (param_2[0x12] <= param_1[0x12])) &&
            ((iVar3 = av_pix_fmt_count_planes(), iVar3 < 1 ||
             (((*param_1 != 0 && (*param_2 != 0)) &&
              ((iVar3 == 1 ||
               (((param_1[1] != 0 && (param_2[1] != 0)) &&
                ((iVar3 == 2 ||
                 (((param_1[2] != 0 && (param_2[2] != 0)) &&
                  ((iVar3 == 3 ||
                   (((param_1[3] != 0 && (param_2[3] != 0)) &&
                    ((iVar3 == 4 ||
                     (((param_1[4] != 0 && (param_2[4] != 0)) &&
                      ((iVar3 == 5 ||
                       (((param_1[5] != 0 && (param_2[5] != 0)) &&
                        ((iVar3 == 6 ||
                         (((param_1[6] != 0 && (param_2[6] != 0)) &&
                          ((iVar3 == 7 || ((param_1[7] != 0 && (param_2[7] != 0)))))))))))))))))))))
                  ))))))))))))) {
      local_28 = *param_2;
      iStack_24 = param_2[1];
      iStack_20 = param_2[2];
      iStack_1c = param_2[3];
      av_image_copy(param_1,param_1 + 8,&local_28,param_2 + 8,param_1[0x14],param_2[0x11],
                    param_2[0x12]);
      return 0;
    }
  }
  return 0xffffffea;
}
