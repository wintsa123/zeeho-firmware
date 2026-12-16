// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002256da、std::fstream::is_open、FUN_001bc4d0、FUN_001bacea、std::__cxx11::string::string，操作全局量 LAB_002218c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002217b2
// 地址：0x2217b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002217b2(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined1 auStack_68 [32];
  string asStack_48 [24];
  undefined1 auStack_30 [24];
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_18 [8];

  FUN_002256da(a_Stack_18,param_1 + 2,param_1 + 8,8);
  std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (a_Stack_18);
  iVar2 = std::fstream::is_open();
  if (iVar2 != 0) {
    FUN_001bc4d0(auStack_30,0);
    FUN_001bacea(auStack_68);
    std::__cxx11::string::string(asStack_48);
    uVar3 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                      (a_Stack_18);
    cVar1 = FUN_001bb6fc(auStack_68,uVar3,auStack_30,asStack_48);
    if (cVar1 == '\x01') {
      (**(code **)(*param_1 + 0x34))(param_1,auStack_30);
      param_1[0x18] = param_1[0x42];
      param_1[0x19] = param_1[0x43];
      std::__cxx11::string::operator=((string *)(param_1 + 0x4b),(string *)(param_1 + 0x22));
      *(undefined1 *)(param_1 + 1) = 1;
      std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                (a_Stack_18);
      std::fstream::close();
    }
    else {
      unaff_r4 = 0x18aa8;
    }
    std::__cxx11::string::~string(asStack_48);
    FUN_001bad2c(auStack_68);
    FUN_001bc97e(auStack_30);
    if (cVar1 != '\x01') goto LAB_002218c0;
  }
  unaff_r4 = 0;
LAB_002218c0:
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_18);
  return unaff_r4;
}
