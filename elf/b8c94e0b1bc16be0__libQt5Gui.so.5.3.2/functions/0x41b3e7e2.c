// 功能：实现 insertImage：设置、写入或发送数据；调用 QTextCursor::insertImage、QImage::isNull、FUN_41ad6a76、QImage::cacheKey、QString::number，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：insertImage
// 地址：0x41b3e7e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertImage(QImage const&, QString const&) */

void __thiscall QTextCursor::insertImage(QTextCursor *this,QImage *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QTextDocument *this_00;
  undefined4 local_40;
  QUrl aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar2 = QImage::isNull(param_1);
  if (iVar2 == 0) {
    local_40 = *(undefined4 *)param_2;
    FUN_41ad6a76();
    if (*(int *)(*(int *)param_2 + 4) == 0) {
      iVar2 = QImage::cacheKey(param_1);
      QString::number(CONCAT44(10,(QImage *)&local_38),iVar2);
      uVar1 = local_38;
      local_38 = local_40;
      local_40 = uVar1;
      FUN_41ad6ade((QImage *)&local_38);
    }
    FUN_41b3fa9a(this);
    this_00 = *(QTextDocument **)(*(int *)(*(int *)this + 4) + 4);
    QUrl::QUrl(aQStack_3c,&local_40,0);
    QImage::operator_cast_to_QVariant((QImage *)&local_38);
    QTextDocument::addResource(this_00,2,aQStack_3c,(QVariant *)&local_38);
    ::QVariant::~QVariant((QVariant *)&local_38);
    QUrl::~QUrl(aQStack_3c);
    QTextImageFormat::QTextImageFormat((QTextImageFormat *)&local_38);
    FUN_41b3f898((QImage *)&local_38,&local_40);
    insertImage((QTextImageFormat *)this);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    FUN_41ad6ade(&local_40);
  }
  else {
    local_38 = 1;
    uStack_34 = 0x91b;
    local_30 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextcursor.cpp";
    local_2c = "void QTextCursor::insertImage(const QImage&, const QString&)";
    local_28 = "default";
    QMessageLogger::warning
              ((char *)&local_38,"QTextCursor::insertImage: attempt to add an invalid image");
  }
  return;
}
