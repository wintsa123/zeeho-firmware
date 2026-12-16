// 功能：Json::StreamWriterBuilder::validate：检查设置对象成员名是否属于合法键集合（indentation、commentStyle、enableYAMLCompatibility、dropNullPlaceholders、useSpecialFloats、emitUTF8、precision、precisionType），把未知键连同默认值写入 invalid，并返回 invalid 是否为空（校验是否通过）。
// 名称：validate
// 地址：0x7c308
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::validate(Json::Value*) const */

undefined4 __thiscall Json::StreamWriterBuilder::validate(StreamWriterBuilder *this,Value *param_1)

{
  int iVar1;
  Value *this_00;
  Value *pVVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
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
  int local_bc;
  int local_b8;
  int local_b4;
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
  int local_38;
  char local_34 [4];
  uint local_30;
  undefined1 local_2c;
  undefined1 local_2b;

  Value::Value(aVStack_70,0);
  if (param_1 == (Value *)0x0) {
    param_1 = aVStack_70;
  }
  local_38._0_1_ = 'i';
  local_38._1_1_ = 'n';
  local_38._2_1_ = 'd';
  local_38._3_1_ = 'e';
  builtin_strncpy(local_34,"ntat",4);
  local_54 = 0;
  local_50 = (undefined4 *)0x0;
  local_44 = 0;
  local_30 = 0x6e6f69;
  local_3c = (string *)0xb;
  local_4c = &local_54;
  puStack_48 = &local_54;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_78);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_3c = (string *)0xc;
  local_2c = 0;
  local_38._0_1_ = 'c';
  local_38._1_1_ = 'o';
  local_38._2_1_ = 'm';
  local_38._3_1_ = 'm';
  builtin_strncpy(local_34,"entS",4);
  local_30._0_1_ = 't';
  local_30._1_1_ = 'y';
  local_30._2_1_ = 'l';
  local_30._3_1_ = 'e';
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_80);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_bc = 0x17;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_bc);
  local_38 = local_bc;
  *(undefined4 *)local_40 = 0x62616e65;
  *(undefined4 *)(local_40 + 4) = 0x4159656c;
  *(undefined4 *)(local_40 + 8) = 0x6f434c4d;
  *(undefined4 *)(local_40 + 0x10) = 0x6c696269;
  local_40[0x16] = (string)'y';
  *(undefined4 *)(local_40 + 0xc) = 0x7461706d;
  *(undefined2 *)(local_40 + 0x14) = 0x7469;
  local_3c = (string *)local_bc;
  local_40[local_bc] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_88);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_b8 = 0x14;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_b8);
  local_38 = local_b8;
  *(undefined4 *)local_40 = 0x706f7264;
  *(undefined4 *)(local_40 + 4) = 0x6c6c754e;
  *(undefined4 *)(local_40 + 8) = 0x63616c50;
  *(undefined4 *)(local_40 + 0x10) = 0x73726564;
  *(undefined4 *)(local_40 + 0xc) = 0x6c6f6865;
  local_3c = (string *)local_b8;
  local_40[local_b8] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_90);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_b4 = 0x10;
  local_40 = (string *)&local_38;
  local_40 = (string *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_b4);
  local_38 = local_b4;
  *(undefined4 *)local_40 = 0x53657375;
  *(undefined4 *)(local_40 + 4) = 0x69636570;
  *(undefined4 *)(local_40 + 8) = 0x6c466c61;
  *(undefined4 *)(local_40 + 0xc) = 0x7374616f;
  local_3c = (string *)local_b4;
  local_40[local_b4] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_98);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_3c = (string *)0x8;
  local_30 = local_30 & 0xffffff00;
  local_38._0_1_ = 'e';
  local_38._1_1_ = 'm';
  local_38._2_1_ = 'i';
  local_38._3_1_ = 't';
  builtin_strncpy(local_34,"UTF8",4);
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_a0);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38._0_1_ = 'p';
  local_38._1_1_ = 'r';
  local_38._2_1_ = 'e';
  local_38._3_1_ = 'c';
  builtin_strncpy(local_34,"isio",4);
  local_3c = (string *)0x9;
  local_30 = CONCAT22(local_30._2_2_,0x6e);
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_a8);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  local_38._0_1_ = 'p';
  local_38._1_1_ = 'r';
  local_38._2_1_ = 'e';
  local_38._3_1_ = 'c';
  builtin_strncpy(local_34,"isio",4);
  local_30._0_1_ = 'n';
  local_30._1_1_ = 'T';
  local_30._2_1_ = 'y';
  local_30._3_1_ = 'p';
  local_2c = 0x65;
  local_3c = (string *)0xd;
  local_2b = 0;
  local_40 = (string *)&local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_b0);
  if (local_40 != (string *)&local_38) {
    operator_delete(local_40);
  }
  Value::getMemberNames_abi_cxx11_();
  iVar4 = ((int)local_3c - (int)local_40 >> 3) * -0x55555555;
  if (iVar4 != 0) {
    iVar13 = 0;
    iVar14 = 0;
    psVar15 = local_40;
    if (local_50 == (undefined4 *)0x0) goto LAB_0007c5d6;
    do {
      __s2 = *(void **)(local_40 + iVar13);
      uVar12 = *(uint *)(psVar15 + 4);
      puVar11 = local_50;
      puVar8 = &local_54;
      do {
        uVar9 = puVar11[5];
        uVar5 = uVar9;
        if (uVar12 <= uVar9) {
          uVar5 = uVar12;
        }
        if ((uVar5 == 0) || (iVar1 = memcmp((void *)puVar11[4],__s2,uVar5), iVar1 == 0)) {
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
      if (puVar8 == &local_54) goto LAB_0007c5d6;
      uVar9 = puVar8[5];
      uVar5 = uVar12;
      if (uVar9 <= uVar12) {
        uVar5 = uVar9;
      }
      if ((uVar5 == 0) || (iVar1 = memcmp(__s2,(void *)puVar8[4],uVar5), iVar1 == 0)) {
        iVar1 = uVar12 - uVar9;
      }
      if (iVar1 < 0) goto LAB_0007c5d6;
      while( true ) {
        iVar14 = iVar14 + 1;
        if (iVar14 == iVar4) goto LAB_0007c5fc;
        iVar13 = iVar13 + 0x18;
        psVar15 = local_40 + iVar13;
        if (local_50 != (undefined4 *)0x0) break;
LAB_0007c5d6:
        this_00 = (Value *)Value::operator[](param_1,psVar15);
        pVVar2 = (Value *)Value::operator[]((Value *)(this + 8),psVar15);
        Value::operator=(this_00,pVVar2);
      }
    } while( true );
  }
LAB_0007c5fc:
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
        if (psVar15 == psVar10) {
          psVar15 = local_40;
          goto LAB_0007c628;
        }
      }
      psVar7 = psVar7 + 0x18;
    } while (psVar15 != psVar10);
    psVar15 = local_40;
  }
LAB_0007c628:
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
