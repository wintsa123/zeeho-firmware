// 功能：实现 getFormattedErrorMessages[abi:cxx11]：输出日志或调试信息；调用 Json::OurReader::getFormattedErrorMessages_abi_cxx11_、getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace、std::__cxx11::string::_M_append、operator_delete，使用字符串 " "，并访问全局量 DAT_002c89d4，根据条…
// 名称：getFormattedErrorMessages[abi:cxx11]
// 地址：0x173674
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

{
  string *in_r0;
  undefined4 *puVar1;
  int in_r1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int local_8c;
  int *local_78;
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  in_r0[8] = (string)0x0;
  iVar2 = *(int *)(in_r1 + 0x30);
  local_8c = *(int *)(in_r1 + 0x38);
  local_78 = *(int **)(in_r1 + 0x3c);
  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  while( true ) {
    if (*(int *)(in_r1 + 0x40) == iVar2) {
      return;
    }
    getLocationLineAndColumn_abi_cxx11_((char *)local_70);
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_70,0,0,"* ",2);
    puVar3 = puVar1 + 2;
    local_58 = (undefined4 *)*puVar1;
    if (local_58 == puVar3) {
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_50 = *puVar3;
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
    }
    local_54 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar3;
    puVar1[1] = 0;
    if (local_54 == 0x7fffffff) break;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_58,"\n",1);
    pcVar4 = (char *)(puVar1 + 2);
    local_40 = (char *)*puVar1;
    if (local_40 == pcVar4) {
      local_38 = *(undefined4 *)pcVar4;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = (char *)&local_38;
    }
    else {
      local_38 = puVar1[2];
    }
    local_3c = puVar1[1];
    *puVar1 = pcVar4;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    std::__cxx11::string::_M_append(in_r0,local_40,local_3c);
    if (local_40 != (char *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    std::operator+((char *)&local_58,(string *)&DAT_002c89d4);
    if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_58,"\n",1);
    pcVar4 = (char *)(puVar1 + 2);
    local_40 = (char *)*puVar1;
    if (local_40 == pcVar4) {
      local_38 = *(undefined4 *)pcVar4;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = (char *)&local_38;
    }
    else {
      local_38 = puVar1[2];
    }
    local_3c = puVar1[1];
    *puVar1 = pcVar4;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    std::__cxx11::string::_M_append(in_r0,local_40,local_3c);
    if (local_40 != (char *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      getLocationLineAndColumn_abi_cxx11_((char *)local_70);
      puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_70,0,0,"See ",4);
      puVar3 = puVar1 + 2;
      local_58 = (undefined4 *)*puVar1;
      if (local_58 == puVar3) {
        uStack_4c = puVar1[3];
        uStack_48 = puVar1[4];
        uStack_44 = puVar1[5];
        local_50 = *puVar3;
        local_58 = &local_50;
      }
      else {
        local_50 = puVar1[2];
      }
      local_54 = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = puVar3;
      puVar1[1] = 0;
      if (0x7fffffffU - local_54 < 0xd) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_append((string *)&local_58," for detail.\n",0xd);
      pcVar4 = (char *)(puVar1 + 2);
      local_40 = (char *)*puVar1;
      if (local_40 == pcVar4) {
        local_38 = *(undefined4 *)pcVar4;
        uStack_34 = puVar1[3];
        uStack_30 = puVar1[4];
        uStack_2c = puVar1[5];
        local_40 = (char *)&local_38;
      }
      else {
        local_38 = puVar1[2];
      }
      local_3c = puVar1[1];
      *puVar1 = pcVar4;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      std::__cxx11::string::_M_append(in_r0,local_40,local_3c);
      if (local_40 != (char *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      if (local_70[0] != auStack_68) {
        operator_delete(local_70[0]);
      }
    }
    iVar2 = iVar2 + 0x28;
    if (local_8c == iVar2) {
      local_78 = local_78 + 1;
      iVar2 = *local_78;
      local_8c = iVar2 + 0x1e0;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
