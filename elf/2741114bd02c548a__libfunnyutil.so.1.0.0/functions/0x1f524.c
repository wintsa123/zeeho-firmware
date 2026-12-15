// 功能：QFunnyMetaDataSession：更新 SubtitleMetadata。
// 名称：updateSubtitleMetadata
// 地址：0x1f524
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateSubtitleMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int) */

void QFunnyMetaDataSession::updateSubtitleMetadata(PlayerMetaData *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  undefined4 *puVar5;
  QDebug *pQVar6;
  int local_38;
  int local_34;
  QDebug aQStack_30 [4];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 == (int *)0x0) {
    local_24 = "qfunnymetadatasession.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x5f;
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_20 =
    "void QFunnyMetaDataSession::updateSubtitleMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)"
    ;
    local_1c = "default";
    QMessageLogger::debug
              (local_2c,"D/FPMetaSession %s(%d):mFilePlayer is null","updateSubtitleMetadata");
  }
  else {
    local_38 = 0;
    iVar3 = (**(code **)(*piVar2 + 0x54))(piVar2,"mPlayer","get-subtitle-count",&local_38,4);
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))(*(int **)(param_1 + 0xc),3);
    __ptr = *(void **)(param_2 + 0x1c);
    if (((local_38 < 0) || (param_3 == -1)) || (iVar3 < 0)) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
        *(undefined4 *)(param_2 + 0x1c) = 0;
      }
    }
    else {
      if (__ptr == (void *)0x0) {
        puVar5 = malloc(0x20);
        *(undefined4 **)(param_2 + 0x1c) = puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar5 = 0;
        puVar5[1] = uVar1;
        puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar5[4] = 0;
        puVar5[5] = uVar1;
        puVar5[6] = 0;
        puVar5[7] = uVar1;
      }
      (**(code **)(**(int **)(param_1 + 0xc) + 0x54))
                (*(int **)(param_1 + 0xc),"mPlayer","get-subtitle-onoff",&local_34,4);
      piVar2 = *(int **)(param_2 + 0x1c);
      *(bool *)(piVar2 + 2) = local_34 != 0;
      piVar2[1] = iVar4;
      *piVar2 = local_38;
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x49;
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "qfunnymetadatasession.cpp";
      local_20 =
      "void QFunnyMetaDataSession::updateSubtitleMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)"
      ;
      local_1c = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(aQStack_30,"get subtitle ison");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,local_34);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,param_3);
      QDebug::operator<<(pQVar6,local_38);
      QDebug::~QDebug(aQStack_30);
    }
  }
  return;
}
