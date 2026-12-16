// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c884、FUN_0001c83c、FUN_0001ef18、FUN_00023424、FUN_0001f3b8，操作全局量 LAB_000239ea、LAB_000239f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023904
// 地址：0x23904
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00023904(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_28;
  int iStack_24;

  if ((*(byte *)((int)param_1 + 0x11) < 2) && (*(byte *)((int)param_1 + 0x12) < 2)) {
    return 0;
  }
  FUN_0001c884(param_1);
  puVar10 = (undefined4 *)param_1[0x11];
  puVar7 = (undefined *)*puVar10;
  if (puVar7 == (undefined *)0x0) {
LAB_000239ea:
    FUN_0001c83c(param_1[0xf]);
    param_1[0xf] = 0;
    param_1[0xc] = 0;
LAB_000239f6:
    if ((*(char *)((int)param_1 + 0xd) != '\0') &&
       (((param_3 == 0 || (*(int *)param_1[0x10] == 0)) ||
        (iVar3 = FUN_0001ef18(param_1), iVar3 == 0)))) {
      piVar8 = (int *)param_1[0x35];
      for (iVar3 = *piVar8; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
        *(ushort *)(iVar3 + 0x18) = *(ushort *)(iVar3 + 0x18) & 0xfff3;
      }
      piVar8[2] = piVar8[1];
LAB_00023aae:
      FUN_00023424(piVar8,param_1[7]);
      iVar3 = param_1[0x36];
      if (iVar3 == 0) goto LAB_00023a38;
LAB_00023abe:
      if (*(char *)(iVar3 + 0x2c) == '\0') {
        param_3 = param_3 & 1;
        iVar3 = 0;
      }
      else {
        uVar9 = 1;
        iVar3 = 0;
LAB_00023ae4:
        FUN_0001f3b8();
        param_3 = param_3 & uVar9;
      }
LAB_00023a54:
      if (param_3 == 0) goto LAB_00023a6c;
LAB_00023a56:
      iVar3 = *(int *)param_1[0x10];
      if ((iVar3 != 0) &&
         (iVar3 = (**(code **)(iVar3 + 0x28))((int *)param_1[0x10],0x16,0), iVar3 != 0xc))
      goto LAB_00023a6c;
      if ((char)param_1[1] != '\0') {
        *(undefined1 *)(param_1 + 5) = 0;
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        return 0;
      }
      iVar6 = param_1[0x36];
      iVar3 = 0;
joined_r0x00023b0a:
      if (iVar6 != 0) goto LAB_00023a7a;
LAB_00023b0c:
      iVar6 = *(int *)param_1[0x10];
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        if (*(char *)((int)param_1 + 0xe) == '\0') {
          iVar6 = (**(code **)(iVar6 + 0x20))((int *)param_1[0x10],1);
        }
        else {
          iVar6 = 0;
        }
        if (*(char *)((int)param_1 + 0x12) != '\x05') {
          *(undefined1 *)((int)param_1 + 0x12) = 1;
        }
      }
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      *(undefined1 *)(param_1 + 5) = 0;
      goto joined_r0x00023b3a;
    }
    piVar8 = (int *)param_1[0x35];
    if (*piVar8 == 0) goto LAB_00023aae;
    do {
      FUN_0001ea8c();
    } while (*piVar8 != 0);
    FUN_00023424(param_1[0x35],param_1[7]);
    iVar3 = param_1[0x36];
    if (iVar3 != 0) goto LAB_00023abe;
LAB_00023a38:
    if (param_3 != 0) {
      if ((uint)param_1[7] < (uint)param_1[9]) {
        iVar3 = FUN_0001ac0c(param_1);
        param_3 = (uint)(iVar3 == 0);
        goto LAB_00023a54;
      }
      goto LAB_00023a56;
    }
    iVar3 = 0;
LAB_00023a6c:
    if ((char)param_1[1] == '\0') {
      iVar6 = param_1[0x36];
      goto joined_r0x00023b0a;
    }
  }
  else {
    if (puVar7 == &DAT_000981f8) {
      FUN_0001c868(puVar10);
      iVar3 = param_1[0xf];
      *puVar10 = 0;
      FUN_0001c83c(iVar3);
      param_1[0xf] = 0;
      param_1[0xc] = 0;
      goto LAB_000239f6;
    }
    cVar1 = *(char *)((int)param_1 + 5);
    if (cVar1 == '\x03') {
      if (param_1[0x15] != 0 || param_1[0x14] != 0) {
        iVar3 = (**(code **)(puVar7 + 0x10))(puVar10,*(code **)(puVar7 + 0x10),0,0);
        if (iVar3 == 0) {
          if ((char)param_1[2] == '\0') {
            param_1[0x14] = 0;
            param_1[0x15] = 0;
            FUN_0001c83c(param_1[0xf]);
            param_1[0xf] = 0;
            param_1[0xc] = 0;
            goto LAB_000239f6;
          }
          iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],(char)param_1[3])
          ;
        }
        goto LAB_000239a8;
      }
      goto LAB_000239ea;
    }
    if ((cVar1 == '\x01') || ((char)param_1[1] != '\0' && cVar1 != '\x05')) {
      if ((param_2 == 0) && (*(char *)((int)param_1 + 0xd) == '\0')) {
        iVar3 = 0;
        if (param_1[0x15] != 0 || param_1[0x14] != 0) {
          uVar9 = param_1[0x2a];
          iVar6 = param_1[0x2b];
          if (uVar9 == 0 && iVar6 == 0) goto LAB_00023c5c;
          iVar3 = (**(code **)(puVar7 + 0xc))(puVar10,&DAT_00085414,0x1c,*(code **)(puVar7 + 0xc),0)
          ;
          goto LAB_00023bea;
        }
      }
      else if (param_1[0x15] == 0 && param_1[0x14] == 0) {
        iVar3 = 0;
      }
      else {
        uVar9 = param_1[0x2a];
        iVar6 = param_1[0x2b];
LAB_00023c5c:
        iVar3 = (**(code **)(puVar7 + 0x10))(puVar10,*(code **)(puVar7 + 0x10),0,0);
LAB_00023bea:
        if (iVar3 == 0) {
          if (*(char *)((int)param_1 + 7) == '\0') {
            iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x14))
                              ((int *)param_1[0x11],*(byte *)(param_1 + 3) | 0x10);
            bVar2 = iVar3 == 0;
          }
          else {
            bVar2 = true;
          }
          if (iVar6 < (int)(uint)(uVar9 == 0)) {
            bVar2 = false;
          }
          if (((bVar2) &&
              (iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],&local_28),
              iVar3 == 0)) &&
             ((int)((iVar6 - iStack_24) - (uint)(uVar9 < local_28)) < 0 !=
              (SBORROW4(iVar6,iStack_24) != SBORROW4(iVar6 - iStack_24,(uint)(uVar9 < local_28)))))
          {
            pcVar5 = *(code **)(*(int *)param_1[0x11] + 0x10);
            iVar3 = (*pcVar5)((int *)param_1[0x11],pcVar5,uVar9,iVar6);
          }
        }
      }
