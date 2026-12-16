// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bbb1ea、FUN_41bbe144、FUN_41bbda28、FUN_41bbe2b4、QStandardItemPrivate::insertColumns，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbb90e
// 地址：0x41bbb90e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bbb90e(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((param_3 < 1) || (param_2 < 0)) || (*(int *)(param_1 + 0x18) < param_2)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41bbb1ea(*(undefined4 *)(*(int *)(param_1 + 4) + 4),uVar7,param_2,param_3 + param_2 + -1);
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_41bbe144(param_1 + 0x10,param_3 * *(int *)(param_1 + 0x14));
      *(int *)(param_1 + 0x18) = param_3;
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
      iVar3 = FUN_41bbda28(param_1,0,param_2);
      pcVar10 = local_3c;
      iVar5 = param_1 + 0x10;
      for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x14); iVar6 = iVar6 + 1) {
        local_3c[0] = '\0';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        FUN_41bbe2b4(iVar5,iVar3,param_3,pcVar10,iVar5,pcVar10);
        iVar3 = iVar3 + *(int *)(param_1 + 0x18);
      }
    }
    iVar3 = *(int *)(*param_4 + 8);
    iVar5 = *(int *)(*param_4 + 0xc);
    if (iVar5 != iVar3) {
      iVar5 = iVar5 - iVar3;
      iVar6 = 0;
      iVar3 = param_3 * *(int *)(param_1 + 0x14);
      if (iVar5 <= iVar3) {
        iVar3 = iVar5;
      }
      pcVar10 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/itemmodels/qstandarditemmodel.cpp";
      pcVar11 = "bool QStandardItemPrivate::insertColumns(int, int, const QList<QStandardItem*>&)";
      pcVar12 = "default";
      for (; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        iVar4 = *(int *)(*param_4 + 8) + iVar6;
        iVar8 = *(int *)(*param_4 + iVar4 * 4 + 0x10);
        iVar5 = iVar8;
        if (iVar8 != 0) {
          iVar1 = *(int *)(iVar8 + 4);
          if (*(int *)(iVar1 + 8) == 0) {
            FUN_41bbb39a(iVar1,*(undefined4 *)(param_1 + 4),iVar4,0,pcVar10,pcVar11,pcVar12);
            *(undefined4 *)(iVar1 + 8) = uVar7;
          }
          else {
            local_3c[0] = '\x01';
            local_3c[1] = '\0';
            local_3c[2] = '\0';
            local_3c[3] = '\0';
            local_3c[4] = -0x24;
            local_3c[5] = '\x01';
            local_3c[6] = '\0';
            local_3c[7] = '\0';
            iVar5 = 0;
            local_34 = pcVar10;
            local_30 = pcVar11;
            local_2c = pcVar12;
            QMessageLogger::warning
                      (local_3c,
                       "QStandardItem::insertColumns: Ignoring duplicate insertion of item %p",iVar8
                      );
          }
        }
        uVar9 = __aeabi_idivmod(iVar6,param_3);
        uVar2 = FUN_41bbda28(param_1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20) + param_2);
        FUN_41bbb4e0(param_1 + 0x10,uVar2,iVar5);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41bbb8e8(*(undefined4 *)(*(int *)(param_1 + 4) + 4),uVar7,param_2,param_3);
    }
    uVar7 = 1;
  }
  return uVar7;
}
