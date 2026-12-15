// 功能：更新日志上传进度文本：进度 0x65 显示失败、0x66 显示完成，其余显示 "upload log...N%"。
// 名称：uploadLogProgessUpdate
// 地址：0x41ea27d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::uploadLogProgessUpdate(int) */

void __thiscall ComDialog::uploadLogProgessUpdate(ComDialog *this,int param_1)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QString aQStack_48 [4];
  RefCount *local_44;
  RefCount *local_40;
  QDebug aQStack_3c [4];
  char *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (char *)0x1;
  uStack_34 = 0xeb;
  local_30 = "dialog/comdialog.cpp";
  local_2c = "void ComDialog::uploadLogProgessUpdate(int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"uploadLogProgessUpdate pro ==");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_3c);
  if (param_1 == 0x65) {
    pQVar2 = *(QString **)(*(int *)(this + 0x18) + 0x2c);
    QString::QString((QString *)&local_38,"upload log...failed");
    QLabel::setText(pQVar2);
  }
  else {
    pQVar2 = *(QString **)(*(int *)(this + 0x18) + 0x2c);
    if (param_1 != 0x66) {
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                ((__gnu_cxx *)&local_38,vsnprintf,0x10,"%d",param_1);
      QString::QString(aQStack_48,local_38);
      QString::fromUtf8((QString *)&local_44,"upload log...",-1);
      QString::append((QString *)&local_44);
      local_40 = local_44;
      QtPrivate::RefCount::ref(local_44);
      QString::fromUtf8((QString *)aQStack_3c,"%",-1);
      QString::append((QString *)&local_40);
      QString::~QString((QString *)aQStack_3c);
      QLabel::setText(pQVar2);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_44);
      QString::~QString(aQStack_48);
      std::__cxx11::string::_M_dispose();
      return;
    }
    QString::QString((QString *)&local_38,"upload log...finish");
    QLabel::setText(pQVar2);
  }
  QString::~QString((QString *)&local_38);
  return;
}
