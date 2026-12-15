// 功能：实现 _M_range_insert<unsigned_char*>：设置、写入或发送数据；调用 std::allocator<unsigned char> >::_M_range_insert<unsigned char*>、std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>、__copy_m<unsigned_char>、memmove、std::__throw_length_error，使用字符串 "vector::_M_ran…
// 名称：_M_range_insert<unsigned_char*>
// 地址：0x42a64
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_range_insert<unsigned
   char*>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char*, unsigned char*, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
               (int *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  void *__dest;
  size_t sVar1;
  uchar *puVar2;
  uint extraout_r3;
  uchar *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uchar *puVar8;

  if (param_3 == param_4) {
    return;
  }
  uVar6 = (int)param_4 - (int)param_3;
  puVar3 = (uchar *)param_1[1];
  if (uVar6 <= (uint)(param_1[2] - (int)puVar3)) {
    uVar7 = (int)puVar3 - (int)param_2;
    if (uVar6 < uVar7) {
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                (puVar3 + -uVar6,puVar3,puVar3);
      sVar1 = (int)(puVar3 + -uVar6) - (int)param_2;
      param_1[1] = uVar6 + param_1[1];
      if (sVar1 != 0) {
        memmove(puVar3 + -sVar1,param_2,sVar1);
      }
      puVar8 = param_4;
    }
    else {
      puVar8 = param_3 + uVar7;
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                (puVar8,param_4,puVar3);
      puVar2 = (uchar *)(param_1[1] + (uVar6 - uVar7));
      param_1[1] = (int)puVar2;
      __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                (param_2,puVar3,puVar2);
      param_1[1] = param_1[1] + uVar7;
    }
    __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
              (param_3,puVar8,param_2);
    return;
  }
  uVar4 = (int)puVar3 - *param_1;
  uVar7 = 0x7fffffff;
  if (0x7fffffff - uVar4 < uVar6) {
    std::__throw_length_error("vector::_M_range_insert");
    uVar7 = extraout_r3;
  }
  if (uVar6 < uVar4) {
    uVar6 = uVar4;
  }
  uVar5 = uVar4 + uVar6;
  if (((CARRY4(uVar4,uVar6)) || ((int)uVar5 < 0)) || (uVar7 = uVar5, uVar5 != 0)) {
    __dest = operator_new(uVar7);
    uVar5 = uVar7;
  }
  else {
    __dest = (void *)0x0;
  }
  sVar1 = (int)param_2 - *param_1;
  if (sVar1 != 0) {
    memmove(__dest,(void *)*param_1,sVar1);
  }
  puVar3 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                     (param_3,param_4,(uchar *)((int)__dest + sVar1));
  sVar1 = param_1[1] - (int)param_2;
  if (sVar1 != 0) {
    memmove(puVar3,param_2,sVar1);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)(puVar3 + sVar1);
  param_1[2] = uVar5 + (int)__dest;
  return;
}
