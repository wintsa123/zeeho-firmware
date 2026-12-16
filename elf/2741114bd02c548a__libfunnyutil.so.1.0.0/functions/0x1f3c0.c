// 功能：QFunnyMetaDataSession：更新 VideoMetadata。
// 名称：updateVideoMetadata
// 地址：0x1f3c0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateVideoMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int) */

void QFunnyMetaDataSession::updateVideoMetadata(PlayerMetaData *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QDebug *this;
  int *piVar5;
  QDebug aQStack_4c [4];
  char local_48 [8];
  char *local_40;
  char *local_3c;
  char *local_38;
  int local_34;
  int local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  int iStack_1c;

  local_34 = 1;
  local_30 = 0x178;
  local_2c = "qfunnymetadatasession.cpp";
  local_28 =
  "void QFunnyMetaDataSession::updateVideoMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)";
  local_24 = "default";
  QMessageLogger::debug
            ((char *)&local_34,"D/FPMetaSession %s(%d):updateVideoMetadata %d","updateVideoMetadata"
             ,0x178,*(undefined4 *)param_2);
  if ((*(int *)param_2 == 2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(), iVar2 != 0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8),0);
    if ((iVar2 == 0) ||
       (iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x28))
                          (*(int **)(param_1 + 8),0,param_3,&local_34), iVar3 == -1)) {
      if (*(void **)(param_2 + 0x14) != (void *)0x0) {
        free(*(void **)(param_2 + 0x14));
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    else {
      if (*(int *)(param_2 + 0x14) == 0) {
        puVar4 = malloc(0x20);
        *(undefined4 **)(param_2 + 0x14) = puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar4 = 0;
        puVar4[1] = uVar1;
        puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar4[4] = 0;
        puVar4[5] = uVar1;
        puVar4[6] = 0;
        puVar4[7] = uVar1;
      }
      piVar5 = *(int **)(param_2 + 0x14);
      *piVar5 = iVar2;
      piVar5[3] = (int)local_2c;
      piVar5[5] = (int)local_24;
      piVar5[4] = (int)local_28;
      piVar5[2] = local_30;
      piVar5[1] = local_34;
      piVar5[6] = local_20;
      piVar5[7] = iStack_1c;
      local_48[0] = '\x01';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      local_48[4] = -0x6e;
      local_48[5] = '\x01';
      local_48[6] = '\0';
      local_48[7] = '\0';
      local_38 = "default";
      local_40 = "qfunnymetadatasession.cpp";
      local_3c =
      "void QFunnyMetaDataSession::updateVideoMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)"
      ;
      QMessageLogger::debug
                (local_48,"D/FPMetaSession %s(%d):width*height %d * %d\n","updateVideoMetadata",
                 0x192,local_34,local_30);
      local_3c =
      "void QFunnyMetaDataSession::updateVideoMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)"
      ;
      local_38 = "default";
      local_48[0] = '\x01';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      local_48[4] = -0x6d;
      local_48[5] = '\x01';
      local_48[6] = '\0';
      local_48[7] = '\0';
      local_40 = "qfunnymetadatasession.cpp";
      QMessageLogger::debug();
      this = (QDebug *)QDebug::operator<<(aQStack_4c,"codec");
      QDebug::operator<<(this,(char *)&local_20);
      QDebug::~QDebug(aQStack_4c);
    }
  }
  return;
}
