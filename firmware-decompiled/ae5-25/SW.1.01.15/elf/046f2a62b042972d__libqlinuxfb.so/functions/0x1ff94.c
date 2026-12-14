// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001d7da、FT_Init_FreeType、FUN_00020e8a、FUN_00020cb0、operator_new，操作全局量 LAB_00020168、LAB_000201c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ff94
// 地址：0x1ff94
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001ff94(int *param_1,QByteArray *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char local_39;
  QString aQStack_38 [4];
  int local_34;
  int *local_30 [3];

  if ((*(int *)(*param_1 + 4) == 0) && (*(int *)(*(int *)param_2 + 4) == 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_0001d7da();
  if (*piVar2 == 0) {
    FT_Init_FreeType();
  }
  if (*(int *)(piVar2[1] + 0xc) != 0) {
    piVar3 = (int *)FUN_00020e8a(piVar2 + 1,param_1,0);
    if ((*piVar3 != piVar2[1]) && (piVar3 = *(int **)(*piVar3 + 0x18), piVar3 != (int *)0x0)) {
      FUN_00020cb0(piVar3 + 0x209);
      return piVar3;
    }
  }
  piVar3 = operator_new(0x838);
  piVar3[0x209] = 0;
  QMutex::QMutex((QMutex *)(piVar3 + 0x20a),1);
  piVar3[0x20b] = (int)&QArrayData::shared_null;
  if (*(int *)(*param_1 + 4) == 0) {
    QByteArray::operator=((QByteArray *)(piVar3 + 0x20b),param_2);
  }
  else {
    FUN_00020c0a(aQStack_38,param_1);
    iVar4 = QByteArray::startsWith((char *)param_1);
    if (iVar4 == 0) {
      QFileInfo::QFileInfo((QFileInfo *)local_30,aQStack_38);
      iVar4 = QFileInfo::isNativePath();
      QFileInfo::~QFileInfo((QFileInfo *)local_30);
      if (iVar4 == 0) {
        QFile::QFile((QFile *)local_30,aQStack_38);
        iVar4 = QFile::open((QFileInfo *)local_30,1);
        if (iVar4 == 0) {
          QFile::~QFile((QFile *)local_30);
          FUN_0001acfa(aQStack_38);
          goto LAB_00020168;
        }
        QIODevice::readAll();
        iVar4 = piVar3[0x20b];
        piVar3[0x20b] = local_34;
        local_34 = iVar4;
        FUN_0001ace0(&local_34);
        QFile::~QFile((QFile *)local_30);
      }
    }
    else {
      local_34 = *param_1;
      FUN_0001ac94();
      QByteArray::remove((int)&local_34,0);
      local_39 = '\0';
      QByteArray::toInt((bool *)&local_34,(int)&local_39);
      qt_fontdata_from_index((int)local_30);
      piVar5 = (int *)piVar3[0x20b];
      piVar3[0x20b] = (int)local_30[0];
      local_30[0] = piVar5;
      FUN_0001ace0((QFileInfo *)local_30);
      if (local_39 == '\0') {
        local_30[0] = (int *)piVar3[0x20b];
        piVar3[0x20b] = (int)&QArrayData::shared_null;
        FUN_0001ace0((QFileInfo *)local_30);
      }
      FUN_0001ace0(&local_34);
    }
    FUN_0001acfa(aQStack_38);
  }
  iVar4 = piVar3[0x20b];
  if (*(int *)(iVar4 + 4) == 0) {
    iVar4 = FT_New_Face(*piVar2,*param_1 + *(int *)(*param_1 + 0xc));
  }
  else {
    iVar4 = FT_New_Memory_Face(*piVar2,iVar4 + *(int *)(iVar4 + 0xc),*(int *)(iVar4 + 4),param_1[2],
                               &local_34);
  }
  iVar1 = local_34;
  if (iVar4 == 0) {
    iVar7 = 0;
    piVar3[0x209] = 1;
    *piVar3 = local_34;
    piVar3[0x20c] = 0;
    piVar3[0x20d] = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0x10000;
    piVar3[6] = 0x10000;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    memset(piVar3 + 9,0,0x800);
    iVar4 = *(int *)(iVar1 + 0x24);
    do {
      if (iVar4 <= iVar7) {
        if (((*(uint *)(iVar1 + 8) & 1) == 0) && (*(int *)(iVar1 + 0x1c) == 1)) {
          FT_Set_Char_Size(iVar1,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 8),
                           *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0xc),0,0);
        }
        FT_Set_Charmap(*piVar3,piVar3[7]);
        local_30[0] = piVar3;
        FUN_00020f36(piVar2 + 1,param_1,local_30);
        FUN_00020fb4(0);
        return piVar3;
      }
      iVar8 = *(int *)(*(int *)(iVar1 + 0x28) + iVar7 * 4);
      uVar6 = *(uint *)(iVar8 + 4);
      if (uVar6 == 0x73796d62) {
LAB_000201c8:
        if (piVar3[8] == 0) {
          piVar3[8] = iVar8;
        }
      }
      else if (uVar6 < 0x73796d63) {
        if ((uVar6 == 0x61726d6e) || (uVar6 == 0x6c617431)) {
          if ((piVar3[7] == 0) || (*(int *)(piVar3[7] + 4) != 0x756e6963)) goto LAB_000201b4;
        }
        else if (uVar6 == 0x41444243) goto LAB_000201c8;
      }
      else if (uVar6 == 0x756e6963) {
LAB_000201b4:
        piVar3[7] = iVar8;
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_00020168:
  FUN_00020fb4(piVar3);
  return (int *)0x0;
}
