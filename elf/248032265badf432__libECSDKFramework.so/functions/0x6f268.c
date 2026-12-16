// 功能：CharReaderBuilder::validate：遍历设置对象 param_1 的成员名，凡不在合法键名白名单（collectComments、allowComments、strictRoot、stackLimit、failIfExtra、rejectDupKeys 等）中的项复制到 invalid 值对象；返回 invalid 是否为空。
// 名称：validate
// 地址：0x6f268
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::validate(Json::Value*) const */

undefined4 __thiscall Json::CharReaderBuilder::validate(CharReaderBuilder *this,Value *param_1)

{
  int iVar1;
  Value *this_00;
  Value *pVVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  string *psVar7;
  undefined4 *puVar8;
  uint uVar9;
  string *psVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  void *__s2;
  int iVar14;
  string *psVar15;
  int local_d0;
  int local_cc;
  int local_c8;
  string *local_c4;
  string asStack_c0 [8];
  string asStack_b8 [8];
  string asStack_b0 [8];
  string asStack_a8 [8];
  string asStack_a0 [8];
  string asStack_98 [8];
  string asStack_90 [8];
  string asStack_88 [8];
  string asStack_80 [8];
  string asStack_78 [8];
  Value aVStack_70 [24];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_58 [4];
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  undefined4 local_44;
  string *local_40;
  string *local_3c;
  string *local_38;
  char acStack_34 [4];
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_29;

  Value::Value(aVStack_70,0);
  if (param_1 == (Value *)0x0) {
    param_1 = aVStack_70;
  }
  local_54 = 0;
  local_50 = (undefined4 *)0x0;
  local_44 = 0;
  local_38 = (string *)0x6c6c6f63;
  builtin_strncpy(acStack_34,"ectC",4);
  local_30._0_1_ = 'o';
  local_30._1_1_ = 'm';
  local_30._2_1_ = 'm';
  local_30._3_1_ = 'e';
  local_2c = 0x746e;
  local_2a = 0x73;
  local_29 = 0;
  local_3c = (string *)0xf;
  local_4c = &local_54;
  puStack_48 = &local_54;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_78);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (string *)0x6f6c6c61;
  builtin_strncpy(acStack_34,"wCom",4);
  local_30._0_1_ = 'm';
  local_30._1_1_ = 'e';
  local_30._2_1_ = 'n';
  local_30._3_1_ = 't';
  local_3c = (string *)0xd;
  local_2c = 0x73;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_80);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (string *)0x69727473;
  builtin_strncpy(acStack_34,"ctRo",4);
  local_3c = (string *)0xa;
  local_30 = CONCAT13(local_30._3_1_,0x746f);
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_88);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_d0 = 0x1c;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_d0);
  local_38 = (string *)local_d0;
  *(undefined4 *)local_40 = 0x6f6c6c61;
  *(undefined4 *)(local_40 + 4) = 0x6f724477;
  *(undefined4 *)(local_40 + 8) = 0x64657070;
  *(undefined4 *)(local_40 + 0xc) = 0x6c6c754e;
  *(undefined4 *)(local_40 + 0x10) = 0x63616c50;
  *(undefined4 *)(local_40 + 0x14) = 0x6c6f6865;
  *(undefined4 *)(local_40 + 0x18) = 0x73726564;
  local_3c = (string *)local_d0;
  local_40[local_d0] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_90);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_cc = 0x10;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_cc);
  local_38 = (string *)local_cc;
  *(undefined4 *)local_40 = 0x6f6c6c61;
  *(undefined4 *)(local_40 + 4) = 0x6d754e77;
  *(undefined4 *)(local_40 + 8) = 0x63697265;
  *(undefined4 *)(local_40 + 0xc) = 0x7379654b;
  local_3c = (string *)local_cc;
  local_40[local_cc] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_98);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_c8 = 0x11;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_c8);
  local_38 = (string *)local_c8;
  *(undefined4 *)local_40 = 0x6f6c6c61;
  *(undefined4 *)(local_40 + 4) = 0x6e695377;
  local_40[0x10] = (string)'s';
  *(undefined4 *)(local_40 + 8) = 0x51656c67;
  *(undefined4 *)(local_40 + 0xc) = 0x65746f75;
  local_3c = (string *)local_c8;
  local_40[local_c8] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_a0);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (string *)0x63617473;
  builtin_strncpy(acStack_34,"kLim",4);
  local_3c = (string *)0xa;
  local_30 = CONCAT13(local_30._3_1_,0x7469);
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_a8);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (string *)0x6c696166;
  builtin_strncpy(acStack_34,"IfEx",4);
  local_3c = (string *)0xb;
  local_30 = 0x617274;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_b0);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (string *)0x656a6572;
  builtin_strncpy(acStack_34,"ctDu",4);
  local_30._0_1_ = 'p';
  local_30._1_1_ = 'K';
  local_30._2_1_ = 'e';
  local_30._3_1_ = 'y';
  local_3c = (string *)0xd;
  local_2c = 0x73;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_b8);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_c4 = (string *)0x12;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_c4);
  local_38 = local_c4;
  *(undefined4 *)local_40 = 0x6f6c6c61;
  *(undefined4 *)(local_40 + 4) = 0x65705377;
  *(undefined2 *)(local_40 + 0x10) = 0x7374;
  *(undefined4 *)(local_40 + 8) = 0x6c616963;
  *(undefined4 *)(local_40 + 0xc) = 0x616f6c46;
  local_3c = local_c4;
  local_40[(int)local_c4] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_c0);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  Value::getMemberNames_abi_cxx11_();
  iVar5 = ((int)local_3c - (int)local_40 >> 3) * -0x55555555;
  if (iVar5 != 0) {
    iVar13 = 0;
    iVar14 = 0;
    psVar15 = local_40;
    if (local_50 == (undefined4 *)0x0) goto LAB_0006f5da;
    do {
      uVar12 = *(uint *)(psVar15 + 4);
      __s2 = *(void **)(local_40 + iVar13);
      puVar11 = local_50;
      puVar8 = &local_54;
      do {
        uVar9 = puVar11[5];
        uVar4 = uVar9;
        if (uVar12 <= uVar9) {
          uVar4 = uVar12;
        }
        if ((uVar4 == 0) || (iVar1 = memcmp((void *)puVar11[4],__s2,uVar4), iVar1 == 0)) {
          iVar1 = uVar9 - uVar12;
        }
        if (iVar1 < 0) {
          puVar6 = (undefined4 *)puVar11[3];
        }
        else {
          puVar6 = (undefined4 *)puVar11[2];
          puVar8 = puVar11;
        }
        puVar11 = puVar6;
      } while (puVar6 != (undefined4 *)0x0);
      if (puVar8 == &local_54) goto LAB_0006f5da;
      uVar9 = puVar8[5];
      uVar4 = uVar12;
      if (uVar9 <= uVar12) {
        uVar4 = uVar9;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(__s2,(void *)puVar8[4],uVar4), iVar1 == 0)) {
        iVar1 = uVar12 - uVar9;
      }
      if (iVar1 < 0) goto LAB_0006f5da;
      while( true ) {
        iVar14 = iVar14 + 1;
        if (iVar14 == iVar5) goto LAB_0006f600;
        iVar13 = iVar13 + 0x18;
        psVar15 = local_40 + iVar13;
        if (local_50 != (undefined4 *)0x0) break;
LAB_0006f5da:
        this_00 = (Value *)Value::operator[](param_1,psVar15);
        pVVar2 = (Value *)Value::operator[]((Value *)(this + 8),psVar15);
        Value::operator=(this_00,pVVar2);
      }
    } while( true );
  }
