// 功能：实现 preprocess：处理相关业务逻辑；调用 QCss::Scanner::preprocess、FUN_41ad6a76、FUN_41b4698e、QString::mid、QString::toUShort，操作全局量 LAB_41b479c4，根据条件分支处理，包含循环遍历。
// 名称：preprocess
// 地址：0x41b47954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Scanner::preprocess(QString const&, bool*) */

Scanner * __thiscall QCss::Scanner::preprocess(Scanner *this,QString *param_1,bool *param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char local_2d;
  bool abStack_2c [8];

  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ad6a76();
  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  iVar7 = 0;
  do {
    if (*(int *)(*(int *)this + 4) <= iVar7) {
      return this;
    }
    iVar8 = iVar7 + 1;
    sVar1 = FUN_41b4698e(*(int *)this,iVar7);
    if (sVar1 == 0x5c) {
      iVar6 = 0;
      iVar5 = iVar8;
      while (iVar5 < *(int *)(*(int *)this + 4)) {
        uVar2 = FUN_41b4698e();
        uVar3 = (uint)uVar2;
        if (0xff < uVar3) {
          uVar3 = 0;
        }
        if ((9 < (uVar3 & 0xff) - 0x30) && (iVar5 = extraout_r1, 5 < (uVar3 & 0xdf) - 0x41)) break;
        if (iVar6 == 7) {
          iVar6 = 6;
          goto LAB_41b479c4;
        }
        iVar6 = iVar6 + 1;
        iVar5 = extraout_r1 + 1;
      }
      if (iVar6 == 0) {
        if (param_2 != (bool *)0x0) {
          *param_2 = true;
        }
        iVar8 = iVar5;
      }
      else {
        if (5 < iVar6) {
          iVar6 = 6;
        }
LAB_41b479c4:
        local_2d = '\0';
        QString::mid((int)abStack_2c,(int)this);
        uVar4 = QString::toUShort(abStack_2c,(int)&local_2d);
        FUN_41ad6ade(abStack_2c);
        if (local_2d != '\0') {
          QString::replace(this,iVar7,iVar6 + 1,uVar4);
        }
      }
    }
    iVar7 = iVar8;
  } while( true );
}
