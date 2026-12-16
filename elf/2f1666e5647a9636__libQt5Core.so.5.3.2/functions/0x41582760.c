// 功能：实现 select：查询、读取或获取所需数据；调用 QItemSelection::select、FUN_4157fc0e、FUN_4157fc50、FUN_4158552c、FUN_4158553a，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：select
// 地址：0x41582760
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::select(QModelIndex const&, QModelIndex const&) */

void __thiscall
QItemSelection::select(QItemSelection *this,QModelIndex *param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_4c [8];
  undefined1 auStack_44 [16];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = FUN_4157fc0e(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_4157fc0e(param_2), iVar1 != 0)) {
    pcVar3 = local_34;
    if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
      FUN_4157fc50(auStack_44,param_1);
      FUN_4157fc50(pcVar3,param_2);
      iVar1 = FUN_4158552c(auStack_44,pcVar3);
      if (iVar1 == 0) {
        iVar4 = *(int *)param_1;
        iVar1 = *(int *)param_2;
        iVar5 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(param_2 + 4);
        if ((iVar1 < iVar4) || (iVar2 < iVar5)) {
          iVar6 = iVar4;
          if (iVar4 < iVar1) {
            iVar6 = iVar1;
          }
          iVar7 = iVar2;
          if (iVar2 < iVar5) {
            iVar7 = iVar5;
          }
          if (iVar2 <= iVar5) {
            iVar5 = iVar2;
          }
          if (iVar4 <= iVar1) {
            iVar1 = iVar4;
          }
          FUN_4158553a(auStack_44,param_1,iVar1,iVar5);
          FUN_4158553a(pcVar3,param_2,iVar6,iVar7);
          FUN_415856c4(acStack_4c,auStack_44,pcVar3);
          FUN_41581ca8(this,acStack_4c);
          pcVar3 = acStack_4c;
        }
        else {
          FUN_415856c4(pcVar3,param_1,param_2);
          FUN_41581ca8(this,pcVar3);
        }
        FUN_41581a32(pcVar3);
        return;
      }
    }
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x54;
    local_34[5] = '\x01';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qitemselectionmodel.cpp"
    ;
    local_28 = "void QItemSelection::select(const QModelIndex&, const QModelIndex&)";
    local_24 = "default";
    QMessageLogger::warning
              (pcVar3,"Can\'t select indexes from different model or with different parents");
  }
  return;
}
