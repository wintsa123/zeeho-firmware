// 功能：Parser：解析 Selector。
// 名称：parseSelector
// 地址：0x41b493f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parseSelector(QCss::Selector*) */

int __thiscall QCss::Parser::parseSelector(Parser *this,Selector *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;

  local_48 = &QArrayData::shared_null;
  local_3c = &QArrayData::shared_null;
  local_38 = 0;
  local_44 = &QListData::shared_null;
  local_40 = &QArrayData::shared_null;
  iVar2 = parseSimpleSelector(this,(BasicSelector *)&local_48);
  iVar3 = iVar2;
  while (iVar3 != 0) {
    iVar3 = test(this,7);
    if (((iVar3 == 0) && (iVar3 = test(this,8), iVar3 == 0)) && (iVar3 = test(this,1), iVar3 == 0))
    {
LAB_41b494e6:
      FUN_41b4df34(param_1,(BasicSelector *)&local_48);
      goto LAB_41b49424;
    }
    iVar3 = parseCombinator((Relation *)this);
    if (iVar3 == 0) break;
    iVar3 = testSimpleSelector(this);
    if (iVar3 == 0) goto LAB_41b494e6;
    FUN_41b4df34(param_1,(BasicSelector *)&local_48);
    local_24 = 0;
    local_30 = &QListData::shared_null;
    local_2c = &QArrayData::shared_null;
    local_28 = &QArrayData::shared_null;
    local_34 = local_48;
    local_48 = &QArrayData::shared_null;
    if (local_44 != &QListData::shared_null) {
      FUN_41ada9fe(&local_4c,&local_30);
      puVar1 = local_44;
      local_44 = local_4c;
      local_4c = puVar1;
      FUN_41ada9e8(&local_4c);
    }
    puVar1 = local_2c;
    local_2c = local_40;
    local_40 = puVar1;
    FUN_41b2d13c(&local_4c,&local_40);
    FUN_41b4ce34(&local_4c);
    puVar1 = local_28;
    local_28 = local_3c;
    local_3c = puVar1;
    FUN_41b2d1e0(&local_4c,&local_3c);
    FUN_41b4ce4a(&local_4c);
    local_38 = local_24;
    FUN_41b4ce60(&local_34);
    iVar3 = parseSimpleSelector(this,(BasicSelector *)&local_48);
  }
  iVar2 = 0;
LAB_41b49424:
  FUN_41b4ce60((BasicSelector *)&local_48);
  return iVar2;
}
