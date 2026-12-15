// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::reallocData、FUN_414d7bbc，使用字符串 "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnB…"，并访问全局量 DAT_415e2c9f，根据条件分支处理。
// 名称：FUN_414feca0
// 地址：0x414feca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414feca0(undefined4 *param_1,ushort *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint *local_2c [2];

  uVar9 = (uint)*param_2;
  if (uVar9 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else {
    if (uVar9 != 1) {
      iVar1 = uVar9 * 3;
      pcVar8 = (char *)0x0;
      if (param_2[1] != 0) {
        pcVar8 = "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHira"
                 + (uint)param_2[1] * 4;
      }
      puVar4 = (undefined1 *)0x0;
      if (param_2[2] != 0) {
        puVar4 = &DAT_415e2c9f + (uint)param_2[2] * 3;
      }
      if ((&DAT_415e274a)[iVar1] == '\0') {
        iVar5 = 2;
      }
      else {
        iVar5 = 3;
      }
      if (pcVar8 == (char *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
      }
      if (puVar4 == (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else if (puVar4[2] == '\0') {
        iVar3 = 3;
      }
      else {
        iVar3 = 4;
      }
      QByteArray::QByteArray((QByteArray *)local_2c,iVar3 + iVar5 + iVar2,0);
      if ((1 < *local_2c[0]) || (local_2c[0][3] != 0x10)) {
        if (*local_2c[0] == 0) {
          uVar9 = 2;
        }
        else {
          uVar9 = 0;
        }
        if (*(char *)((int)local_2c[0] + 0xb) < '\0') {
          uVar9 = uVar9 | 1;
        }
        QByteArray::reallocData((QByteArray *)local_2c,local_2c[0][1] + 1,uVar9);
      }
      uVar9 = local_2c[0][3];
      *(undefined1 *)((int)local_2c[0] + uVar9) = (&DAT_415e2748)[iVar1];
      *(undefined1 *)((int)local_2c[0] + uVar9 + 1) = (&DAT_415e2749)[iVar1];
      if ((&DAT_415e274a)[iVar1] == '\0') {
        iVar5 = uVar9 + 2;
      }
      else {
        iVar5 = uVar9 + 3;
        *(undefined1 *)((int)local_2c[0] + uVar9 + 2) = (&DAT_415e274a)[iVar1];
      }
      puVar6 = (undefined1 *)((int)local_2c[0] + iVar5);
      puVar7 = puVar6;
      if (pcVar8 != (char *)0x0) {
        puVar7 = puVar6 + 5;
        *puVar6 = param_3;
        puVar6[1] = *pcVar8;
        puVar6[2] = pcVar8[1];
        puVar6[3] = pcVar8[2];
        puVar6[4] = pcVar8[3];
      }
      if (puVar4 != (undefined1 *)0x0) {
        *puVar7 = param_3;
        puVar7[1] = *puVar4;
        puVar7[2] = puVar4[1];
        if (puVar4[2] != '\0') {
          puVar7[3] = puVar4[2];
        }
      }
      *param_1 = local_2c[0];
      local_2c[0] = (uint *)QArrayData::shared_null;
      FUN_414d7bbc((QByteArray *)local_2c);
      return param_1;
    }
    puVar4 = &DAT_415e501c;
  }
  *param_1 = puVar4;
  return param_1;
}
