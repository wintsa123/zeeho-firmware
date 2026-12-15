// 功能：Menu::SecondInit：创建 ConfigWord 与 SetMessageBox 单例（为空时），向 ReflectFactory 注册全部菜单/设置页面类，并把菜单类名到构造函数的映射插入构造器表。
// 名称：SecondInit
// 地址：0x116640
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SecondInit() */

void Menu::SecondInit(void)

{
  QHash<QByteArray,QWidget*(*)(QWidget*)> *this;
  char *pcVar1;
  ConfigWord *this_00;
  SetMessageBox *this_01;
  ReflectFactory *this_02;
  QByteArray aQStack_18 [4];

  if (ConfigWord::configWord == (ConfigWord *)0x0) {
    this_00 = operator_new(0x20);
    ConfigWord::ConfigWord(this_00,(QObject *)0x0);
    ConfigWord::configWord = this_00;
  }
  if (SetMessageBox::m_setMessageBox == (SetMessageBox *)0x0) {
    this_01 = operator_new(0x30);
    SetMessageBox::SetMessageBox(this_01,(QObject *)0x0);
    SetMessageBox::m_setMessageBox = this_01;
  }
  ReflectFactory::registerClass<MainMenu>();
  ReflectFactory::registerClass<ZeehoSet>();
  ReflectFactory::registerClass<LastDataInfo>();
  ReflectFactory::registerClass<CurrentDataInfo>();
  ReflectFactory::registerClass<RideDataInfo>();
  ReflectFactory::registerClass<PkwhDataInfo>();
  ReflectFactory::registerClass<StatusDataInfo>();
  ReflectFactory::registerClass<CallInfo>();
  ReflectFactory::registerClass<DialogConnect>();
  ReflectFactory::registerClass<Music>();
  ReflectFactory::registerClass<MenuSet>();
  ReflectFactory::registerClass<MotoSet>();
  ReflectFactory::registerClass<AmbientLight>();
  ReflectFactory::registerClass<AmbientLightSetting>();
  ReflectFactory::registerClass<RideSet>();
  ReflectFactory::registerClass<DrivingAssistanceSet>();
  ReflectFactory::registerClass<LockSet>();
  ReflectFactory::registerClass<SystemSet>();
  ReflectFactory::registerClass<LightSet>();
  ReflectFactory::registerClass<VolumeSet>();
  ReflectFactory::registerClass<LanguageSet>();
  ReflectFactory::registerClass<UnitSet>();
  ReflectFactory::registerClass<TimeSet>();
  ReflectFactory::registerClass<TimeSetting>();
  ReflectFactory::registerClass<SystemInfo>();
  ReflectFactory::registerClass<CustomButtons>();
  ReflectFactory::registerClass<Connection>();
  ReflectFactory::registerClass<MessageCenter>();
  this = (QHash<QByteArray,QWidget*(*)(QWidget*)> *)ReflectFactory::constructors(this_02);
  pcVar1 = (char *)QMetaObject::className();
  QByteArray::QByteArray(aQStack_18,pcVar1,-1);
  QHash<QByteArray,QWidget*(*)(QWidget*)>::insert
            (this,aQStack_18,(_func_QWidget_ptr_QWidget_ptr *)(aQStack_18 + 4));
  QByteArray::~QByteArray(aQStack_18);
  return;
}
