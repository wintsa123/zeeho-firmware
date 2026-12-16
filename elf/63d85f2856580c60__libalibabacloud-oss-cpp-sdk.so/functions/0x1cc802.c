// 功能：实现 equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,Aliba…：检查条件或比较数据并返回判断结果；调用 FUN_001c54b2、FUN_001c512e、FUN_001cd672、FUN_001c54da，根据条件分支处理，包含循环遍历。
// 名称：equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
// 地址：0x1cc802
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool
   std::__equal<false>::equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString
   const, AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >
   >(std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >,
   std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString const,
   AlibabaCloud::OSS::Json::Value> >) */

bool std::__equal<false>::
     equal<std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>,std::_Rb_tree_const_iterator<std::pair<AlibabaCloud::OSS::Json::Value::CZString_const,AlibabaCloud::OSS::Json::Value>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  while( true ) {
    iVar2 = FUN_001c54b2(local_14,&local_18);
    if (iVar2 == 0) {
      return true;
    }
    uVar3 = FUN_001c512e(local_14);
    uVar4 = FUN_001c512e(&local_1c);
    cVar1 = FUN_001cd672(uVar3,uVar4);
    if (cVar1 != '\x01') break;
    FUN_001c54da(local_14);
    FUN_001c54da(&local_1c);
  }
  return false;
}
