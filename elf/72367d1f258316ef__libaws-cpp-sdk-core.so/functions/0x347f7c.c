// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x347f7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::DocumentView>::Array(unsigned int) */

Array<Aws::Utils::DocumentView> * __thiscall
Aws::Utils::Array<Aws::Utils::DocumentView>::Array
          (Array<Aws::Utils::DocumentView> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065d638;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
    unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
              ((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<Aws::Utils::DocumentView>((Aws *)(this + 8),param_1,DAT_006715bc);
  }
  return this;
}
