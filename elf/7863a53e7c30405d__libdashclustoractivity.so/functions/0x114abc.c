// 功能：Menu::GetInstance 单例入口：实例为空或已标记销毁时新建 0x90 字节 Menu 对象并重置销毁标志，否则直接返回已有实例。
// 名称：GetInstance
// 地址：0x114abc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::GetInstance(QWidget*) */

Menu * Menu::GetInstance(QWidget *param_1)

{
  QDebug *this;
  Menu *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((m_Instance == (Menu *)0x0) || (m_IsDestroy != '\0')) {
    local_2c = 1;
    uStack_28 = 0x27;
    local_24 = "../Menu/Menu.h";
    local_20 = "static Menu* Menu::GetInstance(QWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    this = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
    QDebug::operator<<(this,"Menu new GetInstance");
    QDebug::~QDebug(aQStack_30);
    this_00 = operator_new(0x90);
    Menu(this_00,param_1);
    m_IsDestroy = '\0';
    m_Instance = this_00;
  }
  return m_Instance;
}
