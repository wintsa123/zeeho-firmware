// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_r8、avio_rb16、av_log、avio_rb32，使用字符串 "File contains no frames ??? "，并访问全局量 LAB_00038ff0，根据条件分支处理。
// 名称：FUN_00038d70
// 地址：0x38d70
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00038d70(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int local_30;
  int local_2c [2];

  piVar11 = *(int **)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl32(uVar10);
  if (iVar1 != 0x41584544) {
    return -0x41444e49;
  }
  uVar2 = avio_r8(uVar10);
  iVar1 = avio_rb16(uVar10);
  *piVar11 = iVar1;
  if (iVar1 == 0) {
    av_log(param_1,0x10,"File contains no frames ???\n");
    return -0x41444e49;
  }
  local_30 = avio_rb32(uVar10);
  if (local_30 < 1) {
    if (local_30 == 0) {
      local_30 = 1;
      local_2c[0] = 10;
    }
    else {
      local_30 = -local_30;
      local_2c[0] = 100000;
    }
  }
  else {
    local_2c[0] = 1000;
  }
  uVar3 = avio_rb16(uVar10);
  uVar4 = avio_rb16(uVar10);
  piVar11[1] = 0;
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
LAB_00038ff0:
    iVar1 = -0xc;
  }
  else {
    iVar5 = avio_rl32(uVar10);
    if (iVar5 == 0x45564157) {
      piVar11[1] = 1;
      uVar14 = avio_rb32(uVar10);
      lVar15 = avio_seek(uVar10,(int)(uVar14 >> 0x20),0,0,1);
      lVar15 = lVar15 + (uVar14 & 0xffffffff);
      *(longlong *)(piVar11 + 6) = lVar15;
      avio_skip(uVar10,(int)((ulonglong)lVar15 >> 0x20),0x10,0);
      iVar7 = avio_rl32(uVar10);
      iVar5 = avformat_new_stream(param_1,0);
      if (iVar5 == 0) goto LAB_00038ff0;
      uVar13 = FUN_0007c720(uVar10,*(undefined4 *)(iVar5 + 8),iVar7);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 < 0) {
        return (int)uVar13;
      }
      if (0 < *(int *)(*(int *)(iVar5 + 8) + 0x19c)) {
        avpriv_set_pts_info(iVar5,0x40,1);
        uVar8 = extraout_r1_00;
      }
      while( true ) {
        uVar13 = avio_seek(uVar10,uVar8,0,0,1);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        iVar9 = piVar11[7];
        bVar12 = (uint)uVar13 < (uint)piVar11[6];
        if (((int)((iVar6 - iVar9) - (uint)bVar12) < 0 ==
             (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar12))) ||
           (iVar6 = avio_feof(uVar10), iVar6 != 0)) break;
        iVar6 = avio_rl32(uVar10);
        uVar13 = avio_rl32(uVar10);
        iVar7 = (int)uVar13;
        if (iVar6 == 0x61746164) break;
        avio_skip(uVar10,(int)((ulonglong)uVar13 >> 0x20),iVar7,0);
        uVar8 = extraout_r1;
      }
      iVar6 = FUN_000ad060(*piVar11 + -1 + iVar7);
      iVar5 = *(int *)(*(int *)(iVar5 + 8) + 0x1b0);
      piVar11[2] = iVar6;
      if (iVar5 != 0) {
        iVar6 = FUN_000ad2d8(iVar6 + iVar5 + -1,iVar5);
        piVar11[2] = iVar5 * iVar6;
      }
      piVar11[3] = iVar7;
      uVar13 = avio_seek(uVar10,1,0,0,1);
      *(undefined8 *)(piVar11 + 4) = uVar13;
      avio_seek(uVar10,0,piVar11[6],piVar11[7],0);
    }
    iVar5 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0x78) = uVar3;
    *(undefined4 *)(iVar5 + 0x30) = 99;
    *(undefined4 *)(iVar5 + 0x7c) = uVar4;
    av_reduce(local_2c,&local_30,local_2c[0],local_2c[0] >> 0x1f,local_30,local_30 >> 0x1f,
              0x7fffffff,0);
    avpriv_set_pts_info(iVar1,0x21,local_30,local_2c[0]);
    iVar7 = piVar11[1];
    bVar12 = (uVar2 & 0xc0) != 0;
    iVar5 = extraout_r2;
    if (bVar12) {
      iVar5 = *(int *)(iVar1 + 8);
    }
    if (bVar12) {
      *(int *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) >> 1;
    }
    piVar11[8] = (uint)(iVar7 == 0);
    uVar13 = avio_seek(uVar10,(uint)(iVar7 == 0),0,0,1);
    iVar1 = *piVar11;
    *(undefined8 *)(piVar11 + 6) = uVar13;
    uVar14 = (longlong)iVar1 * (longlong)local_30;
    *(undefined8 *)(param_1 + 0x420) = 0;
    lVar15 = (uVar14 & 0xffffffff) * 1000000;
    uVar13 = FUN_000adb1c((int)lVar15,
                          (int)(uVar14 >> 0x20) * 1000000 + (int)((ulonglong)lVar15 >> 0x20),
                          local_2c[0],local_2c[0] >> 0x1f);
    *(undefined8 *)(param_1 + 0x428) = uVar13;
    av_log(param_1,0x30,"%d frame(s)\n",iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
