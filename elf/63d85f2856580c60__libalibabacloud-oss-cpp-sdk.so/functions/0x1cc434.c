// 功能：实现 __uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,AlibabaCloud:…：清理、释放相关资源或注销对象；调用 FUN_001cd28a、FUN_001cd2ec、FUN_001cd304、FUN_001cd31a、FUN_001cd2ac，包含循环遍历。
// 名称：__uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,AlibabaCloud::OSS::Json::OurReader::ErrorInfo&,AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>>
// 地址：0x1cc434
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::__uninitialized_default_1<false>::__uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,
   AlibabaCloud::OSS::Json::OurReader::ErrorInfo&, AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
   >(std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,
   AlibabaCloud::OSS::Json::OurReader::ErrorInfo&, AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>,
   std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,
   AlibabaCloud::OSS::Json::OurReader::ErrorInfo&, AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>)
    */

void std::__uninitialized_default_1<false>::
     __uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::OurReader::ErrorInfo,AlibabaCloud::OSS::Json::OurReader::ErrorInfo&,AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  while (iVar1 = FUN_001cd28a(&local_20,&param_5), iVar1 != 0) {
    uVar2 = FUN_001cd2ec(&local_20);
    uVar2 = FUN_001cd304(uVar2);
    FUN_001cd31a(uVar2);
    FUN_001cd2ac(&local_20);
  }
  return;
}
