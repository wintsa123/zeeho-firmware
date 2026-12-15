// 功能：QUrlQuery：查询 Items。
// 名称：queryItems
// 地址：0x41569970
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::queryItems(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrlQuery::queryItems(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];

  iVar1 = *param_2;
  if (iVar1 == 0) {
    *param_1 = QListData::shared_null;
  }
  else if (param_3 == 0) {
    FUN_4156a1c8(param_1,iVar1 + 4);
  }
  else {
    puVar4 = QListData::shared_null;
    local_3c = QListData::shared_null;
    iVar2 = *(int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar2 + 0xc);
    for (piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        piVar3 != (int *)(iVar2 + 0x10 + iVar1 * 4); piVar3 = piVar3 + 1) {
      FUN_4156a000(auStack_38,*param_2,*piVar3,param_3,puVar4);
      FUN_4156a000(auStack_34,*param_2,*piVar3 + 4,param_3);
      FUN_4156a14a(auStack_30,auStack_38,auStack_34);
      FUN_4156a2e4(&local_3c,auStack_30);
      FUN_41569f72(auStack_30);
      FUN_414d7bdc(auStack_34);
      FUN_414d7bdc(auStack_38);
    }
    *param_1 = local_3c;
    local_3c = puVar4;
    FUN_4156a112(&local_3c);
  }
  return param_1;
}
