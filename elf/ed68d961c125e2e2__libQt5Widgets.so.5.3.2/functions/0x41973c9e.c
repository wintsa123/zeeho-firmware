// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973b5c、FUN_41973998、FUN_41970a3c、FUN_41973978、QGraphicsSceneBspTreeIndexPrivate::addItem，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41973c9e
// 地址：0x41973c9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973c9e(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_2c [2];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 != 0) {
    local_2c[0] = param_2;
    FUN_41973b5c();
    *(undefined4 *)(*(int *)(local_2c[0] + 4) + 0xb0) = 0xffffffff;
    FUN_41973998(param_1);
    if (*(int *)(*(int *)(local_2c[0] + 4) + 0x7c) == -1) {
      FUN_41970a3c(param_1 + 0x90,local_2c);
      FUN_41973978(param_1,0);
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = 'E';
      local_24[5] = '\x01';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscenebsptreeindex.cpp"
      ;
      local_18 = "void QGraphicsSceneBspTreeIndexPrivate::addItem(QGraphicsItem*, bool)";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,
                 "QGraphicsSceneBspTreeIndex::addItem: item has already been added to this BSP");
    }
    if (param_3 != 0) {
      iVar3 = 0;
      while( true ) {
        iVar4 = *(int *)(local_2c[0] + 4) + 0x44;
        iVar1 = FUN_4195fee0(iVar4);
        if (iVar1 <= iVar3) break;
        puVar2 = (undefined4 *)FUN_4195ff1a(iVar4,iVar3);
        iVar3 = iVar3 + 1;
        FUN_41973c9e(param_1,*puVar2,1);
      }
    }
  }
  return;
}
