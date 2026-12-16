// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、FUN_415729f4、FUN_414d5462、QFileInfo::QFileInfo、QFileInfo::isDir，使用字符串 "QInotifyFileSystemWatcherEngine::addPaths: in…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157c2bc
// 地址：0x4157c2bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4157c2bc(undefined4 param_1,int param_2,undefined4 param_3,QtPrivate *param_4,QtPrivate *param_5
            )

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QtPrivate *pQVar5;
  int *piVar6;
  QHashData *this;
  int *piVar7;
  uint32_t __mask;
  int local_44;
  QFileInfo aQStack_40 [4];
  int local_3c;
  QArrayData *local_38;
  int *local_34;
  int *local_30;
  int *piStack_2c;

  FUN_414e5ca0(param_1,param_3);
  FUN_415729f4(&local_34,param_1);
  while( true ) {
    if (local_30 == (int *)(*local_34 + 0x10 + *(int *)(*local_34 + 0xc) * 4)) break;
    local_44 = *local_30;
    piStack_2c = local_30;
    local_30 = local_30 + 1;
    FUN_414d5462();
    QFileInfo::QFileInfo(aQStack_40,(QString *)&local_44);
    iVar2 = QFileInfo::isDir(aQStack_40);
    if (iVar2 == 0) {
      pQVar5 = param_4;
    }
    else {
      pQVar5 = param_5;
    }
    iVar3 = QtPrivate::QStringList_contains(pQVar5,(QString *)&local_44,1);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_2 + 8);
      QString::toLocal8Bit_helper
                ((QString *)&local_38,(QChar *)(*(int *)(local_44 + 0xc) + local_44),
                 *(int *)(local_44 + 4));
      __mask = 0xcc6;
      if (iVar2 != 0) {
        __mask = 0x7c4;
      }
      iVar3 = inotify_add_watch(iVar3,(char *)(local_38 + *(int *)(local_38 + 0xc)),__mask);
      iVar4 = FUN_414d5546(local_38);
      if (iVar4 == 0) {
        QArrayData::deallocate(local_38,1,4);
      }
      if (iVar3 < 0) {
        perror("QInotifyFileSystemWatcherEngine::addPaths: inotify_add_watch failed");
      }
      else {
        FUN_41572992(&local_34);
        if (iVar2 != 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < 0) {
          pQVar5 = param_5;
        }
        else {
          pQVar5 = param_4;
        }
        local_3c = iVar3;
        FUN_414dc9cc(pQVar5,(QString *)&local_44);
        iVar2 = param_2 + 0xc;
        FUN_414e7a48(iVar2);
        piVar6 = (int *)FUN_414e79c6(iVar2,(QString *)&local_44,(QString *)&local_38);
        this = (QHashData *)*piVar6;
        if (this == *(QHashData **)(param_2 + 0xc)) {
          iVar3 = QHashData::willGrow(this);
          if (iVar3 != 0) {
            piVar6 = (int *)FUN_414e79c6(iVar2,(QString *)&local_44,(QString *)&local_38);
          }
          pQVar1 = local_38;
          piVar7 = (int *)QHashData::allocateNode(*(QHashData **)(param_2 + 0xc),4);
          *piVar7 = *piVar6;
          piVar7[1] = (int)pQVar1;
          piVar7[2] = local_44;
          FUN_414d5462();
          piVar7[3] = local_3c;
          iVar2 = *(int *)(param_2 + 0xc);
          *piVar6 = (int)piVar7;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        }
        else {
          *(int *)(this + 0xc) = local_3c;
        }
        FUN_4157c7bc(param_2 + 0x10);
        QHashData::willGrow(*(QHashData **)(param_2 + 0x10));
        piVar6 = (int *)FUN_4156f534(param_2 + 0x10,&local_3c,(QString *)&local_38);
        pQVar1 = local_38;
        piVar7 = (int *)QHashData::allocateNode(*(QHashData **)(param_2 + 0x10),4);
        *piVar7 = *piVar6;
        piVar7[1] = (int)pQVar1;
        piVar7[2] = local_3c;
        piVar7[3] = local_44;
        FUN_414d5462();
        iVar2 = *(int *)(param_2 + 0x10);
        *piVar6 = (int)piVar7;
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
    }
    QFileInfo::~QFileInfo(aQStack_40);
    FUN_414d7bdc((QString *)&local_44);
  }
  FUN_41572874(&local_34);
  return param_1;
}
