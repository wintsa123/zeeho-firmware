// 功能：OurReader：添加 Error。
// 名称：addError
// 地址：0x175e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::addError(std::__cxx11::string const&, Json::OurReader::Token&, char const*) */

undefined4 __thiscall
Json::OurReader::addError(OurReader *this,string *param_1,Token *param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *local_34;
  int local_30;
  undefined1 local_2c [16];
  char *local_1c;

  local_40 = *(undefined4 *)param_2;
  uStack_3c = *(undefined4 *)(param_2 + 4);
  uStack_38 = *(undefined4 *)(param_2 + 8);
  local_30 = 0;
  local_2c[0] = 0;
  local_34 = local_2c;
  std::__cxx11::string::_M_assign((string *)&local_34,param_1);
  puVar1 = *(undefined4 **)(this + 0x40);
  local_1c = param_3;
  if (puVar1 == (undefined4 *)(*(int *)(this + 0x48) + -0x28)) {
    std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
    _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
              ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
               (this + 0x28),(ErrorInfo *)&local_40);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = puVar1 + 5;
      *puVar1 = local_40;
      puVar1[1] = uStack_3c;
      puVar1[2] = uStack_38;
      FUN_001722a0(puVar1 + 3,local_34,local_34 + local_30);
      puVar1[9] = local_1c;
      iVar2 = *(int *)(this + 0x40);
    }
    *(int *)(this + 0x40) = iVar2 + 0x28;
  }
  if (local_34 != local_2c) {
    operator_delete(local_34);
  }
  return 0;
}
