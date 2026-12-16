// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 end、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>、base、_M_erase_at_end，根据条件分支处理，返回处理结果。
// 名称：_M_erase
// 地址：0x240d8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::_M_erase(__gnu_cxx::__normal_iterator<char*,
   std::vector<char, std::allocator<char> > >, __gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > >) */

undefined4 __thiscall
std::vector<char,std::allocator<char>>::_M_erase
          (vector<char,std::allocator<char>> *this,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  vector<char,std::allocator<char>> *local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)&local_24);
  if (bVar1) {
    local_18 = end(local_1c);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_24,(__normal_iterator *)&local_18);
    if (bVar1) {
      uVar2 = end(local_1c);
      move<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
                (local_24,uVar2,local_20);
    }
    piVar3 = (int *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::base
                              ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                               &local_20);
    iVar5 = *piVar3;
    local_14[0] = end(local_1c);
    iVar4 = __gnu_cxx::operator-((__normal_iterator *)local_14,(__normal_iterator *)&local_24);
    _M_erase_at_end(local_1c,(char *)(iVar4 + iVar5));
  }
  return local_20;
}
