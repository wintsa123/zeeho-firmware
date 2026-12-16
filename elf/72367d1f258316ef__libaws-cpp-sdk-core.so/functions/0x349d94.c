// 功能：SHA-256 树哈希最终合并辅助：断言输入 list 非空，成对取 32 字节摘要拼接后再做 SHA-256，逐层向上归约到单个根哈希返回。
// 名称：FUN_00349d94
// 地址：0x349d94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Array<unsigned_char> *
FUN_00349d94(Array<unsigned_char> *param_1,
            list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            *param_2)

{
  int iVar1;
  uint uVar2;
  Array<unsigned_char> *pAVar3;
  char *pcVar4;
  undefined4 uVar5;
  Array *pAVar6;
  string asStack_6c [24];
  undefined4 local_54;
  Sha256 aSStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  allocator aaStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  string asStack_2c [20];
  undefined4 local_18;
  undefined4 local_14;

  Aws::Utils::Crypto::Sha256::Sha256(aSStack_50);
  iVar1 = std::__cxx11::
          list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
          size(param_2);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("input.size() != 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/HashingUtils.cpp"
                  ,0x43,
                  "Aws::Utils::ByteBuffer TreeHashFinalCompute(Aws::List<Aws::Utils::Array<unsigned char> >&)"
                 );
  }
  do {
    uVar2 = std::__cxx11::
            list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            ::size(param_2);
    if (uVar2 < 2) {
      local_14 = std::__cxx11::
                 list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                 ::begin(param_2);
      pAVar6 = (Array *)std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator*
                                  ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_14);
      Aws::Utils::Array<unsigned_char>::Array(param_1,pAVar6);
      Aws::Utils::Crypto::Sha256::~Sha256(aSStack_50);
      return param_1;
    }
    local_54 = std::__cxx11::
               list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               ::begin(param_2);
    do {
      local_44 = std::next<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>(local_54,1);
      local_40 = std::__cxx11::
                 list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                 ::end(param_2);
      iVar1 = std::operator!=((_List_iterator *)&local_44,(_List_iterator *)&local_40);
      if (iVar1 == 0) break;
      pAVar3 = (Array<unsigned_char> *)
               std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
                         ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_54);
      pcVar4 = (char *)Aws::Utils::Array<unsigned_char>::GetUnderlyingData(pAVar3);
      pAVar3 = (Array<unsigned_char> *)
               std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
                         ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_54);
      uVar2 = Aws::Utils::Array<unsigned_char>::GetLength(pAVar3);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_6c,pcVar4,uVar2,aaStack_3c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
      std::_List_const_iterator<Aws::Utils::Array<unsigned_char>>::_List_const_iterator
                ((_List_const_iterator<Aws::Utils::Array<unsigned_char>> *)&local_38,
                 (_List_iterator *)&local_54);
      local_54 = std::__cxx11::
                 list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                 ::erase(param_2,local_38);
      pAVar3 = (Array<unsigned_char> *)
               std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
                         ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_54);
      uVar2 = Aws::Utils::Array<unsigned_char>::GetUnderlyingData(pAVar3);
      pAVar3 = (Array<unsigned_char> *)
               std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
                         ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_54);
      Aws::Utils::Array<unsigned_char>::GetLength(pAVar3);
      std::__cxx11::string::append((char *)asStack_6c,uVar2);
      std::_List_const_iterator<Aws::Utils::Array<unsigned_char>>::_List_const_iterator
                ((_List_const_iterator<Aws::Utils::Array<unsigned_char>> *)&local_34,
                 (_List_iterator *)&local_54);
      local_54 = std::__cxx11::
                 list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                 ::erase(param_2,local_34);
      std::_List_const_iterator<Aws::Utils::Array<unsigned_char>>::_List_const_iterator
                ((_List_const_iterator<Aws::Utils::Array<unsigned_char>> *)&local_30,
                 (_List_iterator *)&local_54);
      Aws::Utils::Crypto::Sha256::Calculate(asStack_2c);
      uVar5 = Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                        ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c);
      std::__cxx11::
      list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
      insert(param_2,local_30,uVar5);
      Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_2c);
      local_18 = std::__cxx11::
                 list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                 ::end(param_2);
      iVar1 = std::operator==((_List_iterator *)&local_54,(_List_iterator *)&local_18);
      std::__cxx11::string::~string(asStack_6c);
    } while (iVar1 == 0);
  } while( true );
}
