// 功能：PlatformControlPrivate：设置 DimmerLevel。
// 名称：setDimmerLevel
// 地址：0x3f2cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::setDimmerLevel(int) */

void __thiscall PlatformControlPrivate::setDimmerLevel(PlatformControlPrivate *this,int param_1)

{
  char *pcVar1;
  char *pcVar2;
  QString aQStack_3c [4];
  int local_38;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint local_28 [4];

  if (0xff < (uint)param_1) {
    param_1 = 0x80;
  }
  QString::QString((QString *)&local_30,
                   "echo \"%1 1\" > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty"
                  );
  QString::arg(aQStack_3c,(QString *)&local_30,param_1,param_1 >> 0x1f,0,10,0x20);
  QString::~QString((QString *)&local_30);
  QString::toUtf8_helper((QString *)&local_38);
  local_30 = local_28;
  pcVar1 = (char *)(*(int *)(local_38 + 0xc) + local_38);
  local_34 = *(uint *)(local_38 + 4);
  pcVar2 = pcVar1 + local_34;
  if ((pcVar1 == (char *)0x0) && (pcVar2 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_38);
    do {
      QString::~QString(aQStack_3c);
      __cxa_end_cleanup();
      std::__cxx11::string::_M_dispose();
    } while( true );
  }
  if (0xf < local_34) {
    local_30 = (uint *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_30,pcVar1,pcVar2);
  local_2c = local_34;
  *(undefined1 *)((int)local_30 + local_34) = 0;
  QByteArray::~QByteArray((QByteArray *)&local_38);
  system((char *)local_30);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_3c);
  return;
}
