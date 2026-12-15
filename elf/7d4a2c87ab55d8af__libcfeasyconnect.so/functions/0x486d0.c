// 功能：模块静态初始化入口：构造 15 项语言键值对 QMap（Chinese/English/Romana/Estonian 等）存入全局 DAT_000d06f8，并在退出时注册 QMap 析构。
// 名称：entry
// 地址：0x486d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  QString *pQVar1;
  int iVar2;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QString aQStack_10 [16];

  FUN_00048e34(auStack_88,"Chinese");
  FUN_00048e34(auStack_80,"English");
  FUN_00048e34(auStack_78,&DAT_00084149,"Romana");
  FUN_00048e34(auStack_70,"Estonian");
  FUN_00048e34(auStack_68,&DAT_00084164,"Latviesu");
  FUN_00048e34(auStack_60,"Finnish");
  FUN_00048e34(auStack_58,&DAT_0008417e,"Cestina");
  FUN_00048e34(auStack_50,"Slovakia");
  FUN_00048e34(auStack_48,&DAT_0008419b,"Portugues");
  FUN_00048e34(auStack_40,&DAT_000841ad,"Turkce");
  FUN_00048e34(auStack_38,&DAT_000841bf,"Francais");
  FUN_00048e34(auStack_30,"Deutsch");
  FUN_00048e34(auStack_28,&DAT_000841d9,"Pyccknn");
  FUN_00048e34(auStack_20,&DAT_000841f8,"Espanol");
  FUN_00048e34(auStack_18,"Italiano");
  QMap<QString,QString>::QMap(&DAT_000d06f8,auStack_88,0xf);
  iVar2 = 0xf;
  pQVar1 = aQStack_10;
  do {
    QString::~QString(pQVar1 + -4);
    QString::~QString(pQVar1 + -8);
    iVar2 = iVar2 + -1;
    pQVar1 = pQVar1 + -8;
  } while (iVar2 != 0);
  __aeabi_atexit(&DAT_000d06f8,QMap<QString,QString>::~QMap,&DAT_000d06c8);
  return;
}
