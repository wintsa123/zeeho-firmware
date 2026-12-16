// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x36a3c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Json::JsonView>::Array(unsigned int) */

Array<Aws::Utils::Json::JsonView> * __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonView>::Array
          (Array<Aws::Utils::Json::JsonView> *this,uint param_1)

{
  *(undefined ***)this = &PTR__Array_0065e45c;
  *(uint *)(this + 4) = param_1;
  if (param_1 == 0) {
    std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
    unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>
              ((_func_decltype_nullptr *)(this + 8));
  }
  else {
    MakeUniqueArray<Aws::Utils::Json::JsonView>((Aws *)(this + 8),param_1,DAT_00671634);
  }
  return this;
}
