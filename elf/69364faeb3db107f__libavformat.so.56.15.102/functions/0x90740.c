// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_log、FUN_00086348、FUN_000adb1c、snprintf、FUN_0008f9d4，使用字符串 "hello state=%d "，并访问全局量 LAB_000907ca，根据条件分支处理。
// 名称：FUN_00090740
// 地址：0x90740
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00090740(int param_1)

{
  longlong param3;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  char acStack_1f20 [1024];
  undefined1 auStack_1b20 [4];
  int local_1b1c;
  int local_1b10;
  int iStack_1b0c;

  iVar4 = *(int *)(param_1 + 0xc);
  av_log(param_1,0x30,"hello state=%d\n",*(undefined4 *)(iVar4 + 0x10));
  *(undefined4 *)(iVar4 + 0x168c) = 0;
  if ((*(int *)(iVar4 + 0x238) != 1) || (*(int *)(iVar4 + 0xe60) == 0)) {
    if ((*(int *)(iVar4 + 0x230) == 0) && (iVar3 = *(int *)(iVar4 + 8), 0 < iVar3)) {
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar6 = 0;
      do {
        iVar5 = *(int *)(*(int *)(iVar2 + iVar6 * 4) + 4);
        while (iVar5 != 0) {
          FUN_00086348(iVar5);
          iVar3 = *(int *)(iVar4 + 8);
          iVar6 = iVar6 + 1;
          *(undefined8 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x218) = 0;
          *(undefined4 *)(iVar5 + 0x21c) = 0x80000000;
          *(undefined4 *)(iVar5 + 0x228) = 0;
          *(undefined4 *)(iVar5 + 0x22c) = 0x80000000;
          *(undefined8 *)(iVar5 + 0x238) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x18) = 0;
          if (iVar3 <= iVar6) goto LAB_000907ca;
          iVar2 = *(int *)(iVar4 + 0xc);
          iVar5 = *(int *)(*(int *)(iVar2 + iVar6 * 4) + 4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
LAB_000907ca:
    if (*(int *)(iVar4 + 0x10) == 2) {
      acStack_1f20[0] = '\0';
    }
    else {
      uVar10 = *(undefined4 *)(iVar4 + 0x18);
      uVar11 = *(undefined4 *)(iVar4 + 0x1c);
      uVar12 = FUN_000adb1c(uVar10,uVar11,1000,0);
      FUN_000adb1c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000,0);
      uVar1 = extraout_r2;
      uVar13 = extraout_r3;
      param3 = FUN_000adb1c(uVar10,uVar11,1000000,0);
      snprintf(acStack_1f20,0x400,"Range: npt=%lld.%03lld-\r\n",param3,CONCAT44(uVar13,uVar1));
    }
    FUN_0008f9d4(param_1,&DAT_000c7a80,iVar4 + 0x1278,acStack_1f20,auStack_1b20,0);
    if (local_1b1c != 200) {
      uVar1 = FUN_00044cf4(local_1b1c,0xffffffff);
      return uVar1;
    }
    if (((*(int *)(iVar4 + 0x230) == 0) && (iStack_1b0c != -0x80000000 || local_1b10 != 0)) &&
       (iVar3 = *(int *)(iVar4 + 8), 0 < iVar3)) {
      piVar7 = *(int **)(iVar4 + 0xc);
      piVar8 = piVar7;
      do {
        piVar9 = piVar8 + 1;
        iVar2 = *(int *)(*piVar8 + 4);
        if ((iVar2 != 0) && (iVar6 = *(int *)(*piVar8 + 8), -1 < iVar6)) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
          uVar12 = av_rescale_q(local_1b10,iStack_1b0c,1,1000000,*(undefined4 *)(iVar6 + 0x28),
                                *(undefined4 *)(iVar6 + 0x2c));
          *(undefined8 *)(iVar2 + 0x28) = uVar12;
        }
        piVar8 = piVar9;
      } while (piVar9 != piVar7 + iVar3);
    }
  }
  *(undefined4 *)(iVar4 + 0x10) = 1;
  return 0;
}
