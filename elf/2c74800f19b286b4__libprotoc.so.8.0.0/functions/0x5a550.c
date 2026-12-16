// 功能：实现 StripProto：处理相关业务逻辑；调用 google::protobuf::compiler::java::StripProto、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::compare、operator_delete、std::__cxx11::string::_M_construct<char*>，使用字符串 ".protodevel"，并访问全局量 LAB_0005a5b2，根据条件分支处理。
// 名称：StripProto
// 地址：0x5a550
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::StripProto(std::__cxx11::string const&) */

java * __thiscall google::protobuf::compiler::java::StripProto(java *this,string *param_1)

{
  int iVar1;
  string *psVar2;
  undefined1 *local_30;
  string *local_2c;
  undefined1 auStack_28 [20];

  local_30 = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(&local_30,".protodevel","",0);
  if ((*(string **)(param_1 + 4) < local_2c) ||
     (iVar1 = std::__cxx11::string::compare
                        ((uint)param_1,(int)*(string **)(param_1 + 4) - (int)local_2c,local_2c),
     iVar1 != 0)) {
    if (local_30 != auStack_28) {
      operator_delete(local_30);
    }
    local_30 = auStack_28;
    std::__cxx11::string::_M_construct<char_const*>(&local_30,".proto","",0);
    psVar2 = *(string **)(param_1 + 4);
    if (local_2c <= psVar2) {
      iVar1 = std::__cxx11::string::compare((uint)param_1,(int)psVar2 - (int)local_2c,local_2c);
      psVar2 = *(string **)(param_1 + 4);
      if (iVar1 == 0) {
        *(java **)this = this + 8;
        if (psVar2 + -(int)local_2c < psVar2) {
          psVar2 = psVar2 + -(int)local_2c;
        }
        std::__cxx11::string::_M_construct<char_const*>
                  (this,*(int *)param_1,psVar2 + *(int *)param_1,0);
        goto LAB_0005a5b2;
      }
    }
    *(java **)this = this + 8;
    std::__cxx11::string::_M_construct<char*>(this,*(int *)param_1,psVar2 + *(int *)param_1,0);
  }
  else {
    if (local_30 != auStack_28) {
      operator_delete(local_30);
    }
    local_30 = auStack_28;
    std::__cxx11::string::_M_construct<char_const*>(&local_30,".protodevel","",0);
    psVar2 = *(string **)(param_1 + 4);
    if (local_2c <= psVar2) {
      iVar1 = std::__cxx11::string::compare((uint)param_1,(int)psVar2 - (int)local_2c,local_2c);
      psVar2 = *(string **)(param_1 + 4);
      if (iVar1 == 0) {
        *(java **)this = this + 8;
        if (psVar2 + -(int)local_2c < psVar2) {
          psVar2 = psVar2 + -(int)local_2c;
        }
        std::__cxx11::string::_M_construct<char_const*>
                  (this,*(int *)param_1,psVar2 + *(int *)param_1,0);
        goto LAB_0005a5b2;
      }
    }
    *(java **)this = this + 8;
    std::__cxx11::string::_M_construct<char*>(this,*(int *)param_1,psVar2 + *(int *)param_1,0);
  }
LAB_0005a5b2:
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  return this;
}
