// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rl32、avio_feof、av_log、avio_rl16，使用字符串 "Stream header not found "，并访问全局量 DAT_000bd274，根据条件分支处理。
// 名称：FUN_00060f94
// 地址：0x60f94
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00060f94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;

  piVar5 = *(int **)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  uVar10 = avio_seek(iVar9,param_2,0,0,1);
  *(undefined8 *)(piVar5 + 2) = uVar10;
  iVar1 = avio_rl32(iVar9);
  if (iVar1 == 0x4b43504d) {
    while( true ) {
      uVar10 = avio_feof(iVar9);
      if ((int)uVar10 != 0) {
        av_log(param_1,0x10,"Stream header not found\n",0);
        return 0xbebbb1b7;
      }
      lVar11 = avio_seek(iVar9,(int)((ulonglong)uVar10 >> 0x20),0,0,1);
      lVar12 = avio_seek(iVar9,(int)((ulonglong)lVar11 >> 0x20),0,0,1);
      iVar1 = avio_rl16(iVar9);
      lVar13 = FUN_0002eec8(iVar9);
      lVar14 = avio_seek(iVar9,(int)((ulonglong)lVar13 >> 0x20),0,0,1);
      lVar13 = lVar13 - (lVar14 - lVar12);
      uVar6 = (uint)lVar13;
      iVar7 = (int)((ulonglong)lVar13 >> 0x20);
      if (iVar1 == 0x4853) break;
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      if (iVar1 == 0x4f53) {
        lVar12 = avio_seek(uVar8,param_1,0,0,1);
        lVar14 = FUN_0002eec8(uVar8);
        FUN_000606f0(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)(lVar11 + lVar14),
                     (int)((ulonglong)(lVar11 + lVar14) >> 0x20));
        avio_seek(uVar8,extraout_r1,(int)(lVar13 + lVar12),
                  (int)((ulonglong)(lVar13 + lVar12) >> 0x20),0);
      }
      else {
        avio_skip(uVar8,param_1,uVar6,iVar7);
      }
    }
    lVar13 = avio_seek(iVar9,(int)((ulonglong)lVar14 >> 0x20),0,0,1);
    avio_skip(iVar9,(int)((ulonglong)lVar13 >> 0x20),4,0);
    iVar1 = avio_r8(iVar9);
    *piVar5 = iVar1;
    if (iVar1 == 8) {
      uVar10 = FUN_0002eec8(iVar9);
      *(undefined8 *)(piVar5 + 4) = uVar10;
      FUN_0002eec8(iVar9);
      iVar1 = avformat_new_stream(param_1,0);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar2 + 0x318) = 0x10;
        *(char **)(iVar2 + 0x30) = ".27";
        *(undefined4 *)(iVar2 + 8) = 1;
        iVar2 = FUN_0009f3ec(iVar2,iVar9,2);
        if (-1 < iVar2) {
          iVar2 = *(int *)(iVar1 + 8);
          pbVar3 = *(byte **)(iVar2 + 0x60);
          *(uint *)(iVar2 + 0x1a0) = (pbVar3[1] >> 4) + 1;
          *(undefined4 *)(iVar2 + 0x19c) = *(undefined4 *)(&DAT_000bd274 + (uint)(*pbVar3 >> 5) * 4)
          ;
          avpriv_set_pts_info(iVar1,0x20,0x480 << ((pbVar3[1] & 3) << 1));
          *(undefined4 *)(iVar1 + 0x30) = 0;
          *(undefined4 *)(iVar1 + 0x34) = 0;
          iVar2 = 0x480 << ((*(byte *)(*(int *)(*(int *)(iVar1 + 8) + 0x60) + 1) & 3) << 1);
          uVar10 = FUN_000adb1c(piVar5[4],piVar5[5],iVar2,iVar2 >> 0x1f);
          *(undefined8 *)(iVar1 + 0x38) = uVar10;
          lVar11 = avio_seek(iVar9,(int)((ulonglong)uVar10 >> 0x20),0,0,1);
          uVar4 = (uint)(lVar11 - lVar13);
          if ((int)(uint)(uVar6 == uVar4) <=
              (int)((iVar7 - (int)((ulonglong)(lVar11 - lVar13) >> 0x20)) - (uint)(uVar6 < uVar4)))
          {
            avio_skip(iVar9);
          }
          if (*(int *)(iVar9 + 0x58) == 0) {
            return 0;
          }
          uVar10 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
          uVar15 = FUN_000255c4(param_1);
          *(undefined8 *)(piVar5 + 6) = uVar15;
          avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar15 >> 0x20),(int)uVar10,
                    (int)((ulonglong)uVar10 >> 0x20),0);
          return 0;
        }
      }
      uVar8 = 0xfffffff4;
    }
    else {
      av_log(param_1,0x10,"Unknown stream version %d\n",iVar1);
      uVar8 = 0xbaa8beb0;
    }
  }
  else {
    av_log(param_1,0x10,"Not a Musepack8 file\n");
    uVar8 = 0xbebbb1b7;
  }
  return uVar8;
}
