// 功能：path：执行赋值操作。
// 名称：operator=
// 地址：0x41d35780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::path const&) */

path * __thiscall std::filesystem::path::operator=(path *this,path *param_1)

{
  if (param_1 != this) {
    std::string::reserve((string *)this,*(uint *)(*(int *)param_1 + -0xc));
    _List::operator=((_List *)(this + 4),(_List *)(param_1 + 4));
    std::string::assign((string *)this,(string *)param_1);
  }
  return this;
}
