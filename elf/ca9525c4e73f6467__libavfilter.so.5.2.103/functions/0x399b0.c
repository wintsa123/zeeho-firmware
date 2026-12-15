// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038d34、FUN_0003875c、av_frame_get_channels、av_samples_copy、FUN_00038ec0，使用字符串 "Samples dropped due to memory allocation fail…"，并访问全局量 LAB_00039a8c，根据条件分支处理。
// 名称：FUN_000399b0
// 地址：0x399b0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000399b0(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  int local_40;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_00038d34(0,param_1,1);
  FUN_0003875c(0,param_2,1);
  if ((*(int *)(param_1 + 0x10) == 1) && (*(int *)(param_1 + 0x84) != 0)) {
    iVar5 = *(int *)(param_1 + 0x7c);
    local_40 = *(int *)(param_2 + 0x4c);
    if ((iVar5 != 0) ||
       ((local_40 < *(int *)(param_1 + 0x84) || (*(int *)(param_1 + 0x88) < local_40)))) {
      local_34 = param_2;
      uVar2 = av_frame_get_channels(param_2);
      *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 1;
      if (local_40 == 0) {
        uVar9 = 0;
      }
      else {
        iVar8 = 0;
        uVar9 = 0;
        do {
          if (iVar5 == 0) goto LAB_00039a8c;
          iVar3 = *(int *)(iVar5 + 0x4c);
          iVar4 = local_34;
          iVar7 = iVar8;
          while( true ) {
            iVar6 = *(int *)(param_1 + 0x80) - iVar3;
            if (local_40 <= iVar6) {
              iVar6 = local_40;
            }
            iVar8 = iVar7 + iVar6;
            local_40 = local_40 - iVar6;
            av_samples_copy(*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar4 + 0x40),iVar3,iVar7,
                            iVar6,uVar2,*(undefined4 *)(param_1 + 0x34));
            iVar4 = *(int *)(param_1 + 0x84);
            iVar6 = iVar6 + *(int *)(iVar5 + 0x4c);
            *(int *)(iVar5 + 0x4c) = iVar6;
            if (iVar6 < iVar4) break;
            uVar9 = FUN_00038ec0(param_1,iVar5);
            if (local_40 == 0) {
              iVar5 = 0;
              goto LAB_00039a5c;
            }
LAB_00039a8c:
            uStack_2c = *(undefined4 *)(param_1 + 0x30);
            local_30 = 1;
            iVar5 = FUN_00034720(param_1,*(undefined4 *)(param_1 + 0x80));
            if (iVar5 == 0) {
              av_log(*(undefined4 *)(param_1 + 8),0x18,
                     "Samples dropped due to memory allocation failure.\n");
              return 0;
            }
            av_frame_copy_props(iVar5,local_34);
            iVar4 = local_34;
            iVar7 = *(int *)(local_34 + 0x88);
            iVar3 = *(int *)(local_34 + 0x8c);
            lVar1 = *(longlong *)(local_34 + 0x88);
            *(int *)(iVar5 + 0x88) = iVar7;
            *(int *)(iVar5 + 0x8c) = iVar3;
            if (iVar3 != -0x80000000 || iVar7 != 0) {
              lVar10 = av_rescale_q(iVar8,iVar8 >> 0x1f,local_30,uStack_2c,
                                    *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c))
              ;
              *(longlong *)(iVar5 + 0x88) = lVar10 + lVar1;
            }
            iVar3 = 0;
            *(undefined4 *)(iVar5 + 0x4c) = 0;
            iVar7 = iVar8;
          }
        } while (local_40 != 0);
      }
LAB_00039a5c:
      av_frame_free(&local_34);
      *(int *)(param_1 + 0x7c) = iVar5;
      return uVar9;
    }
  }
  uVar2 = FUN_00038ec0(param_1,param_2);
  return uVar2;
}
