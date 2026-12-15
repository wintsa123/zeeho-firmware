// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1b5c50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, std::vector<unsigned char, std::allocator<unsigned char> > const&) */

bool std::operator==(vector *param_1,vector *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar2 = vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  iVar3 = vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
  if (iVar2 == iVar3) {
    uVar4 = vector<unsigned_char,std::allocator<unsigned_char>>::begin
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    uVar5 = vector<unsigned_char,std::allocator<unsigned_char>>::end
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    uVar6 = vector<unsigned_char,std::allocator<unsigned_char>>::begin
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
    bVar1 = equal<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (uVar4,uVar5,uVar6);
    if (bVar1) {
      return true;
    }
  }
  return false;
}
