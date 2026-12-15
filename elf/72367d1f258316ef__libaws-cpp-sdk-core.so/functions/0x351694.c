// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x351694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::Array(std::vector<Aws::Utils::Array<unsigned char>*,
   std::allocator<Aws::Utils::Array<unsigned char>*> >&&) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::Array(Array<unsigned_char> *this,vector *param_1)

{
  bool bVar1;
  uchar *puVar2;
  int iVar3;
  uchar *puVar4;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  *local_20;
  vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  *local_1c;
  int local_18;
  int local_14;

  *(undefined ***)this = &PTR__Array_0065d2f0;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
  unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  local_14 = 0;
  local_1c = (vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
              *)param_1;
  local_30 = std::
             vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
             ::begin((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                      *)param_1);
  local_34 = std::
             vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
             ::end(local_1c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_30,(__normal_iterator *)&local_34), bVar1) {
    local_2c = (int *)__gnu_cxx::
                      __normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                      ::operator*((__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                                   *)&local_30);
    local_14 = *(int *)(*local_2c + 4) + local_14;
    __gnu_cxx::
    __normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
    ::operator++((__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                  *)&local_30);
  }
  *(int *)(this + 4) = local_14;
  puVar2 = NewArray<unsigned_char>(*(uint *)(this + 4),DAT_006715e0);
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::reset
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),puVar2);
  local_18 = 0;
  local_20 = (vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
              *)param_1;
  local_38 = std::
             vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
             ::begin((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                      *)param_1);
  local_3c = std::
             vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
             ::end(local_20);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_38,(__normal_iterator *)&local_3c), bVar1) {
    local_24 = (int *)__gnu_cxx::
                      __normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                      ::operator*((__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                                   *)&local_38);
    if ((*(int *)(*local_24 + 4) == 0) ||
       (bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(*local_24 + 8)), !bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_28 = *(int *)(*local_24 + 4);
      puVar2 = (uchar *)std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                  ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                   (*local_24 + 8));
      iVar3 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                        ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                         (*local_24 + 8));
      puVar4 = (uchar *)(iVar3 + local_28);
      iVar3 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                        ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
      std::copy<unsigned_char*,unsigned_char*>(puVar2,puVar4,(uchar *)(local_18 + iVar3));
      local_18 = local_28 + local_18;
    }
    __gnu_cxx::
    __normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
    ::operator++((__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                  *)&local_38);
  }
  return this;
}
