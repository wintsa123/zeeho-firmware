// 功能：实现 insertFromMimeData：设置、写入或发送数据；调用 QWidgetTextControl::insertFromMimeData、QTextDocumentFragment::QTextDocumentFragment、QString::fromLatin1_helper、FUN_4186e0ca、QMimeData::hasHtml，使用字符串 "application/x-qrichtext"，并访问全局量 LAB_4190b2b6，根据条件分支处理。
// 名称：insertFromMimeData
// 地址：0x4190b1d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::insertFromMimeData(QMimeData const*) */

void __thiscall QWidgetTextControl::insertFromMimeData(QWidgetTextControl *this,QMimeData *param_1)

{
  int iVar1;
  QTextDocument *pQVar2;
  code *pcVar3;
  int iVar4;
  char *__s;
  char cVar5;
  bool bVar6;
  QTextDocumentFragment aQStack_3c [4];
  QTextDocument aQStack_38 [4];
  undefined4 *local_34;
  int local_30;
  char *local_2c;

  iVar4 = *(int *)(this + 4);
  if (-1 < *(int *)(iVar4 + 0x5c) << 0x1b) {
    return;
  }
  if (param_1 == (QMimeData *)0x0) {
    return;
  }
  QTextDocumentFragment::QTextDocumentFragment(aQStack_3c);
  pcVar3 = *(code **)(*(int *)param_1 + 0x30);
  local_30 = QString::fromLatin1_helper("application/x-qrichtext",0x17);
  iVar1 = (*pcVar3)(param_1,(QString *)&local_30);
  cVar5 = '\0';
  if (iVar1 != 0) {
    cVar5 = *(char *)(iVar4 + 0x99);
  }
  pQVar2 = (QTextDocument *)&local_34;
  FUN_4186e0ca((QString *)&local_30);
  if (cVar5 == '\0') {
    iVar1 = QMimeData::hasHtml();
    if ((iVar1 != 0) && (*(char *)(iVar4 + 0x99) != '\0')) {
      QMimeData::html();
      QTextDocumentFragment::fromHtml((QString *)&local_30,pQVar2);
      QTextDocumentFragment::operator=(aQStack_3c,(QTextDocumentFragment *)&local_30);
      QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)&local_30);
      goto LAB_4190b2b6;
    }
    QMimeData::text();
    bVar6 = local_34 != &QArrayData::shared_null;
    if (bVar6) {
      QTextDocumentFragment::fromPlainText((QString *)&local_30);
      QTextDocumentFragment::operator=(aQStack_3c,(QTextDocumentFragment *)&local_30);
      QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)&local_30);
    }
    FUN_4186e0ca(pQVar2);
    if (!bVar6) goto LAB_4190b2f4;
  }
  else {
    local_34 = (undefined4 *)QString::fromLatin1_helper("application/x-qrichtext",0x17);
    QMimeData::data((QString *)&local_30);
    __s = (char *)(local_30 + *(int *)(local_30 + 0xc));
    if (__s == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      for (iVar1 = 0; (*(int *)(local_30 + 4) != iVar1 && (__s[iVar1] != '\0')); iVar1 = iVar1 + 1)
      {
      }
    }
    if ((__s != (char *)0x0) && (iVar1 == -1)) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)aQStack_38,(int)__s);
    FUN_41873c34((QString *)&local_30);
    FUN_4186e0ca(pQVar2);
    local_30 = 0x25;
    local_2c = "<meta name=\"qrichtext\" content=\"1\" />";
    QString::insert(aQStack_38,0,0x25,"<meta name=\"qrichtext\" content=\"1\" />");
    QTextDocumentFragment::fromHtml((QString *)&local_30,aQStack_38);
    QTextDocumentFragment::operator=(aQStack_3c,(QTextDocumentFragment *)&local_30);
    QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)&local_30);
    pQVar2 = aQStack_38;
LAB_4190b2b6:
    FUN_4186e0ca(pQVar2);
  }
  QTextCursor::insertFragment((QTextDocumentFragment *)(iVar4 + 0x48));
LAB_4190b2f4:
  (**(code **)(*(int *)this + 0x30))(this);
  QTextDocumentFragment::~QTextDocumentFragment(aQStack_3c);
  return;
}
