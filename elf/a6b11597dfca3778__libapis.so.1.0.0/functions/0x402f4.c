// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e918 尾跳到 PlatformControlPrivate::Stop_Animation_Logo()，本件目标 0x40250。伪代码可能省略透传参数。
// 名称：Stop_Animation_Logo
// 地址：0x402f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::Stop_Animation_Logo() */

void __thiscall PlatformControl::Stop_Animation_Logo(PlatformControl *this)

{
  (*(code *)&LAB_0002e91c)(*(undefined4 *)(this + 8));
  return;
}
