// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986bfc、QGraphicsAnchorLayoutPrivate::removeInternalVertex、QMessageLogger::warning、FUN_41987274、FUN_41986baa，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41985600
// 地址：0x41985600
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41985600(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  QHashData *this;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_44;
  int iStack_40;
  void *local_3c;
  int local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar4 = param_1 + 0xac;
  local_44 = param_2;
  iStack_40 = param_3;
  FUN_41986bfc(&local_3c,iVar4,&local_44);
  if (local_3c == (void *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = 'z';
    local_34[5] = '\a';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
    ;
    local_28 =
    "void QGraphicsAnchorLayoutPrivate::removeInternalVertex(QGraphicsLayoutItem*, Qt::AnchorPoint)"
    ;
    local_24 = "default";
    QMessageLogger::warning(local_34,"This item with this edge is not in the graph");
  }
  else {
    local_38 = local_38 + -1;
    if (local_38 == 0) {
      if (*(int *)(*(int *)(param_1 + 0xac) + 0xc) != 0) {
        FUN_41987274(iVar4);
        piVar1 = (int *)FUN_41986baa(iVar4,&local_44,0);
        if (*piVar1 != *(int *)(param_1 + 0xac)) {
          do {
            puVar2 = (undefined4 *)*piVar1;
            pvVar3 = (void *)*puVar2;
            if ((pvVar3 == *(void **)(param_1 + 0xac)) || (*(int *)((int)pvVar3 + 8) != puVar2[2]))
            {
              bVar5 = false;
            }
            else {
              bVar5 = *(int *)((int)pvVar3 + 0xc) == puVar2[3];
            }
            QHashData::freeNode(*(void **)(param_1 + 0xac));
            *piVar1 = (int)pvVar3;
            this = *(QHashData **)(param_1 + 0xac);
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
          } while (bVar5);
          QHashData::hasShrunk(this);
        }
      }
      if (local_3c != (void *)0x0) {
        operator_delete(local_3c);
      }
    }
    else {
      FUN_419872c4(iVar4,&local_44,&local_3c);
      if ((local_38 == 2) && ((param_3 == 1 || (param_3 == 4)))) {
        FUN_41985478(param_1,param_2,param_3,1);
      }
    }
  }
  return;
}
