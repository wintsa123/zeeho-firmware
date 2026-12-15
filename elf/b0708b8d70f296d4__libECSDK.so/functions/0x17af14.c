// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x17af14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](std::__cxx11::string const&) const */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  int iVar1;

  iVar1 = find(this,*(char **)param_1,*(char **)param_1 + *(int *)(param_1 + 4));
  if (iVar1 == 0) {
    nullSingleton();
    return;
  }
  return;
}
