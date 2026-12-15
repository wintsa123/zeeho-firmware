// 功能：从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x421e4ba4 尾跳到 ExeSvcControl::isResumeMode()，本件目标 0x421e521e。伪代码可能省略透传参数。
// 名称：isResumeMode
// 地址：0x421e5226
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::isResumeMode() */

void __thiscall SvcControl::isResumeMode(SvcControl *this)

{
  (*(code *)&LAB_421e4ba8)(*(undefined4 *)(this + 0xc));
  return;
}
