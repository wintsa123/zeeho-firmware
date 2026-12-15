// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000911d4、FUN_0009883a、FUN_0009880a、FUN_000987e0、FUN_00097078，使用字符串 "find"，并访问全局量 DAT_000a9319，根据条件分支处理。
// 名称：FUN_0004a9b4
// 地址：0x4a9b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004a9b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int unaff_r7;
  uint uVar13;
  uint unaff_r10;

  iVar1 = FUN_000911d4(param_2,&DAT_000a9319,param_3,param_4,param_1,param_2,param_3);
  puVar6 = &DAT_000d9228;
  puVar7 = &DAT_000a549c;
  do {
    puVar8 = puVar7 + 2;
    uVar4 = puVar7[1];
    *puVar6 = *puVar7;
    puVar6[1] = uVar4;
    puVar6 = puVar6 + 2;
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)&DAT_000a54ac);
  *(undefined2 *)puVar6 = 0x1000;
  iVar2 = FUN_0009883a(0x414e4547,0);
  if (iVar2 == -1) {
    pcVar5 = "find";
  }
  else {
    DAT_000d923c = (uint *)FUN_0009880a(iVar2,0,0x1000);
    if (DAT_000d923c != (uint *)0x0) {
      iVar2 = FUN_000987e0(0x414e4547,0);
      if (iVar2 == -1) {
        pcVar5 = "can\'t get access to semaphores for syslogd buffer";
      }
      else {
        FUN_00097078(0x700f44e,&LAB_00094c18_1);
        uVar11 = DAT_000d923c[1];
LAB_0004aa32:
        iVar3 = FUN_000987fc(iVar2,0xd922e,2);
        if (iVar3 != -1) {
          uVar9 = *DAT_000d923c;
          puVar12 = DAT_000d923c + 2;
          uVar13 = DAT_000d923c[1];
          if (iVar1 << 0x1f < 0) goto LAB_0004aae2;
          iVar1 = iVar1 >> 1;
          iVar3 = FUN_0008b934((int)puVar12 + uVar11);
          uVar10 = uVar11 + iVar3;
          if ((uVar9 <= uVar10) && (uVar10 = FUN_0008ba80(puVar12,uVar13), uVar13 == uVar10))
          goto LAB_0004aac2;
          uVar11 = uVar10 + 1;
          uVar10 = uVar13;
          if (uVar9 <= uVar11) {
            uVar11 = 0;
          }
          do {
            uVar13 = uVar10 - uVar11;
            unaff_r10 = uVar13;
            if ((int)uVar13 < 0) {
              unaff_r10 = uVar13 + uVar9;
            }
            unaff_r7 = FUN_00097610(unaff_r10 + 1);
            if ((int)uVar13 < 0) {
              uVar13 = uVar9 - uVar11;
              FUN_0009d99a(unaff_r7 + uVar13,puVar12,uVar10);
              uVar9 = uVar13;
            }
            FUN_0009d99a(unaff_r7,(int)puVar12 + uVar11,uVar13);
            *(undefined1 *)(unaff_r7 + unaff_r10) = 0;
            uVar13 = uVar10;
LAB_0004aac2:
            FUN_00049fb0(iVar2);
            for (puVar12 = (uint *)0x0; (int)puVar12 < (int)unaff_r10;
                puVar12 = (uint *)((int)puVar12 + iVar3 + 1)) {
              uVar13 = unaff_r7 + (int)puVar12;
              FUN_0009ca14(uVar13,&DAT_000d9120);
              iVar3 = FUN_0008b934(uVar13);
            }
            FUN_0008603c(unaff_r7);
            FUN_00097222();
            uVar11 = uVar10;
            if (iVar1 != 0) goto LAB_0004aa32;
            FUN_000242f0(0);
LAB_0004aae2:
            uVar10 = uVar13;
          } while (uVar11 != uVar13);
          FUN_00049fb0(iVar2);
          FUN_00097222();
          FUN_0009ef76(1);
          goto LAB_0004aa32;
        }
        pcVar5 = "semop[SMrdn]";
      }
                    /* WARNING: Subroutine does not return */
      FUN_00097726(pcVar5);
    }
    pcVar5 = "access";
    DAT_000d923c = (uint *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t %s syslogd buffer",pcVar5);
}
