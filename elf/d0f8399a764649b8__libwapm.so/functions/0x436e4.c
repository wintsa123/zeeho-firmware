// 功能：实现 Init：初始化、分配或创建对象并建立所需关联；调用 webrtc::RWLockPosix::Init，操作全局量 LAB_00024f28，返回处理结果。
// 名称：Init
// 地址：0x436e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::Init() */

void __thiscall webrtc::RWLockPosix::Init(RWLockPosix *this)

{
  (*(code *)&LAB_00024f28)(this + 4,0);
  return;
}
