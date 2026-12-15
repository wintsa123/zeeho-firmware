// 功能：MenuPicInfo::GetInstance(QWidget*)：单例入口，实例为空或已销毁标记时 new 0x28 字节对象构造并重置标志。
// 名称：GetInstance
// 地址：0x119ae8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetInstance(QWidget*) */

MenuPicInfo * MenuPicInfo::GetInstance(QWidget *param_1)

{
  MenuPicInfo *this;

  if ((m_Instance == (MenuPicInfo *)0x0) || (m_IsDestroy != '\0')) {
    this = operator_new(0x28);
    MenuPicInfo(this,param_1);
    m_IsDestroy = '\0';
    m_Instance = this;
  }
  return m_Instance;
}
