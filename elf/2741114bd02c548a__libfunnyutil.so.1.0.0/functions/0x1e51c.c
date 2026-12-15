// 功能：QFunnyMetaDataSession：更新 AudioMetadata。
// 名称：updateAudioMetadata
// 地址：0x1e51c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateAudioMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int) */

void __thiscall
QFunnyMetaDataSession::updateAudioMetadata
          (QFunnyMetaDataSession *this,PlayerMetaData *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  char local_50 [8];
  char *local_48;
  char *local_44;
  char *local_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  int local_28;
  int iStack_24;

  uVar1 = (**(code **)(**(int **)(this + 8) + 0x14))();
  local_3c = 1;
  local_38 = 0x6d;
  local_34 = "qfunnymetadatasession.cpp";
  local_30 =
  "void QFunnyMetaDataSession::updateAudioMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)";
  local_2c = "default";
  QMessageLogger::debug
            ((char *)&local_3c,"D/FPMetaSession %s(%d):program num %d","updateAudioMetadata",0x6d,
             uVar1);
  iVar2 = (**(code **)(**(int **)(this + 8) + 0x18))(*(int **)(this + 8),param_3);
  if ((iVar2 == 0) ||
     (iVar3 = (**(code **)(**(int **)(this + 8) + 0x24))(*(int **)(this + 8),0,param_2,&local_3c),
     iVar3 == -1)) {
    if (*(void **)(param_1 + 0x14) == (void *)0x0) {
      return;
    }
    free(*(void **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar4 = malloc(0x24);
    *(undefined4 **)(param_1 + 0x18) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[6] = 0;
    puVar4[7] = uVar1;
    *puVar4 = 0;
    puVar4[1] = uVar1;
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar1;
    puVar4[7] = 0;
    puVar4[8] = uVar1;
  }
  piVar7 = *(int **)(param_1 + 0x18);
  *piVar7 = iVar2;
  piVar7[1] = local_3c;
  piVar7[2] = local_38;
  piVar7[3] = (int)local_34;
  piVar7[6] = local_28;
  piVar7[7] = iStack_24;
  iVar2 = *(int *)(param_1 + 0x18);
  *(char **)(iVar2 + 0x10) = local_30;
  *(char **)(iVar2 + 0x14) = local_2c;
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar2 + 0x20) == 0) {
    pvVar5 = malloc(0x518);
    *(void **)(iVar2 + 0x20) = pvVar5;
  }
  memset(*(void **)(iVar2 + 0x20),0,0x518);
  local_48 = "qfunnymetadatasession.cpp";
  local_50[0] = '\x01';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = -0x76;
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_44 =
  "void QFunnyMetaDataSession::updateAudioMetadata(QFunnyPlayerSession::PlayerMetaData&, int, int)";
  local_40 = "default";
  QMessageLogger::debug
            (local_50,"D/FPMetaSession %s(%d):id3 string max length is %d","updateAudioMetadata",
             0x8a,0x100);
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x20);
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"title");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"title_v1");
    if (pcVar6 != (char *)0x0) {
      strncpy((char *)(iVar2 + 0x10),pcVar6,0xff);
      *(undefined4 *)(iVar2 + 4) = 1;
    }
  }
  else {
    strncpy((char *)(iVar2 + 0x10),pcVar6,0xff);
    *(undefined4 *)(iVar2 + 4) = 2;
  }
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"artist");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"artist_v1");
    if (pcVar6 != (char *)0x0) {
      strncpy((char *)(iVar2 + 0x110),pcVar6,0xff);
      uVar1 = 1;
      goto LAB_0001e65c;
    }
  }
  else {
    strncpy((char *)(iVar2 + 0x110),pcVar6,0xff);
    uVar1 = 2;
LAB_0001e65c:
    *(undefined4 *)(iVar2 + 8) = uVar1;
  }
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"album");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"album_v1");
    if (pcVar6 == (char *)0x0) goto LAB_0001e67e;
    strncpy((char *)(iVar2 + 0x210),pcVar6,0xff);
    uVar1 = 1;
  }
  else {
    strncpy((char *)(iVar2 + 0x210),pcVar6,0xff);
    uVar1 = 2;
  }
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
LAB_0001e67e:
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),&DAT_00021ff2);
  if (pcVar6 != (char *)0x0) {
    strncpy((char *)(iVar2 + 0x410),pcVar6,4);
  }
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"comment");
  if (pcVar6 != (char *)0x0) {
    strncpy((char *)(iVar2 + 0x415),pcVar6,0xff);
  }
  pcVar6 = (char *)(**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),"genre");
  if (pcVar6 != (char *)0x0) {
    strncpy((char *)(iVar2 + 0x310),pcVar6,0xff);
  }
  return;
}
