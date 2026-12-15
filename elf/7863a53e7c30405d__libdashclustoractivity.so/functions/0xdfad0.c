// 功能：KeyDelegate::GetBootTime：调用 clock_gettime(CLOCK_BOOTTIME=7) 取系统启动后单调时间写入返回 timespec，失败时置 {-1,-1}。
// 名称：GetBootTime
// 地址：0xdfad0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::GetBootTime() */

KeyDelegate * __thiscall KeyDelegate::GetBootTime(KeyDelegate *this)

{
  int iVar1;

  iVar1 = clock_gettime(7,(timespec *)this);
  if (iVar1 != 0) {
    *(undefined4 *)this = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  return this;
}
