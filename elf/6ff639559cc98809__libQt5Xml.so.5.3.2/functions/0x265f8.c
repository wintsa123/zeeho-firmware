// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023668、FUN_00021d28、FUN_00021b1a、FUN_00023684、FUN_0002a2d4，使用字符串 "lt"，并访问全局量 DAT_0002b933，按多分支选择处理路径。
// 名称：FUN_000265f8
// 地址：0x265f8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000265f8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 **ppuVar4;
  undefined4 uVar5;
  char *pcVar6;
  code *pcVar7;
  int local_38;
  int *local_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *local_28;
  int iStack_24;

  piVar1 = (int *)FUN_00023668();
  local_38 = *piVar1;
  FUN_00021d28();
  FUN_00021b1a(&local_28,&DAT_0002b933);
  iVar2 = QString::operator==((QString *)&local_38,local_28,iStack_24);
  if (iVar2 != 0) {
    uVar5 = 0x26;
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      FUN_00023684(param_1,0x61);
      FUN_00023684(param_1,0x6d);
      uVar5 = 0x70;
LAB_00026656:
      FUN_00023684(param_1,uVar5);
LAB_0002665c:
      uVar5 = 0x3b;
    }
LAB_00026662:
    FUN_00023684(param_1,uVar5);
    *(undefined1 *)(param_1 + 0x62) = 1;
switchD_0002679a_default:
    iVar2 = 1;
    goto LAB_000268fe;
  }
  FUN_00021b1a(&local_28,"lt");
  iVar2 = QString::operator==((QString *)&local_38,local_28,iStack_24);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      uVar5 = 0x6c;
LAB_0002669a:
      FUN_00023684(param_1,uVar5);
      uVar5 = 0x74;
      goto LAB_00026656;
    }
    uVar5 = 0x3c;
    goto LAB_00026662;
  }
  FUN_00021b1a(&local_28,&DAT_0002b937);
  iVar2 = QString::operator==((QString *)&local_38,local_28,iStack_24);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      uVar5 = 0x67;
      goto LAB_0002669a;
    }
    uVar5 = 0x3e;
    goto LAB_00026662;
  }
  FUN_00021b1a(&local_28,&DAT_0002b93a);
  iVar2 = QString::operator==((QString *)&local_38,local_28,iStack_24);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      FUN_00023684(param_1,0x61);
      FUN_00023684(param_1,0x70);
      FUN_00023684(param_1,0x6f);
      uVar5 = 0x73;
      goto LAB_00026656;
    }
    uVar5 = 0x27;
    goto LAB_00026662;
  }
  FUN_00021b1a(&local_28,&DAT_0002b93f);
  iVar2 = QString::operator==((QString *)&local_38,local_28,iStack_24);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      FUN_00023684(param_1,0x71);
      FUN_00023684(param_1,0x75);
      uVar5 = 0x6f;
      goto LAB_0002669a;
    }
    uVar5 = 0x22;
    goto LAB_00026662;
  }
  iVar3 = FUN_0002a2d4(param_1 + 0x10,&local_38);
  FUN_0002a186(param_1 + 0x10);
  iVar2 = 0;
  if (iVar3 != *(int *)(param_1 + 0x10) + 8) {
    switch(*(undefined4 *)(param_1 + 100)) {
    case 0:
      uVar5 = 0;
      break;
    case 1:
      uVar5 = 1;
      break;
    case 2:
      FUN_00023684(param_1,0x26);
      for (iVar2 = 0; iVar2 < *(int *)(local_38 + 4); iVar2 = iVar2 + 1) {
        local_28 = (undefined1 *)&local_38;
        iStack_24 = iVar2;
        uVar5 = FUN_00021b7e(&local_28);
        FUN_00023684(param_1,uVar5);
      }
      goto LAB_0002665c;
    case 3:
      *(undefined1 *)(param_1 + 0x62) = 0;
      pcVar6 = "internal general entity reference not allowed in DTD";
      goto LAB_000267f8;
    default:
      goto switchD_0002679a_default;
    }
    iVar3 = FUN_000260a4(param_1,iVar3 + 0x10,&local_38,uVar5);
    if (iVar3 == 0) goto LAB_000268fe;
LAB_000267b6:
    *(undefined1 *)(param_1 + 0x62) = 0;
    goto switchD_0002679a_default;
  }
  FUN_0002afa8(param_1 + 0xc);
  iVar3 = FUN_0002a048(*(undefined4 *)(param_1 + 0xc),&local_38);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xc) + 8;
  }
  FUN_0002afa8(param_1 + 0xc);
  if (iVar3 == *(int *)(param_1 + 0xc) + 8) {
    if (*(int *)(param_1 + 100) == 2) {
      FUN_00023684(param_1,0x26);
      for (iVar2 = 0; iVar2 < *(int *)(local_38 + 4); iVar2 = iVar2 + 1) {
        local_28 = (undefined1 *)&local_38;
        iStack_24 = iVar2;
        uVar5 = FUN_00021b7e(&local_28);
        FUN_00023684(param_1,uVar5);
      }
      goto LAB_0002665c;
    }
    if ((*(int *)(param_1 + 100) == 0) && (*(char *)(param_1 + 0x50) != '\0')) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        FUN_00023630(param_1);
        QString::simplified();
        iVar2 = *(int *)(local_28 + 4);
        FUN_00021dbe(&local_28);
        if (iVar2 != 0) goto LAB_00026890;
LAB_000268c4:
        *(undefined4 *)(param_1 + 0x6c4) = 0;
        *(undefined4 *)(param_1 + 0x6c0) = 0;
        *(undefined1 *)(param_1 + 0x50) = 0;
        goto LAB_000268d2;
      }
