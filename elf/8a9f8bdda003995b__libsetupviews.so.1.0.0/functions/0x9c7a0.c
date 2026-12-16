// 功能：SetupFilterArea：初始化 AllSlopeRatio。
// 名称：initAllSlopeRatio
// 地址：0x9c7a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::initAllSlopeRatio(QList<int> const&) */

void __thiscall SetupFilterArea::initAllSlopeRatio(SetupFilterArea *this,QList *param_1)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  QDebug *pQVar5;
  int iVar6;
  QHash<int,float> *this_00;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  double dVar9;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  float local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (0 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)) {
    this_00 = (QHash<int,float> *)(this + 0x58);
    iVar6 = 0;
    uVar2 = __aeabi_idiv((*(int *)(this + 0x4c) - *(int *)(this + 0x44)) + 1,
                         *(int *)(this + 0x74) - *(int *)(this + 0x78));
    dVar8 = (double)VectorSignedToFloat((*(int *)(this + 0x48) - *(int *)(this + 0x40)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    iVar3 = __aeabi_idiv(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
    dVar1 = (double)std::log10<int>(iVar3);
    dVar9 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)(dVar9 / ((dVar8 * 0.3010299956639812) / dVar1));
    while (iVar6 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)) {
      piVar4 = (int *)QList<int>::at((QList<int> *)param_1,iVar6);
      iVar6 = iVar6 + 1;
      local_3c[0] = (float)VectorSignedToFloat(*piVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_3c[0] = local_3c[0] * fVar7;
      QHash<int,float>::insert(this_00,piVar4,local_3c);
    }
    QHash<int,float>::detach(this_00);
    iVar3 = QHashData::firstNode(*(QHashData **)(this + 0x58));
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(iVar3 + 0xc);
    local_3c[0] = 1.4013e-45;
    local_3c[1] = 1.98424e-42;
    local_34 = "src/extendedview/setupaudioset.cpp";
    local_30 = "void SetupFilterArea::initAllSlopeRatio(const QList<int>&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Setup Audio]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"initAllSlopeRatio");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,fVar7);
    QDebug::QDebug(aQStack_44,pQVar5);
    ::operator<<(aQStack_40,aQStack_44,this_00);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
