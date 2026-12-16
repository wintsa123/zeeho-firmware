// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
// 地址：0x2efef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
          (unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *this,
          DocumentView *param_1)

{
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>(this,param_1);
  return;
}
