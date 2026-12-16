// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x364b7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::__copy_move<false, false, std::random_access_iterator_tag>::__copy_m<unsigned char const*,
   std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > > >(unsigned
   char const*, unsigned char const*, std::back_insert_iterator<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4
std::__copy_move<false,false,std::random_access_iterator_tag>::
__copy_m<unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (uchar *param_1,int param_2,undefined4 param_3)

{
  back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this;
  undefined4 local_1c;
  int local_18;
  uchar *local_14;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  for (local_c = param_2 - (int)param_1; 0 < local_c; local_c = local_c + -1) {
    this = (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator*
                     ((back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_1c);
    back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
              (this,local_14);
    local_14 = local_14 + 1;
    back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator++
              ((back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               &local_1c);
  }
  return local_1c;
}
