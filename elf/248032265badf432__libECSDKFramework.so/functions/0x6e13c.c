// 功能：OurReader：添加 Error。
// 名称：addError
// 地址：0x6e13c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::addError(std::__cxx11::string const&, Json::OurReader::Token&, char const*) */

undefined4 __thiscall
Json::OurReader::addError(OurReader *this,string *param_1,Token *param_2,char *param_3)

{
  undefined1 *__src;
  uint __n;
  undefined4 *__dest;
  undefined4 *puVar1;
  int iVar2;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *local_34;
  uint local_30;
  undefined1 local_2c [16];
  char *local_1c;

  local_40 = *(undefined4 *)param_2;
  uStack_3c = *(undefined4 *)(param_2 + 4);
  uStack_38 = *(undefined4 *)(param_2 + 8);
  local_30 = 0;
  local_2c[0] = 0;
  local_34 = local_2c;
  std::__cxx11::string::_M_assign((string *)&local_34);
  __n = local_30;
  __src = local_34;
  puVar1 = *(undefined4 **)(this + 0x40);
  local_1c = param_3;
  if (puVar1 == (undefined4 *)(*(int *)(this + 0x48) + -0x28)) {
    std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
    _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
              ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
               (this + 0x28),(ErrorInfo *)&local_40);
    goto LAB_0006e1bc;
  }
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    __dest = puVar1 + 5;
    puVar1[3] = __dest;
    *puVar1 = local_40;
    puVar1[1] = uStack_3c;
    puVar1[2] = uStack_38;
    if (local_34 == (undefined1 *)0x0 && local_30 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_44 = local_30;
    if (local_30 < 0x10) {
      if (local_30 == 1) {
        *(undefined1 *)(puVar1 + 5) = *local_34;
      }
      else if (local_30 != 0) goto LAB_0006e1ea;
    }
    else {
      __dest = (undefined4 *)std::__cxx11::string::_M_create(puVar1 + 3,(uint)&local_44);
      puVar1[3] = __dest;
      puVar1[5] = local_44;
LAB_0006e1ea:
      memcpy(__dest,__src,__n);
      __dest = (undefined4 *)puVar1[3];
    }
    puVar1[4] = local_44;
    *(undefined1 *)((int)__dest + local_44) = 0;
    puVar1[9] = local_1c;
    iVar2 = *(int *)(this + 0x40);
  }
  *(int *)(this + 0x40) = iVar2 + 0x28;
LAB_0006e1bc:
  if (local_34 != local_2c) {
    operator_delete(local_34);
  }
  return 0;
}
