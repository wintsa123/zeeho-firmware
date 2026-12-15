// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、QString::QString、FUN_414e76fe、QString::indexOf、QString::truncate，使用字符串 "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnB…"，并访问全局量 DAT_415e5000，根据条件分支处理。
// 名称：FUN_414fe9b2
// 地址：0x414fe9b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414fe9b2(int *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  ushort uVar1;
  undefined1 *puVar2;
  QString *pQVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_58;
  undefined *local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];

  iVar6 = *(int *)(*param_1 + 4);
  local_2c[0] = *(undefined1 **)param_4;
  *(undefined1 **)param_4 = QArrayData::shared_null;
  pQVar3 = (QString *)QString::operator=(param_3,param_4);
  QString::operator=(param_2,pQVar3);
  iVar10 = 1;
  FUN_414d7bdc((QString *)local_2c);
  local_34 = &DAT_415e5000;
  local_58 = 0;
  while( true ) {
    if ((iVar6 <= local_58) || (iVar10 == 0)) goto LAB_414fea8a;
    local_30 = QArrayData::shared_null;
    QString::QString((QString *)local_2c,8,0);
    puVar2 = local_30;
    local_30 = local_2c[0];
    local_2c[0] = puVar2;
    FUN_414d7bdc((QString *)local_2c);
    FUN_414e76fe(&local_30);
    puVar2 = local_30;
    iVar12 = 0;
    iVar7 = *(int *)(local_30 + 0xc);
    iVar8 = *param_1;
    iVar9 = *(int *)(iVar8 + 4);
    puVar11 = (ushort *)(*(int *)(iVar8 + 0xc) + local_58 * 2 + iVar8);
    while (((iVar8 = local_58 + iVar12, iVar8 < iVar9 && (iVar12 != 8)) &&
           (iVar4 = QString::indexOf((QString *)&local_34,*puVar11,0,1), iVar4 == -1))) {
      uVar1 = *puVar11;
      if (uVar1 < 0x61) {
        if (uVar1 < 0x41) {
          if (uVar1 < 0x30) goto LAB_414fea84;
          bVar14 = 0x38 < uVar1;
          bVar13 = uVar1 == 0x39;
        }
        else {
          bVar14 = 0x59 < uVar1;
          bVar13 = uVar1 == 0x5a;
        }
      }
      else {
        bVar14 = 0x79 < uVar1;
        bVar13 = uVar1 == 0x7a;
      }
      if (bVar14 && !bVar13) goto LAB_414fea84;
      *(ushort *)(puVar2 + iVar12 * 2 + iVar7) = *puVar11;
      iVar12 = iVar12 + 1;
      puVar11 = puVar11 + 1;
    }
    QString::truncate((QString *)&local_30,iVar12);
    if (*(int *)(local_30 + 4) == 0) break;
    if (iVar8 < iVar6) {
      uVar5 = FUN_414fcef2(*param_1,iVar8);
      if (iVar10 == 2) {
LAB_414feb28:
        FUN_414dabfa((QString *)local_2c,
                     "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHira"
                     ,0x1a5);
        if ((*(int *)(local_30 + 4) == 4) &&
           (uVar5 = QString::indexOf((QString *)local_2c,(QString *)&local_30,0,1), (uVar5 & 3) == 0
           )) {
          QString::operator=(param_3,(QString *)&local_30);
          iVar10 = 3;
        }
        else {
          QString::operator=(param_4,(QString *)&local_30);
          iVar10 = 0;
        }
        FUN_414d7bdc((QString *)local_2c);
      }
      else {
        if (iVar10 == 3) {
LAB_414feb6c:
          QString::operator=(param_4,(QString *)&local_30);
        }
        else {
          if (iVar10 != 1) goto LAB_414feb1a;
          if (((uVar5 & 0xffff) == 0) ||
             (iVar10 = QString::indexOf((QString *)&local_34,uVar5,0,1), iVar10 != -1))
          goto LAB_414feb0a;
        }
LAB_414feb18:
        iVar10 = 0;
      }
    }
    else {
      if (iVar10 == 2) goto LAB_414feb28;
      if (iVar10 == 3) goto LAB_414feb6c;
      if (iVar10 == 1) {
LAB_414feb0a:
        QString::operator=(param_2,(QString *)&local_30);
        if (iVar6 == iVar8) goto LAB_414feb18;
        iVar10 = 2;
      }
    }
LAB_414feb1a:
    local_58 = iVar8 + 1;
    FUN_414d7bdc((QString *)&local_30);
  }
LAB_414fea84:
  FUN_414d7bdc(&local_30);
LAB_414fea8a:
  iVar6 = *(int *)(*(int *)param_2 + 4);
  FUN_414d7bdc(&local_34);
  return iVar6 - 2U < 2;
}
