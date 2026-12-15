// 功能：StrPair 的 TransferTo 实现：把 StrPair 的三字段状态/指针转移给目标 StrPair，先重置目标并清空来源，避免重复释放。
// 名称：TransferTo
// 地址：0x38619a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::TransferTo(Aws::External::tinyxml2::StrPair*) */

void __thiscall Aws::External::tinyxml2::StrPair::TransferTo(StrPair *this,StrPair *param_1)

{
  if (this != param_1) {
    Reset(param_1);
    *(undefined4 *)param_1 = *(undefined4 *)this;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 8);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}
