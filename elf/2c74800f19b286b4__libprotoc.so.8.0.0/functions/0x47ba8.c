// 功能：实现 ClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ClassName_abi_cxx11_、std::__throw_out_of_range_fmt、__pos、size、operator_delete，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_00047c66，根据条件分支处理。
// 名称：ClassName[abi:cxx11]
// 地址：0x47ba8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ClassName[abi:cxx11](google::protobuf::Descriptor const*, bool)
    */

cpp * __thiscall
google::protobuf::compiler::cpp::ClassName_abi_cxx11_(cpp *this,Descriptor *param_1,bool param_2)

{
  Descriptor *pDVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  Descriptor *pDVar6;
  int *piVar7;
  int iVar8;
  undefined1 *unaff_r7;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  Descriptor *local_68 [2];
  Descriptor aDStack_60 [16];
  uint *local_50;
  int local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  Descriptor *local_38;
  int local_34;
  uint local_30 [5];

  pDVar1 = param_1;
  do {
    pDVar6 = pDVar1;
    pDVar1 = *(Descriptor **)(pDVar6 + 0xc);
  } while (*(Descriptor **)(pDVar6 + 0xc) != (Descriptor *)0x0);
  puVar9 = *(uint **)(pDVar6 + 4);
  uVar5 = (*(int **)(param_1 + 4))[1];
  uVar4 = puVar9[1];
  if (uVar5 < uVar4) {
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar4
               ,uVar5);
    if (local_38 != pDVar6) {
      operator_delete(local_38);
    }
    if (local_50 != puVar9) {
      operator_delete(local_50);
    }
    if (local_68[0] != aDStack_60) {
      operator_delete(local_68[0]);
    }
    if (local_80[0] != unaff_r7) {
      operator_delete(local_80[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar10 = **(int **)(param_1 + 4);
  local_80[0] = auStack_78;
  std::__cxx11::string::_M_construct<char_const*>(local_80,uVar4 + iVar10,uVar5 + iVar10,0);
  if (param_2) {
    FUN_00047b1c(local_68,puVar9);
    uVar13 = 2;
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_68,0,(char *)0x0,0x7a1c0);
    puVar9 = &local_48;
    puVar11 = puVar2 + 2;
    if ((uint *)*puVar2 == puVar11) {
      local_48 = *puVar11;
      uStack_44 = puVar2[3];
      uStack_40 = puVar2[4];
      uStack_3c = puVar2[5];
      local_50 = puVar9;
    }
    else {
      local_48 = puVar2[2];
      local_50 = (uint *)*puVar2;
    }
    local_4c = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar11;
    puVar2[1] = 0;
    FUN_00047a04(&local_38,local_80,local_4c,0,uVar13);
    uVar4 = extraout_r1;
    if (local_50 != puVar9) {
      uVar4 = local_48;
    }
    if (local_50 == puVar9) {
      uVar4 = 0xf;
    }
    if (uVar4 < (uint)(local_4c + local_34)) {
      if (local_38 == (Descriptor *)local_30) {
        local_30[0] = 0xf;
      }
      if (local_30[0] < (uint)(local_4c + local_34)) goto LAB_00047c66;
      piVar3 = (int *)std::__cxx11::string::_M_replace((uint)&local_38,0,(char *)0x0,(uint)local_50)
      ;
    }
    else {
LAB_00047c66:
      piVar3 = (int *)std::__cxx11::string::_M_append((char *)&local_50,(uint)local_38);
    }
    *(cpp **)this = this + 8;
    piVar7 = piVar3 + 2;
    if ((int *)*piVar3 == piVar7) {
      iVar12 = piVar3[3];
      iVar8 = piVar3[4];
      iVar10 = piVar3[5];
      *(int *)(this + 8) = *piVar7;
      *(int *)(this + 0xc) = iVar12;
      *(int *)(this + 0x10) = iVar8;
      *(int *)(this + 0x14) = iVar10;
    }
    else {
      iVar10 = piVar3[2];
      *(int **)this = (int *)*piVar3;
      *(int *)(this + 8) = iVar10;
    }
    iVar10 = piVar3[1];
    *piVar3 = (int)piVar7;
    piVar3[1] = 0;
    *(int *)(this + 4) = iVar10;
    *(undefined1 *)(piVar3 + 2) = 0;
    if (local_38 != (Descriptor *)local_30) {
      operator_delete(local_38);
    }
    if (local_50 != puVar9) {
      operator_delete(local_50);
    }
    if (local_68[0] == aDStack_60) goto LAB_00047cf6;
  }
  else {
    puVar9 = *(uint **)pDVar6;
    FUN_00047a04(&local_38,local_80);
    piVar3 = (int *)std::__cxx11::string::_M_replace((uint)&local_38,0,(char *)0x0,*puVar9);
    *(cpp **)this = this + 8;
    piVar7 = piVar3 + 2;
    if ((int *)*piVar3 == piVar7) {
      iVar12 = piVar3[3];
      iVar8 = piVar3[4];
      iVar10 = piVar3[5];
      *(int *)(this + 8) = *piVar7;
      *(int *)(this + 0xc) = iVar12;
      *(int *)(this + 0x10) = iVar8;
      *(int *)(this + 0x14) = iVar10;
    }
    else {
      iVar10 = piVar3[2];
      *(int **)this = (int *)*piVar3;
      *(int *)(this + 8) = iVar10;
    }
    iVar10 = piVar3[1];
    *piVar3 = (int)piVar7;
    piVar3[1] = 0;
    *(int *)(this + 4) = iVar10;
    *(undefined1 *)(piVar3 + 2) = 0;
    local_68[0] = local_38;
    if (local_38 == (Descriptor *)local_30) goto LAB_00047cf6;
  }
  operator_delete(local_68[0]);
LAB_00047cf6:
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  return this;
}
