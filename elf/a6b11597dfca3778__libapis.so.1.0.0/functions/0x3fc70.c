// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2eb90 尾跳到 PlatformControlPrivate::getDimmerLevel()，本件目标 0x3fbc4。伪代码可能省略透传参数。
// 名称：getDimmerLevel
// 地址：0x3fc70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getDimmerLevel() */

void __thiscall PlatformControl::getDimmerLevel(PlatformControl *this)

{
  (*(code *)&LAB_0002eb94)(*(undefined4 *)(this + 8));
  return;
}
