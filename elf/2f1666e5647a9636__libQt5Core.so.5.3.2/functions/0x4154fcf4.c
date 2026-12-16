// 功能：实现 qDecodeDataUrl：解析输入并执行相应处理流程；调用 QUrl::scheme、QUrl::host、FUN_414d7bdc、FUN_414dac3c、QUrl::url，使用字符串 "data"，根据条件分支处理，包含循环遍历。
// 名称：qDecodeDataUrl
// 地址：0x4154fcf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDecodeDataUrl(QUrl const&, QString&, QByteArray&) */

undefined4 qDecodeDataUrl(QUrl *param_1,QString *param_2,QByteArray *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  bool bVar4;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  char *local_24;

  QUrl::scheme();
  local_28 = 4;
  local_24 = "data";
  iVar1 = QString::operator==((QString *)&local_2c,4,"data");
  if (iVar1 == 0) {
    bVar4 = true;
  }
  else {
    QUrl::host((QString *)&local_28,param_1,0x7f00000);
    bVar4 = *(int *)(local_28 + 4) != 0;
    FUN_414d7bdc((QString *)&local_28);
  }
  FUN_414d7bdc((QString *)&local_2c);
  if (bVar4) {
    uVar2 = 0;
  }
  else {
    local_28 = 0x1b;
    local_24 = "text/plain;charset=US-ASCII";
    FUN_414dac3c(param_2,0x1b,"text/plain;charset=US-ASCII");
    QUrl::url((QString *)&local_2c,param_1,0x1f00001);
    QString::toLatin1_helper_inplace((QString *)&local_28,(QString *)&local_2c);
    QByteArray::fromPercentEncoding((QByteArray *)&local_34,(QByteArray *)&local_28,'%');
    FUN_414d7bbc((QString *)&local_28);
    FUN_414d7bdc((QString *)&local_2c);
    iVar1 = QByteArray::indexOf((QByteArray *)&local_34,',',0);
    if (iVar1 != -1) {
      QByteArray::mid((int)&local_30,(int)&local_34);
      uVar2 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = local_30;
      local_30 = uVar2;
      FUN_414d7bbc(&local_30);
      QByteArray::truncate((QByteArray *)&local_34,iVar1);
      QByteArray::trimmed();
      iVar1 = local_2c;
      local_2c = local_34;
      local_34 = iVar1;
      FUN_414d7bbc((QString *)&local_2c);
      iVar1 = QByteArray::endsWith((char *)&local_34);
      if (iVar1 != 0) {
        QByteArray::fromBase64((QByteArray *)&local_28,param_3);
        iVar1 = *(int *)param_3;
        *(int *)param_3 = local_28;
        local_28 = iVar1;
        FUN_414d7bbc((QString *)&local_28);
        QByteArray::chop((QByteArray *)&local_34,7);
      }
      QByteArray::toLower();
      iVar1 = QByteArray::startsWith((char *)&local_28);
      FUN_414d7bbc((QString *)&local_28);
      if (iVar1 != 0) {
        pcVar3 = (char *)(local_34 + *(int *)(local_34 + 0xc) + 6);
        do {
          pcVar3 = pcVar3 + 1;
        } while (*pcVar3 == ' ');
        if (*pcVar3 == '=') {
          QByteArray::prepend((QByteArray *)&local_34,"text/plain;");
        }
      }
      if (*(int *)(local_34 + 4) != 0) {
        QByteArray::trimmed();
        local_24 = (char *)(local_2c + *(int *)(local_2c + 0xc));
        if (local_24 == (char *)0x0) {
          local_28 = 0;
        }
        else {
          for (local_28 = 0; (*(int *)(local_2c + 4) != local_28 && (local_24[local_28] != '\0'));
              local_28 = local_28 + 1) {
          }
        }
        FUN_414dac3c(param_2,local_28,local_24);
        FUN_414d7bbc((QString *)&local_2c);
      }
    }
    FUN_414d7bbc((QByteArray *)&local_34);
    uVar2 = 1;
  }
  return uVar2;
}