LAB_00026890:
      piVar1 = *(int **)(param_1 + 0x7c);
      if (piVar1 == (int *)0x0) goto LAB_000268c4;
      pcVar7 = *(code **)(*piVar1 + 0x24);
      uVar5 = FUN_00023630(param_1);
      iVar3 = (*pcVar7)(piVar1,uVar5);
      iVar2 = 0;
      if (iVar3 != 0) goto LAB_000268c4;
    }
    else {
LAB_000268d2:
      piVar1 = *(int **)(param_1 + 0x7c);
      if (piVar1 == (int *)0x0) goto switchD_0002679a_default;
      *(bool *)(param_1 + 0x51) = *(int *)(param_1 + 100) == 0;
      iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,&local_38);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x51) = 0;
        goto LAB_000268fe;
      }
LAB_000268f2:
      *(char *)(param_1 + 0x51) = (char)iVar2;
    }
    pcVar7 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
LAB_000268b0:
    (*pcVar7)(&local_28);
    ppuVar4 = &local_28;
  }
  else {
    if (*(undefined4 **)(iVar3 + 0x18) != &QArrayData::shared_null) {
      *(undefined1 *)(param_1 + 0x62) = 0;
      pcVar6 = "unparsed entity reference in wrong context";
      goto LAB_000267f8;
    }
    switch(*(undefined4 *)(param_1 + 100)) {
    case 0:
      piVar1 = *(int **)(param_1 + 0x88);
      if (piVar1 == (int *)0x0) {
LAB_000269c2:
        piVar1 = *(int **)(param_1 + 0x7c);
        if (piVar1 != (int *)0x0) {
          *(undefined1 *)(param_1 + 0x51) = 1;
          iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,&local_38);
          iVar2 = 0;
          if (iVar3 != 0) {
            *(undefined1 *)(param_1 + 0x51) = 0;
            goto LAB_000267b6;
          }
          goto LAB_000268f2;
        }
        goto LAB_000267b6;
      }
      local_34 = (int *)0x0;
      iVar3 = (**(code **)(*piVar1 + 8))(piVar1,iVar3 + 0x10,iVar3 + 0x14,&local_34);
      if (iVar3 == 0) {
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))(local_34);
        }
        pcVar7 = *(code **)(**(int **)(param_1 + 0x88) + 0xc);
        goto LAB_000268b0;
      }
      if (local_34 == (int *)0x0) goto LAB_000269c2;
      ppuVar4 = &puStack_30;
      (**(code **)(*local_34 + 0x14))(ppuVar4);
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))();
      }
      iVar3 = FUN_00022c48(ppuVar4);
      if (iVar3 == 0) {
        FUN_00021b1a(&local_28,"error in the text declaration of an external entity");
        FUN_00021b64(&puStack_2c,local_28,iStack_24);
        FUN_00023594(param_1,&puStack_2c);
        FUN_00021dbe(&puStack_2c);
      }
      else {
        iVar3 = FUN_000260a4(param_1,ppuVar4,&local_38,0);
        if (iVar3 != 0) {
          FUN_00021dbe(ppuVar4);
          goto LAB_000267b6;
        }
      }
      goto LAB_000268be;
    case 1:
      *(undefined1 *)(param_1 + 0x62) = 0;
      pcVar6 = "external parsed general entity reference not allowed in attribute value";
      break;
    case 2:
      FUN_00023684(param_1,0x26);
      for (iVar2 = 0; iVar2 < *(int *)(local_38 + 4); iVar2 = iVar2 + 1) {
        local_28 = (undefined1 *)&local_38;
        iStack_24 = iVar2;
        uVar5 = FUN_00021b7e(&local_28);
        FUN_00023684(param_1,uVar5);
      }
      goto LAB_0002665c;
    case 3:
      *(undefined1 *)(param_1 + 0x62) = 0;
      pcVar6 = "external parsed general entity reference not allowed in DTD";
      break;
    default:
      goto switchD_0002679a_default;
    }
LAB_000267f8:
    FUN_00021b1a(&local_28,pcVar6);
    ppuVar4 = &puStack_2c;
    FUN_00021b64(ppuVar4,local_28,iStack_24);
  }
  FUN_00023594(param_1,ppuVar4);
LAB_000268be:
  FUN_00021dbe(ppuVar4);
LAB_000268fe:
  FUN_00021dbe(&local_38);
  return iVar2;
}
