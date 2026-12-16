// 功能：PlatformControlPrivate：设置 DimmerState。
// 名称：setDimmerState
// 地址：0x3f3a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::setDimmerState(bool) */

void __thiscall PlatformControlPrivate::setDimmerState(PlatformControlPrivate *this,bool param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  QString aQStack_3c [4];
  int iStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  uint auStack_28 [4];

  uVar1 = 0;
  if (param_1) {
    uVar1 = 0x80;
  }
  if (0xff < uVar1) {
    uVar1 = 0x80;
  }
  QString::QString((QString *)&puStack_30,
                   "echo \"%1 1\" > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty"
                  );
  QString::arg(aQStack_3c,(QString *)&puStack_30,uVar1,0,0,10,0x20);
  QString::~QString((QString *)&puStack_30);
  QString::toUtf8_helper((QString *)&iStack_38);
  puStack_30 = auStack_28;
  pcVar2 = (char *)(*(int *)(iStack_38 + 0xc) + iStack_38);
  uStack_34 = *(uint *)(iStack_38 + 4);
  pcVar3 = pcVar2 + uStack_34;
  if ((pcVar2 == (char *)0x0) && (pcVar3 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&iStack_38);
    do {
      QString::~QString(aQStack_3c);
      __cxa_end_cleanup();
      std::__cxx11::string::_M_dispose();
    } while( true );
  }
  if (0xf < uStack_34) {
    puStack_30 = (uint *)std::__cxx11::string::_M_create((uint *)&puStack_30,(uint)&uStack_34);
    auStack_28[0] = uStack_34;
  }
  std::__cxx11::string::_S_copy_chars((char *)puStack_30,pcVar2,pcVar3);
  uStack_2c = uStack_34;
  *(undefined1 *)((int)puStack_30 + uStack_34) = 0;
  QByteArray::~QByteArray((QByteArray *)&iStack_38);
  system((char *)puStack_30);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_3c);
  return;
}
