// 功能：Qt：转换 FromPlainText。
// 名称：convertFromPlainText
// 地址：0x41b27e12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* Qt::convertFromPlainText(QString const&, Qt::WhiteSpaceMode) */

Qt * __thiscall Qt::convertFromPlainText(Qt *this,int *param_1,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r2;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar7 = 0;
  *(undefined4 **)this = &QArrayData::shared_null;
  FUN_41ae827e(&local_30,&DAT_41bcc9be);
  FUN_41b2c654(this,local_30,uStack_2c);
  uVar8 = 0;
  do {
    if (*(int *)(*param_1 + 4) <= iVar7) {
      if (uVar8 != 0) {
        FUN_41ae827e(&local_30,&DAT_41bcc9de);
        FUN_41b2c654(this,local_30,uStack_2c);
      }
      return this;
    }
    sVar1 = FUN_41b27e08(*param_1,iVar7);
    if (sVar1 == 10) {
      iVar6 = 1 - iVar7;
      iVar3 = extraout_r1;
      do {
        iVar7 = iVar3;
        iVar9 = iVar6 + iVar7;
        if (*(int *)(*param_1 + 4) <= iVar7 + 1) break;
        sVar1 = FUN_41b27e08();
        iVar3 = extraout_r1_00;
        iVar6 = extraout_r2;
      } while (sVar1 == 10);
      if (iVar9 == 1) {
        pcVar4 = "<br>\n";
      }
      else {
        pcVar4 = "</p>\n";
        while( true ) {
          iVar9 = iVar9 + -1;
          FUN_41ae827e(&local_30,pcVar4);
          FUN_41b2c654(this,local_30,uStack_2c);
          if (iVar9 == 1) break;
          pcVar4 = "<br>\n";
        }
        pcVar4 = "<p>";
      }
      uVar8 = 0;
      FUN_41ae827e(&local_30,pcVar4);
      FUN_41b2c654(this,local_30,uStack_2c);
    }
    else {
      if (param_3 == 1) {
        sVar1 = FUN_41b27e08(*param_1);
        if (sVar1 == 9) {
          FUN_41b172be(this,0xa0);
          while( true ) {
            uVar8 = uVar8 + 1;
            if ((uVar8 & 7) == 0) break;
            FUN_41b172be(this);
          }
        }
        else {
          uVar2 = FUN_41b27e08(*param_1);
          iVar3 = FUN_41b1729a(uVar2);
          if (iVar3 == 0) goto LAB_41b27f02;
          uVar5 = 0xa0;
LAB_41b27f90:
          FUN_41b172be(this,uVar5);
        }
      }
      else {
LAB_41b27f02:
        sVar1 = FUN_41b27e08(*param_1,iVar7);
        if (sVar1 == 0x3c) {
          pcVar4 = "&lt;";
        }
        else {
          sVar1 = FUN_41b27e08(*param_1);
          if (sVar1 == 0x3e) {
            pcVar4 = "&gt;";
          }
          else {
            sVar1 = FUN_41b27e08(*param_1);
            if (sVar1 != 0x26) {
              uVar5 = FUN_41b27e08(*param_1);
              goto LAB_41b27f90;
            }
            pcVar4 = "&amp;";
          }
        }
        FUN_41ae827e(&local_30,pcVar4);
        FUN_41b2c654(this,local_30,uStack_2c);
      }
      uVar8 = uVar8 + 1;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
