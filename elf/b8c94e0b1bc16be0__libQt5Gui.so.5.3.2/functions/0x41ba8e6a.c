// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41baa78c、QVariant::type、FUN_41ae83a4、QImage::cacheKey，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41ba8e6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPaintBuffer const&) */

QDataStream * operator<<(QDataStream *param_1,QPaintBuffer *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  Private *pPVar3;
  uint *puVar4;
  QImage *this;
  QPixmap *this_00;
  QVariant *pQVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  QVariant *pQVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  uint local_54;
  undefined8 local_50;
  QImage aQStack_40 [28];

  local_68 = &QHashData::shared_null;
  local_64 = &QHashData::shared_null;
  local_60 = &QHashData::shared_null;
  local_5c = &QHashData::shared_null;
  FUN_41baa78c(&local_58,*(int *)(param_2 + 0xc) + 0xc);
  iVar11 = 0;
  while( true ) {
    if (*(int *)(local_58 + 4) <= iVar11) break;
    iVar12 = local_58 + *(int *)(local_58 + 0xc) + iVar11 * 0x10;
    iVar1 = QVariant::type();
    if (iVar1 == 0x46) {
      FUN_41ae83a4(aQStack_40,iVar12);
      local_54 = local_54 & 0xffffff00;
      uVar13 = QImage::cacheKey(aQStack_40);
      local_50 = uVar13;
      FUN_41baa808(&local_64);
      puVar2 = (undefined4 *)FUN_41baa858(&local_64,(QVariant *)&local_50,0);
      puVar2 = (undefined4 *)*puVar2;
      FUN_41baa808(&local_64);
      if (local_64 == puVar2) {
        uVar7 = local_5c[3];
        local_54 = local_54 & 0xff | uVar7 << 8;
        uVar13 = QImage::cacheKey(aQStack_40);
        local_50 = uVar13;
        puVar4 = (uint *)FUN_41baa8c0(&local_64,(QVariant *)&local_50);
        *puVar4 = uVar7 & 0xffffff;
        local_50._0_4_ = local_5c[3];
        local_50._4_4_ = (int)local_50 >> 0x1f;
        this = (QImage *)FUN_41baaa0a(&local_5c,(QVariant *)&local_50);
        QImage::operator=(this,aQStack_40);
      }
      else {
        local_54 = local_54 & 0xff | puVar2[4] << 8;
      }
      pPVar3 = (Private *)FUN_41baae7c(&local_58,iVar11);
      iVar1 = FUN_41baa530();
      QVariant::QVariant((QVariant *)&local_50,iVar1,&local_54,0);
      std::swap<QVariant::Private>(pPVar3,(Private *)&local_50);
      QVariant::~QVariant((QVariant *)&local_50);
      QImage::~QImage(aQStack_40);
    }
    else {
      iVar1 = QVariant::type();
      if (iVar1 == 0x41) {
        FUN_41bab686(aQStack_40,iVar12);
        local_54 = CONCAT31(local_54._1_3_,1);
        uVar13 = QPixmap::cacheKey((QPixmap *)aQStack_40);
        local_50 = uVar13;
        FUN_41baa808(&local_68);
        puVar2 = (undefined4 *)FUN_41baa858(&local_68,(QVariant *)&local_50,0);
        puVar2 = (undefined4 *)*puVar2;
        FUN_41baa808(&local_68);
        if (local_68 == puVar2) {
          uVar7 = local_60[3];
          local_54 = local_54 & 0xff | uVar7 << 8;
          uVar13 = QPixmap::cacheKey((QPixmap *)aQStack_40);
          local_50 = uVar13;
          puVar4 = (uint *)FUN_41baa8c0(&local_68,(QVariant *)&local_50);
          *puVar4 = uVar7 & 0xffffff;
          local_50._0_4_ = local_60[3];
          local_50._4_4_ = (int)local_50 >> 0x1f;
          this_00 = (QPixmap *)FUN_41bab6d8(&local_60,(QVariant *)&local_50);
          QPixmap::operator=(this_00,(QPixmap *)aQStack_40);
        }
        else {
          local_54 = local_54 & 0xff | puVar2[4] << 8;
        }
        pPVar3 = (Private *)FUN_41baae7c(&local_58,iVar11);
        iVar1 = FUN_41baa530();
        QVariant::QVariant((QVariant *)&local_50,iVar1,&local_54,0);
        std::swap<QVariant::Private>(pPVar3,(Private *)&local_50);
        QVariant::~QVariant((QVariant *)&local_50);
        QPixmap::~QPixmap((QPixmap *)aQStack_40);
      }
    }
    iVar11 = iVar11 + 1;
  }
  FUN_41baa41e(param_1,&local_60);
  FUN_41baa466(param_1,&local_5c);
  iVar11 = *(int *)(param_2 + 0xc);
  QDataStream::operator<<(param_1,*(uint *)(*(int *)(iVar11 + 4) + 4));
  for (piVar8 = (int *)(*(int *)(iVar11 + 4) + *(int *)(*(int *)(iVar11 + 4) + 0xc));
      iVar1 = *(int *)(iVar11 + 4),
      piVar8 != (int *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 4);
      piVar8 = piVar8 + 1) {
    QDataStream::operator<<(param_1,*piVar8);
  }
  iVar11 = *(int *)(param_2 + 0xc);
  QDataStream::operator<<(param_1,*(uint *)(*(int *)(iVar11 + 8) + 4));
  for (pfVar9 = (float *)(*(int *)(iVar11 + 8) + *(int *)(*(int *)(iVar11 + 8) + 0xc));
      iVar1 = *(int *)(iVar11 + 8),
      pfVar9 != (float *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 4);
      pfVar9 = pfVar9 + 1) {
    QDataStream::operator<<(param_1,*pfVar9);
  }
  QDataStream::operator<<(param_1,*(uint *)(local_58 + 4));
  for (pQVar10 = (QVariant *)(local_58 + *(int *)(local_58 + 0xc));
      pQVar5 = (QVariant *)FUN_41ba67d2(local_58), pQVar10 != pQVar5; pQVar10 = pQVar10 + 0x10) {
    operator<<(param_1,pQVar10);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  QDataStream::operator<<(param_1,*(uint *)(*(int *)(iVar1 + 0x10) + 4));
  iVar11 = *(int *)(iVar1 + 0x10) + *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
  while( true ) {
    iVar12 = *(int *)(iVar1 + 0x10);
    if (iVar11 == iVar12 + *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 4) * 0x10) break;
    FUN_41ba6b48(param_1,iVar11);
    iVar11 = iVar11 + 0x10;
  }
  iVar1 = 0;
  operator<<(param_1,(QRectF *)(*(int *)(param_2 + 0xc) + 0x1c));
  iVar12 = *(int *)(param_2 + 0xc);
  iVar11 = *(int *)(iVar12 + 0x14);
  QDataStream::operator<<(param_1,*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8));
  while( true ) {
    iVar11 = *(int *)(iVar12 + 0x14);
    if (*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) <= iVar1) break;
    iVar6 = *(int *)(iVar11 + 8) + iVar1;
    iVar1 = iVar1 + 1;
    QDataStream::operator<<(param_1,*(int *)(iVar11 + iVar6 * 4 + 0x10));
  }
  FUN_41baa6b0(&local_58);
  FUN_41baa610(&local_5c);
  FUN_41baa5e0(&local_60);
  FUN_41baa5b0(&local_64);
  FUN_41baa5b0(&local_68);
  return param_1;
}
