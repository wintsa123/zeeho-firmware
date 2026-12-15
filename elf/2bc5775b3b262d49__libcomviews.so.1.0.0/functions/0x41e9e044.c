// 功能：获取入口列表：创建共享 QList<EntranceInfo_t>，拷贝 EntranceInfo::getEntranceInfos() 结果并过滤标志位为 0 的项。
// 名称：getEntranceList
// 地址：0x41e9e044
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getEntranceList() */

void getEntranceList(void)

{
  int *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  EntranceInfo_t aEStack_4c [12];
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  puVar1 = operator_new(4);
  *puVar1 = &QListData::shared_null;
  *in_r0 = (int)puVar1;
  puVar2 = operator_new(0x10);
  puVar2[3] = puVar1;
  in_r0[1] = (int)puVar2;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar2 = 1;
  puVar2[1] = 1;
  if (*in_r0 != 0) {
    EntranceInfo::getEntranceInfos();
    if (local_54[0] != (int *)0x0) {
      iVar5 = 0;
      while( true ) {
        iVar4 = *local_54[0];
        if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar5) break;
        EntranceInfo_t::EntranceInfo_t
                  (aEStack_4c,*(EntranceInfo_t **)(iVar4 + (*(int *)(iVar4 + 8) + iVar5) * 4 + 0x10)
                  );
        if ((local_40 & 7) == 0) {
          local_34 = "base/gridwidget.cpp";
          pcStack_30 = "QSharedPointer<QList<EntranceInfo_t> > getEntranceList()";
          local_3c = 1;
          uStack_38 = 0x196;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[IconGrid]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"filter");
          QDebug::operator<<(pQVar3,(QString *)aEStack_4c);
          QDebug::~QDebug(aQStack_58);
        }
        else {
          QList<EntranceInfo_t>::append((QList<EntranceInfo_t> *)*in_r0,aEStack_4c);
        }
        iVar5 = iVar5 + 1;
        EntranceInfo_t::~EntranceInfo_t(aEStack_4c);
      }
    }
    QSharedPointer<QList<EntranceInfo_t>>::~QSharedPointer
              ((QSharedPointer<QList<EntranceInfo_t>> *)local_54);
  }
  return;
}
