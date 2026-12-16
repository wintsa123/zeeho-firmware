// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000134f8、FUN_000976be、FUN_0001d728、FUN_00090178，使用字符串 "/var/run/ntpd.pid"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000136e8
// 地址：0x136e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000136e8(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *unaff_r9;
  uint uVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  double unaff_d8;
  double in_d16;
  undefined4 *local_8c;
  double local_88 [4];
  double local_68;
  undefined4 *local_5c;
  int local_58;
  uint local_50;
  int local_4c;
  char local_43;
  byte local_41;
  undefined4 local_40;
  undefined8 local_30;

  DAT_000d9a80 = FUN_0008b6e8(local_88,0,0x78);
  FUN_000134f8(param_2);
  iVar7 = local_4c + 1;
  iVar3 = FUN_000976be(iVar7 * 4);
  piVar4 = (int *)FUN_000976be(iVar7 * 8);
  iVar7 = local_4c * 5;
  FUN_0001d728("/var/run/ntpd.pid");
LAB_00013730:
  do {
    do {
      uVar10 = DAT_000d9a60;
      if (DAT_000d9a60 != 0) goto LAB_000137cc;
      unaff_d8 = local_68 + 660.0;
      if (local_68 + 660.0 < local_88[0] + 1.0) {
        unaff_d8 = local_88[0] + 1.0;
      }
      unaff_r9 = local_5c;
      if (local_58 != -1) {
        *piVar4 = local_58;
        uVar10 = 1;
        *(undefined2 *)(piVar4 + 1) = 1;
      }
      for (; in_d16 = local_88[0], unaff_r9 != (undefined4 *)0x0; unaff_r9 = (undefined4 *)*unaff_r9
          ) {
LAB_000137de:
        piVar9 = (int *)unaff_r9[1];
        if (*(double *)(piVar9 + 6) <= in_d16) {
          if (piVar9[2] == -1) {
            iVar7 = iVar7 + -1;
            if (iVar7 == 0) {
              local_41 = 5;
              local_40 = 0;
            }
            if (*piVar9 == 0) goto LAB_000138a6;
            sVar1 = *(short *)(*piVar9 + 4);
            iVar5 = FUN_00090178(&local_8c,sVar1,2);
            piVar9[2] = iVar5;
            FUN_00080cf0(iVar5,local_8c + 1,*local_8c);
            if (sVar1 == 2) {
              FUN_0009027c(iVar5,0,1,0x48);
            }
            FUN_0008603c(local_8c);
            if (*(int *)(DAT_000d9a80 + 0x38) != 0) {
              FUN_000974ac("sending query to %s",piVar9[1]);
            }
            iVar5 = FUN_0008877c();
            piVar9[0x54] = iVar5;
            iVar5 = FUN_0008877c();
            piVar9[0x55] = iVar5;
            uVar12 = FUN_000129f8();
            *(ulonglong *)(piVar9 + 8) = CONCAT44(extraout_s1,uVar12);
            *(char *)((int)piVar9 + 0x16) = *(char *)((int)piVar9 + 0x16) << 1;
            puVar6 = (undefined4 *)*piVar9;
            iVar5 = piVar9[2];
            uVar12 = *puVar6;
            puVar8 = (undefined4 *)FUN_000986b4();
            *puVar8 = 0;
            iVar5 = FUN_000996fa(iVar5,piVar9 + 0x4a,0x30,0x40,puVar6 + 1,uVar12);
            if (iVar5 == 0x30) {
              uVar12 = 0x10;
            }
            else {
              FUN_000977ac("send failed");
              FUN_0009ea74(piVar9[2]);
              uVar12 = 0x20;
              piVar9[2] = -1;
            }
          }
          else {
            FUN_0009ea74();
            piVar9[2] = -1;
            if (local_41 < 9) {
              FUN_0006b6ec(5);
            }
            uVar12 = FUN_0006bb18(0x200);
            FUN_000974ac("timed out waiting for %s, reach 0x%02x, next query in %us",piVar9[1],
                         *(undefined1 *)((int)piVar9 + 0x16),uVar12);
            if (*(char *)((int)piVar9 + 0x16) == '\0') {
              FUN_0006bb44(piVar9);
            }
          }
          FUN_0006b6cc(piVar9 + 6,uVar12);
        }
LAB_000138a6:
        if (*(double *)(piVar9 + 6) < unaff_d8) {
          unaff_d8 = *(double *)(piVar9 + 6);
        }
        if (-1 < piVar9[2]) {
          piVar4[uVar10 * 2] = piVar9[2];
          *(undefined2 *)(piVar4 + uVar10 * 2 + 1) = 1;
          *(int **)(iVar3 + uVar10 * 4) = piVar9;
          uVar10 = uVar10 + 1;
        }
      }
      unaff_d8 = unaff_d8 - local_88[0];
      uVar11 = (uint)(longlong)unaff_d8;
      unaff_r9 = (undefined4 *)(uVar11 & ~((int)uVar11 >> 0x1f));
      puVar8 = (undefined4 *)((int)unaff_r9 + 1);
      if (local_50 < 2) {
LAB_00013944:
        iVar5 = FUN_0009bea8(piVar4,uVar10,(int)puVar8 * 1000);
LAB_00013954:
        FUN_000129f8();
        if (iVar5 < 1) goto LAB_000137c2;
        if (local_58 == -1) {
          uVar11 = 0;
        }
        else {
          if (*(short *)((int)piVar4 + 6) != 0) {
            iVar5 = iVar5 + -1;
            FUN_0006bd3c();
            FUN_000129f8();
          }
          uVar11 = 1;
        }
        unaff_r9 = &DAT_000d9a98;
        for (; (iVar5 != 0 && (uVar11 < uVar10)); uVar11 = uVar11 + 1) {
          if (*(short *)((int)piVar4 + uVar11 * 8 + 6) != 0) {
            if ((int)DAT_000d9a98 < 0) {
              DAT_000d9a98 = DAT_000d9a98 & 0x7fffffff;
              FUN_0009ea28(0x32);
            }
            iVar5 = iVar5 + -1;
            FUN_00012e38(*(undefined4 *)(iVar3 + uVar11 * 4));
            FUN_000129f8();
          }
        }
      }
      else {
        if (uVar10 <= (local_58 != -1)) {
LAB_00013930:
          FUN_000974ac("poll:%us sockets:%u interval:%us",puVar8,uVar10,1 << local_41);
          goto LAB_00013944;
        }
        iVar5 = FUN_0009bea8(piVar4,uVar10,1000);
        if (iVar5 != 0) goto LAB_00013954;
        if (0 < (int)uVar11) {
          puVar8 = unaff_r9;
          goto LAB_00013930;
        }
        FUN_000129f8();
LAB_000137c2:
        if (DAT_000d9a60 != 0) {
LAB_000137cc:
          if (DAT_000d9a90 != 0) {
            FUN_0009f054("/var/run/ntpd.pid");
          }
          FUN_00097038(DAT_000d9a60);
          goto LAB_000137de;
        }
        in_d16 = local_88[0] - local_68;
        if (660.0 < in_d16) {
          FUN_0006bbc0((int)local_30,"periodic");
          FUN_000129f8();
        }
        unaff_d8 = local_88[0];
        bVar2 = false;
        for (puVar8 = local_5c; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
          in_d16 = *(double *)((int *)puVar8[1] + 6);
          if (((in_d16 <= unaff_d8) && (*(int *)puVar8[1] == 0)) &&
             (iVar5 = FUN_0006bb44(), iVar5 == 0)) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          FUN_000129f8();
          for (puVar8 = local_5c; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
            piVar9 = (int *)puVar8[1];
            in_d16 = *(double *)(piVar9 + 6);
            if ((in_d16 <= unaff_d8) && (*piVar9 == 0)) {
              FUN_0006b6cc(piVar9 + 6,(uint)*(byte *)((int)piVar9 + 0x17) << 2);
              puVar8 = extraout_r2;
            }
          }
        }
      }
    } while ((local_5c == (undefined4 *)0x0) || (puVar8 = local_5c, local_43 == '\x10'));
    do {
      if (*(char *)(puVar8[1] + 0x16) != '\0') goto LAB_00013730;
      puVar8 = (undefined4 *)*puVar8;
    } while (puVar8 != (undefined4 *)0x0);
    FUN_0006b764();
    FUN_0006bbc0(0,"unsync");
  } while( true );
}
