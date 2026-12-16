// 功能：QTextTable：移除 Rows。
// 名称：removeRows
// 地址：0x41b43aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::removeRows(int, int) */

void __thiscall QTextTable::removeRows(QTextTable *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  QTextFormat aQStack_30 [12];

  if ((0 < param_2) && (-1 < param_1)) {
    iVar6 = *(int *)(this + 4);
    if (*(char *)(iVar6 + 0x70) != '\0') {
      FUN_41b436b0(iVar6);
    }
    iVar4 = *(int *)(iVar6 + 0x68);
    if (param_1 < iVar4) {
      iVar7 = *(int *)(iVar6 + 0x40);
      if (iVar4 < param_2 + param_1) {
        param_2 = iVar4 - param_1;
      }
      FUN_41b2ff10(iVar7);
      if ((param_1 == 0) && (*(int *)(iVar6 + 0x68) == param_2)) {
        iVar4 = FUN_41b274d2(iVar7 + 0x98,*(undefined4 *)(iVar6 + 0x48),0);
        iVar6 = FUN_41b274d2(iVar7 + 0x98,*(undefined4 *)(iVar6 + 0x4c),0);
        FUN_41b2f434(iVar7,iVar4,(iVar6 + 1) - iVar4,1);
        FUN_41b2eba8(iVar7);
      }
      else {
        cellAt((int)&local_38,(int)this);
        uVar1 = QTextTableCell::firstPosition((QTextTableCell *)&local_38);
        iVar4 = param_2 + param_1;
        cellAt((int)aQStack_30,(int)this);
        uVar2 = QTextTableCell::lastPosition();
        FUN_41b2db2e(iVar7,uVar1,uVar2);
        local_40 = &QListData::shared_null;
        for (; param_1 < iVar4; param_1 = param_1 + 1) {
          for (iVar8 = 0; iVar8 < *(int *)(iVar6 + 0x6c); iVar8 = iVar8 + 1) {
            local_3c = *(undefined4 *)
                        (*(int *)(iVar6 + 100) + (param_1 * *(int *)(iVar6 + 0x6c) + iVar8) * 4);
            iVar3 = FUN_41b1749e(&local_40,&local_3c);
            if (iVar3 == 0) {
              FUN_41aeb29a(&local_40,&local_3c);
              local_34 = local_3c;
              local_38 = iVar7 + 0x98;
              iVar3 = FUN_41b27422((QTextTableCell *)&local_38);
              FUN_41b1d890(aQStack_30,iVar7 + 0x7c,*(undefined4 *)(iVar3 + 0x1c));
              iVar3 = FUN_41b44cb8(aQStack_30);
              if (iVar3 < 2) {
                iVar3 = FUN_41b44d8c(iVar6 + 0x5c,&local_3c,0);
                iVar5 = *(int *)(iVar6 + 0x5c);
                if (iVar3 + 1 < *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8)) {
                  uVar1 = *(undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + iVar3 + 1) * 4 + 0x10);
                }
                else {
                  uVar1 = *(undefined4 *)(iVar6 + 0x4c);
                }
                iVar3 = FUN_41b44dd2((QTextTableCell *)&local_38);
                iVar5 = FUN_41b274d2(iVar7 + 0x98,uVar1,0);
                FUN_41b2f434(iVar7,iVar3,iVar5 - iVar3,1);
              }
              else {
                FUN_41b44cdc(aQStack_30,iVar3 + -1);
                uVar1 = FUN_41b44dd2((QTextTableCell *)&local_38);
                FUN_41b2ec0a(iVar7,uVar1,1,aQStack_30,1);
              }
              QTextFormat::~QTextFormat(aQStack_30);
            }
          }
        }
        FUN_41b2eba8(iVar7);
        FUN_41adc368(&local_40);
      }
    }
  }
  return;
}