LAB_000239a8:
      param_1[0x14] = 0;
      param_1[0x15] = 0;
    }
    else {
      cVar1 = *(char *)((int)param_1 + 0xd);
      (**(code **)(puVar7 + 4))(puVar10);
      *puVar10 = 0;
      if (cVar1 != '\0') {
        FUN_0001c83c(param_1[0xf]);
        param_1[0xf] = 0;
        param_1[0xc] = 0;
        goto LAB_000239f6;
      }
      iVar3 = (**(code **)(*param_1 + 0x1c))
                        (*param_1,param_1[0x2d],*(undefined1 *)((int)param_1 + 9));
    }
    uVar9 = 0;
    FUN_0001c83c(param_1[0xf]);
    param_1[0xf] = 0;
    param_1[0xc] = 0;
    if (iVar3 == 0) goto LAB_000239f6;
    iVar6 = param_1[0x36];
    if (iVar6 == 0) goto LAB_00023a6c;
    if (*(char *)(iVar6 + 0x2c) != '\0') goto LAB_00023ae4;
    if ((char)param_1[1] != '\0') {
      *(undefined1 *)(param_1 + 5) = 0;
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return iVar3;
    }
LAB_00023a7a:
    if (*(char *)(iVar6 + 0x2b) != '\0') {
      *(undefined1 *)(iVar6 + 0x2b) = 0;
      iVar4 = FUN_0001f1f0(*(undefined4 *)(iVar6 + 4),*(short *)(iVar6 + 0x28) + 3);
      if (iVar4 == 0) {
        if (*(char *)(iVar6 + 0x2b) == '\0') goto LAB_00023b0c;
      }
      else {
        *(undefined1 *)(iVar6 + 0x2b) = 1;
      }
    }
  }
  iVar6 = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
joined_r0x00023b3a:
  if (iVar3 != 0) {
    iVar6 = iVar3;
  }
  return iVar6;
}
