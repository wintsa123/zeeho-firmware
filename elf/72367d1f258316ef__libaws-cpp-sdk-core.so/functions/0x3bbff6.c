// 功能：分配并构造 n 个 string 元素的数组，返回带 ArrayDeleter 的 unique_ptr。
// 名称：MakeUniqueArray<std::__cxx11::string>
// 地址：0x3bbff6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string > >
   Aws::MakeUniqueArray<std::__cxx11::string>(unsigned int, char const*) */

Aws * __thiscall Aws::MakeUniqueArray<std::__cxx11::string>(Aws *this,uint param_1,char *param_2)

{
  string *psVar1;

  psVar1 = NewArray<std::__cxx11::string>(param_1,param_2);
  std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::
  unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)this,psVar1
            );
  return this;
}
