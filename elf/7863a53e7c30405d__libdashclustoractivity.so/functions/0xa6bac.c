// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
// 地址：0xa6bac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
               (void)

{
  connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>();
  return;
}