LAB_0006f600:
  uVar3 = Value::empty(param_1);
  psVar15 = local_3c;
  if (local_40 != local_3c) {
    psVar7 = local_40 + 8;
    psVar10 = local_40;
    do {
      while( true ) {
        psVar10 = psVar10 + 0x18;
        if (*(string **)(psVar7 + -8) == psVar7) break;
        operator_delete(*(string **)(psVar7 + -8));
        psVar7 = psVar7 + 0x18;
        if (psVar10 == psVar15) {
          psVar15 = local_40;
          goto LAB_0006f62c;
        }
      }
      psVar7 = psVar7 + 0x18;
    } while (psVar15 != psVar10);
    psVar15 = local_40;
  }
LAB_0006f62c:
  if (psVar15 != (string *)0x0) {
    operator_delete(psVar15);
  }
  puVar8 = local_50;
  if (local_50 != (undefined4 *)0x0) {
    while( true ) {
      std::
      _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      ::_M_erase(a_Stack_58,(_Rb_tree_node *)puVar8[3]);
      puVar11 = (undefined4 *)puVar8[2];
      if ((undefined4 *)puVar8[4] == puVar8 + 6) {
        operator_delete(puVar8);
      }
      else {
        operator_delete((undefined4 *)puVar8[4]);
        operator_delete(puVar8);
      }
      if (puVar11 == (undefined4 *)0x0) break;
      puVar8 = puVar11;
    }
  }
  Value::~Value(aVStack_70);
  return uVar3;
}
