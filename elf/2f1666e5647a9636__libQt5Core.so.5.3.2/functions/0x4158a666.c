// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157fc0e、QSortFilterProxyModelPrivate::proxy_to_source、QMessageLogger::warning、FUN_414f55f2、FUN_414fc978，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158a666
// 地址：0x4158a666
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4158a666(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_4157fc0e(param_3);
  if (iVar1 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    if (param_3[3] == *(int *)(param_2 + 4)) {
      piVar3 = *(int **)(*(int *)(param_3[2] + 0x14) + 0x18);
      iVar1 = *piVar3;
      if (*param_3 < *(int *)(iVar1 + 4)) {
        iVar2 = piVar3[1];
        if (param_3[1] < *(int *)(iVar2 + 4)) {
          (**(code **)(**(int **)(param_2 + 0x58) + 0x30))
                    (param_1,*(int **)(param_2 + 0x58),
                     *(undefined4 *)(iVar1 + *param_3 * 4 + *(int *)(iVar1 + 0xc)),
                     *(undefined4 *)(iVar2 + param_3[1] * 4 + *(int *)(iVar2 + 0xc)),
                     *(int *)(param_3[2] + 0x14) + 8);
          return param_1;
        }
      }
    }
    else {
      local_2c = 1;
      uStack_28 = 0x17b;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qsortfilterproxymodel.cpp"
      ;
      local_20 =
      "QModelIndex QSortFilterProxyModelPrivate::proxy_to_source(const QModelIndex&) const";
      local_1c = "default";
      QMessageLogger::warning();
      FUN_414f55f2(auStack_30,"QSortFilterProxyModel: index from wrong model passed to mapToSource")
      ;
      FUN_414fc978(auStack_30);
    }
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return param_1;
}
