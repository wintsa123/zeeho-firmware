// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avformat_new_stream、avio_rl16、av_log、avio_r8，使用字符串 "invalid sample rate "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009a450
// 地址：0x9a450
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a450(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int local_30;
  int local_2c [2];

  piVar9 = *(int **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl32(uVar7);
  if (iVar1 == 0x56414d54) {
    iVar1 = avformat_new_stream(param_1,0);
    if ((iVar1 == 0) || (iVar2 = avformat_new_stream(param_1,0), iVar2 == 0)) {
      uVar7 = 0xfffffff4;
    }
    else {
      iVar3 = avio_rl16(uVar7);
      *(int *)(*(int *)(iVar2 + 8) + 0x19c) = iVar3;
      if (iVar3 == 0) {
        av_log(param_1,0x10,"invalid sample rate\n");
        uVar7 = 0xffffffff;
      }
      else {
        iVar3 = avio_rl16(uVar7);
        *piVar9 = iVar3;
        if (iVar3 == 0) {
          av_log(param_1,0x10,"invalid audio chunk size\n");
          uVar7 = 0xffffffff;
        }
        else {
          iVar3 = avio_r8(uVar7);
          if (iVar3 == 0) {
            iVar3 = avio_r8(uVar7);
            iVar4 = avio_r8(uVar7);
            piVar9[1] = iVar4 * iVar3 * 2;
            uVar5 = avio_r8(uVar7);
            if ((uVar5 & 0xfffffffc) == 0) {
              iVar8 = *(int *)(iVar2 + 8);
              bVar10 = (uVar5 & 2) == 0;
              if (bVar10) {
                *(undefined4 *)(iVar8 + 0x1a0) = 1;
              }
              *(undefined4 *)(iVar8 + 8) = 1;
              if (bVar10) {
                uVar7 = 4;
              }
              else {
                uVar7 = 3;
              }
              *(undefined4 *)(iVar8 + 0x30) = 0x10005;
              if (!bVar10) {
                *(undefined4 *)(iVar8 + 0x1a0) = 2;
              }
              *(undefined4 *)(iVar8 + 0x1c0) = uVar7;
              *(undefined4 *)(iVar8 + 0x1c4) = 0;
              *(undefined4 *)(iVar8 + 0x318) = 8;
              *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x19c) << 3;
              avpriv_set_pts_info(iVar2,0x20,1);
              local_2c[0] = *piVar9;
              local_30 = *(int *)(*(int *)(iVar2 + 8) + 0x1a0) *
                         *(int *)(*(int *)(iVar2 + 8) + 0x19c);
              av_reduce(&local_30,local_2c,local_30,local_30 >> 0x1f,local_2c[0],local_2c[0] >> 0x1f
                        ,0xffffffff);
              iVar2 = *(int *)(iVar1 + 8);
              *(int *)(iVar2 + 0x7c) = iVar4 << 3;
              *(undefined4 *)(iVar2 + 0x8c) = 0xb;
              *(int *)(iVar2 + 0x78) = iVar3 << 3;
              *(undefined4 *)(iVar2 + 8) = 0;
              *(undefined4 *)(iVar2 + 0x30) = 0x7f;
              avpriv_set_pts_info(iVar1,0x20,local_2c[0],local_30);
              bVar10 = (uVar5 & 1) != 0;
              if (bVar10) {
                iVar2 = *piVar9;
              }
              else {
                iVar2 = piVar9[2];
              }
              iVar1 = *(int *)(iVar1 + 8);
              if (bVar10) {
                iVar2 = iVar2 + piVar9[1];
                iVar2 = (iVar2 + 0x1ffU & 0xfffffe00) - iVar2;
                piVar9[2] = iVar2;
              }
              uVar6 = FUN_000ad060(local_30 * (iVar2 + piVar9[1]) * 8,local_2c[0]);
              uVar7 = 0;
              *(undefined4 *)(iVar1 + 0x48) = uVar6;
            }
            else {
              av_log(param_1,0x10,"unsupported features 0x%02x\n");
              uVar7 = 0xffffffff;
            }
          }
          else {
            av_log(param_1,0x10,"unsupported compression method %d\n",iVar3);
            uVar7 = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
