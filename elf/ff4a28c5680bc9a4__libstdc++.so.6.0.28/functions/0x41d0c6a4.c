// 功能：实现 falsename：处理相关业务逻辑；调用 std::wstring::wstring，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：falsename
// 地址：0x41d0c6a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::falsename() const */

void std::numpunct<wchar_t>::falsename(void)

{
  wstring *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x18) == do_falsename) {
    std::wstring::wstring(in_r0,*(wchar_t **)(in_r1[2] + 0x1c),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x18))();
  return;
}
