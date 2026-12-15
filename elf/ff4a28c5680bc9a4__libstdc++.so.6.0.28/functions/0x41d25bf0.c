// 功能：构造 filesystem_error 对象。
// 名称：filesystem_error
// 地址：0x41d25bf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::filesystem_error::filesystem_error(std::__cxx11::string const&,
   std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path const&, std::error_code) */

filesystem_error * __thiscall
std::filesystem::__cxx11::filesystem_error::filesystem_error
          (filesystem_error *this,int *param_1,int *param_2,int *param_3,undefined4 param_5,
          int *param_6)

{
  char ****ppppcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  char ****ppppcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  string *this_00;
  uint uVar11;
  undefined4 *puVar12;
  char ****local_78;
  char ****local_70;
  uint local_6c;
  char ****local_68 [4];
  char ****local_58;
  uint local_54;
  char ****local_50 [4];
  char *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  ppppcVar1 = (char ****)local_50;
  local_58 = ppppcVar1;
  std::__cxx11::string::_M_construct<char*>((string *)&local_58,*param_1,param_1[1] + *param_1,0);
  if (0x3fffffff - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_58,": ",2);
  (**(code **)(*param_6 + 0x10))((string *)&local_70,param_6,param_5);
  ppppcVar5 = ppppcVar1;
  if (local_58 != ppppcVar1) {
    ppppcVar5 = local_50[0];
  }
  if (local_58 == ppppcVar1) {
    ppppcVar5 = (char ****)0xf;
  }
  if (ppppcVar5 < (char ****)(local_54 + local_6c)) {
    if ((char *****)local_70 == local_68) {
      local_68[0] = (char ****)0xf;
    }
    if ((char ****)(local_54 + local_6c) <= local_68[0]) {
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace((string *)&local_70,0,0,(char *)local_58,local_54);
      goto LAB_41d25c8a;
    }
  }
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append((string *)&local_58,(char *)local_70,local_6c);
LAB_41d25c8a:
  local_78 = (char ****)local_68;
  pcVar3 = (char *)(puVar2 + 2);
  if ((char *)*puVar2 == pcVar3) {
    local_38 = *(undefined4 *)pcVar3;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (char *)&local_38;
  }
  else {
    local_38 = puVar2[2];
    local_40 = (char *)*puVar2;
  }
  local_3c = puVar2[1];
  *puVar2 = pcVar3;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_40);
  if (local_40 != (char *)&local_38) {
    operator_delete(local_40);
  }
  if (local_70 != local_78) {
    operator_delete(local_70);
  }
  if (local_58 != ppppcVar1) {
    operator_delete(local_58);
  }
  *(undefined4 *)(this + 8) = param_5;
  *(int **)(this + 0xc) = param_6;
  *(undefined ***)this = &PTR__filesystem_error_41d6701c;
  pcVar3 = (char *)runtime_error::what((runtime_error *)this);
  puVar2 = operator_new(0x5c);
  puVar2[1] = 1;
  puVar2[2] = 1;
  *puVar2 = &PTR___Sp_counted_ptr_inplace_41d66ff4;
  sVar4 = strlen(pcVar3);
  puVar2[3] = puVar2 + 5;
  std::__cxx11::string::_M_construct<char*>(puVar2 + 3,*param_2,param_2[1] + *param_2,0);
  path::_List::_List((_List *)(puVar2 + 9),(_List *)(param_2 + 6));
  iVar6 = *param_3;
  iVar7 = param_3[1];
  puVar2[10] = puVar2 + 0xc;
  std::__cxx11::string::_M_construct<char*>(puVar2 + 10,iVar6,iVar7 + iVar6,0);
  path::_List::_List((_List *)(puVar2 + 0x10),(_List *)(param_3 + 6));
  this_00 = (string *)(puVar2 + 0x11);
  local_58 = ppppcVar1;
  std::__cxx11::string::_M_construct<char*>((string *)&local_58,*param_2,param_2[1] + *param_2,0);
  local_40 = (char *)&local_38;
  std::__cxx11::string::_M_construct<char*>((string *)&local_40,*param_3,param_3[1] + *param_3,0);
  uVar9 = local_54;
  if (local_54 != 0) {
    uVar9 = local_54 + 3;
  }
  uVar11 = local_3c;
  if (local_3c != 0) {
    uVar11 = local_3c + 3;
  }
  puVar12 = puVar2 + 0x13;
  puVar2[0x11] = puVar12;
  puVar2[0x12] = 0;
  *(undefined1 *)(puVar2 + 0x13) = 0;
  std::__cxx11::string::reserve(this_00,uVar11 + uVar9 + sVar4 + 0x12);
  std::__cxx11::string::_M_replace(this_00,0,puVar2[0x12],"filesystem error: ",0x12);
  if (0x3fffffff - puVar2[0x12] < sVar4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00,pcVar3,sVar4);
  if (0x3fffffff - puVar2[0x12] < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00," [",2);
  std::__cxx11::string::_M_append(this_00,(char *)local_58,local_54);
  puVar10 = (undefined4 *)puVar2[0x11];
  uVar11 = puVar2[0x12];
  uVar9 = uVar11 + 1;
  if (puVar12 == puVar10) {
    uVar8 = 0xf;
  }
  else {
    uVar8 = puVar2[0x13];
  }
  if (uVar8 < uVar9) {
    std::__cxx11::string::_M_mutate(this_00,uVar11,0,(char *)0x0,1);
    puVar10 = (undefined4 *)puVar2[0x11];
  }
  *(undefined1 *)((int)puVar10 + uVar11) = 0x5d;
  puVar2[0x12] = uVar9;
  *(undefined1 *)(puVar2[0x11] + uVar9) = 0;
  if (0x3fffffff - puVar2[0x12] < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00," [",2);
  std::__cxx11::string::_M_append(this_00,local_40,local_3c);
  puVar10 = (undefined4 *)puVar2[0x11];
  uVar11 = puVar2[0x12];
  uVar9 = uVar11 + 1;
  if (puVar12 == puVar10) {
    uVar8 = 0xf;
  }
  else {
    uVar8 = puVar2[0x13];
  }
  if (uVar8 < uVar9) {
    std::__cxx11::string::_M_mutate(this_00,uVar11,0,(char *)0x0,1);
    puVar10 = (undefined4 *)puVar2[0x11];
  }
  *(undefined1 *)((int)puVar10 + uVar11) = 0x5d;
  puVar2[0x12] = uVar9;
  *(undefined1 *)(puVar2[0x11] + uVar9) = 0;
  if (local_40 != (char *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != ppppcVar1) {
    operator_delete(local_58);
  }
  *(undefined4 **)(this + 0x10) = puVar2 + 3;
  *(undefined4 **)(this + 0x14) = puVar2;
  return this;
}
