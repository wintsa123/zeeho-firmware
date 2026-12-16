// 功能：实现 pushError：输出日志或调试信息；调用 Json::OurReader::pushError、Value::getOffsetStart、Value::getOffsetLimit、std::__cxx11::string::_M_assign、_M_push_back_aux<Json::OurReader::ErrorInfo_const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pushError
// 地址：0x175d68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::pushError(Json::Value const&, std::__cxx11::string const&, Json::Value const&)
    */

undefined4 __thiscall
Json::OurReader::pushError(OurReader *this,Value *param_1,string *param_2,Value *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined1 *local_3c;
  int iStack_38;
  undefined1 local_34 [16];
  int local_24;

  iVar3 = *(int *)(this + 0x6c) - *(int *)(this + 0x68);
  iVar1 = Value::getOffsetStart(param_1);
  if (((iVar3 < iVar1) || (iVar1 = Value::getOffsetLimit(param_1), iVar3 < iVar1)) ||
     (iVar1 = Value::getOffsetLimit(param_3), iVar3 < iVar1)) {
    uVar2 = 0;
  }
  else {
    iVar5 = *(int *)(this + 0x68);
    iVar1 = Value::getOffsetStart(param_1);
    iVar3 = *(int *)(this + 0x68);
    local_40 = Value::getOffsetLimit(param_1);
    local_40 = local_40 + iVar3;
    iStack_38 = 0;
    local_34[0] = 0;
    local_48 = 0x10;
    local_44 = iVar5 + iVar1;
    local_3c = local_34;
    std::__cxx11::string::_M_assign((string *)&local_3c,param_2);
    iVar1 = *(int *)(this + 0x68);
    local_24 = Value::getOffsetStart(param_3);
    local_24 = local_24 + iVar1;
    puVar4 = *(undefined4 **)(this + 0x40);
    if (puVar4 == (undefined4 *)(*(int *)(this + 0x48) + -0x28)) {
      std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
      _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
                ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
                 (this + 0x28),(ErrorInfo *)&local_48);
    }
    else {
      iVar1 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[3] = puVar4 + 5;
        *puVar4 = local_48;
        puVar4[1] = local_44;
        puVar4[2] = local_40;
        FUN_001722a0(puVar4 + 3,local_3c,local_3c + iStack_38);
        puVar4[9] = local_24;
        iVar1 = *(int *)(this + 0x40);
      }
      *(int *)(this + 0x40) = iVar1 + 0x28;
    }
    if (local_3c == local_34) {
      uVar2 = 1;
    }
    else {
      operator_delete(local_3c);
      uVar2 = 1;
    }
  }
  return uVar2;
}
