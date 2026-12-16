// 功能：实现 failure：处理相关业务逻辑；调用 iostream_category、__cxx11::string::_M_construct<char*>、__throw_length_error、__cxx11::string::_M_append、__cxx11::string::_M_replace，使用字符串 "basic_string::append"，并访问全局量 LAB_41cc01ec_1，根据条件分支处理。
// 名称：failure
// 地址：0x41cc0290
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::failure(std::__cxx11::string const&) */

failure_abi_cxx11_ * __thiscall
std::ios_base::failure[abi:cxx11]::failure(failure_abi_cxx11_ *this,string *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  uint uVar3;
  uint extraout_r1_00;
  undefined4 *puVar4;
  uint *puVar5;
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar1 = (int *)iostream_category();
  puVar5 = local_50;
  local_58 = puVar5;
  __cxx11::string::_M_construct<char*>
            ((string *)&local_58,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  if (0x3fffffff - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_58,": ",2);
  if (*(code **)(*piVar1 + 0x10) == (code *)&LAB_41cc01ec_1) {
    local_70 = local_68;
    local_6c = 0;
    local_68[0] = local_68[0] & 0xffffff00;
    __cxx11::string::_M_replace((string *)&local_70,0,0,"iostream error",0xe);
    uVar3 = extraout_r1;
  }
  else {
    (**(code **)(*piVar1 + 0x10))(&local_70,piVar1,1);
    uVar3 = extraout_r1_00;
  }
  if (local_58 != puVar5) {
    uVar3 = local_50[0];
  }
  if (local_58 == puVar5) {
    uVar3 = 0xf;
  }
  if (uVar3 < local_54 + local_6c) {
    if (local_70 == local_68) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = local_68[0];
    }
    if (local_54 + local_6c <= uVar3) {
      puVar2 = (undefined4 *)
               __cxx11::string::_M_replace((string *)&local_70,0,0,(char *)local_58,local_54);
      goto LAB_41cc033c;
    }
  }
  puVar2 = (undefined4 *)__cxx11::string::_M_append((string *)&local_58,(char *)local_70,local_6c);
LAB_41cc033c:
  puVar4 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar2[2];
    local_40 = (undefined4 *)*puVar2;
  }
  local_3c = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  puVar2[1] = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_58 != puVar5) {
    operator_delete(local_58);
  }
  *(undefined4 *)(this + 8) = 1;
  *(int **)(this + 0xc) = piVar1;
  *(undefined ***)this = &PTR__failure_41d64984;
  return this;
}
