// 功能：实现 insertItem：设置、写入或发送数据；调用 QGridLayoutEngine::insertItem、maybeExpandGrid、QListData::append、QListData::insert、FUN_41bb520e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41bb3160，根据条件分支处理。
// 名称：insertItem
// 地址：0x41bb30b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::insertItem(QGridLayoutItem*, int) */

void __thiscall
QGridLayoutEngine::insertItem(QGridLayoutEngine *this,QGridLayoutItem *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_34 [8];
  char *local_2c;
  char *pcStack_28;
  char *local_24;

  maybeExpandGrid(this,*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8) + -1,
                  *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) + -1,2);
  if (param_2 == -1) {
    if (**(uint **)this < 2) {
      puVar1 = (undefined4 *)QListData::append();
      goto LAB_41bb3160;
    }
    param_2 = 0x7fffffff;
  }
  else if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::insert((int)this);
LAB_41bb3160:
    *puVar1 = param_1;
    goto LAB_41bb30f2;
  }
  puVar1 = (undefined4 *)FUN_41bb520e(this,param_2,1);
  *puVar1 = param_1;
LAB_41bb30f2:
  for (iVar3 = *(int *)(param_1 + 8); iVar3 < *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
      iVar3 = iVar3 + 1) {
    for (iVar4 = *(int *)(param_1 + 4); iVar4 < *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
        iVar4 = iVar4 + 1) {
      iVar2 = itemAt(this,iVar3,iVar4,2);
      if (iVar2 != 0) {
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_34[4] = -0x51;
        local_34[5] = '\x03';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/util/qgridlayoutengine.cpp";
        pcStack_28 = "void QGridLayoutEngine::insertItem(QGridLayoutItem*, int)";
        local_24 = "default";
        QMessageLogger::warning(local_34,&DAT_41bd43d3,iVar3,iVar4);
      }
      setItemAt(this,iVar3,iVar4,param_1);
    }
  }
  return;
}
