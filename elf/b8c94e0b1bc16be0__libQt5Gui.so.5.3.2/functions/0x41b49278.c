// 功能：Parser：解析 SimpleSelector。
// 名称：parseSimpleSelector
// 地址：0x41b49278
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseSimpleSelector(QCss::BasicSelector*) */

bool __thiscall QCss::Parser::parseSimpleSelector(Parser *this,BasicSelector *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_54;
  size_t local_50;
  char *pcStack_4c;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined1 local_38;

  iVar2 = FUN_41b4ca1a();
  if ((iVar2 == 0xc) || (iVar2 == 0x1a)) {
    iVar2 = parseElementName((QString *)this);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    *(int *)(this + 4) = *(int *)(this + 4) + -1;
  }
  iVar7 = 0;
  do {
    iVar3 = test(this,0xd);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)test(this,0x19);
      if (puVar4 == (undefined4 *)0x0) {
        iVar3 = test(this,0x1b);
        if (iVar3 == 0) {
          iVar3 = test(this,0x14);
          if (iVar3 == 0) {
            return iVar2 <= iVar7;
          }
          local_48 = 0;
          local_38 = 0;
          local_40 = &QArrayData::shared_null;
          puStack_3c = &QArrayData::shared_null;
          iVar3 = parsePseudo((Pseudo *)this);
          if (iVar3 == 0) {
            FUN_41b4cc2a(&local_48);
            return false;
          }
          FUN_41b4e258(param_1 + 8,&local_48);
          FUN_41b4cc2a(&local_48);
          goto LAB_41b492dc;
        }
        local_48 = 0x41bfb48041bfb480;
        local_40 = puVar4;
        iVar3 = parseAttrib(this,(AttributeSelector *)&local_48);
      }
      else {
        local_48 = 0x41bfb48041bfb480;
        local_40 = (undefined4 *)iVar3;
        FUN_41ae827e(&local_50,"class");
        pcVar1 = pcStack_4c;
        sVar5 = local_50;
        if ((pcStack_4c != (char *)0x0) && (local_50 == 0xffffffff)) {
          sVar5 = strlen(pcStack_4c);
        }
        uVar6 = QString::fromLatin1_helper(pcVar1,sVar5);
        local_54 = (undefined4)local_48;
        local_48 = CONCAT44(local_48._4_4_,uVar6);
        FUN_41ad6ade(&local_54);
        local_40 = (undefined4 *)0x2;
        iVar3 = parseClass((QString *)this);
      }
      if (iVar3 == 0) {
        FUN_41b4cc16(&local_48);
        return false;
      }
      FUN_41b4e0b8(param_1 + 0xc,&local_48);
      FUN_41b4cc16(&local_48);
    }
    else {
      FUN_41b4ca7a(&local_48,this);
      QString::remove((int)&local_48,0);
      FUN_41ad6cfe(param_1 + 4,&local_48);
      FUN_41ad6ade(&local_48);
    }
LAB_41b492dc:
    iVar7 = iVar7 + 1;
  } while( true );
}
