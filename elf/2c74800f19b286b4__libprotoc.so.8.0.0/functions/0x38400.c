// 功能：实现 RegisterGenerator：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::CommandLineInterface::RegisterGenerator、std::__cxx11::string::_M_assign、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、memcmp、operator_delete，操作全局量 LAB_000385a4、DAT_00071158，根据条件分…
// 名称：RegisterGenerator
// 地址：0x38400
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::RegisterGenerator(std::__cxx11::string const&,
   std::__cxx11::string const&, google::protobuf::compiler::CodeGenerator*, std::__cxx11::string
   const&) */

void google::protobuf::compiler::CommandLineInterface::RegisterGenerator
               (string *param_1,string *param_2,CodeGenerator *param_3,string *param_4)

{
  int iVar1;
  string *psVar2;
  void *pvVar3;
  uint uVar4;
  string *psVar5;
  uint uVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_7c [4];
  string *local_78;
  undefined1 *local_74;
  undefined4 uStack_70;
  undefined1 local_6c [16];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 local_54 [16];
  string *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  uStack_70 = 0;
  local_6c[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_74 = local_6c;
  local_5c = local_54;
  local_40 = local_38;
  std::__cxx11::string::_M_assign((string *)&local_74);
  std::__cxx11::string::_M_assign((string *)&local_5c);
  local_44 = param_4;
  std::__cxx11::string::_M_assign((string *)&local_40);
  psVar5 = param_1 + 0x34;
  if (*(string **)(param_1 + 0x38) == (string *)0x0) {
LAB_000385a4:
    local_78 = param_2;
    psVar2 = (string *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                       (param_1 + 0x30,psVar5,&DAT_00071158,&local_78,auStack_7c);
  }
  else {
    pvVar3 = *(void **)param_2;
    uVar9 = *(uint *)(param_2 + 4);
    psVar8 = *(string **)(param_1 + 0x38);
    psVar2 = psVar5;
    do {
      uVar6 = *(uint *)(psVar8 + 0x14);
      uVar4 = uVar6;
      if (uVar9 <= uVar6) {
        uVar4 = uVar9;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(psVar8 + 0x10),pvVar3,uVar4), iVar1 == 0)) {
        iVar1 = uVar6 - uVar9;
      }
      if (iVar1 < 0) {
        psVar7 = *(string **)(psVar8 + 0xc);
      }
      else {
        psVar7 = *(string **)(psVar8 + 8);
        psVar2 = psVar8;
      }
      psVar8 = psVar7;
    } while (psVar7 != (string *)0x0);
    bVar10 = psVar5 == psVar2;
    psVar5 = psVar2;
    if (bVar10) goto LAB_000385a4;
    uVar6 = *(uint *)(psVar2 + 0x14);
    uVar4 = uVar9;
    if (uVar6 <= uVar9) {
      uVar4 = uVar6;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(pvVar3,*(void **)(psVar2 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = uVar9 - uVar6;
    }
    if (iVar1 < 0) goto LAB_000385a4;
  }
  std::__cxx11::string::_M_assign(psVar2 + 0x28);
  std::__cxx11::string::_M_assign(psVar2 + 0x40);
  *(string **)(psVar2 + 0x58) = local_44;
  std::__cxx11::string::_M_assign(psVar2 + 0x5c);
  psVar5 = param_1 + 0x4c;
  if (*(string **)(param_1 + 0x50) != (string *)0x0) {
    pvVar3 = *(void **)param_3;
    uVar9 = *(uint *)(param_3 + 4);
    psVar2 = psVar5;
    psVar8 = *(string **)(param_1 + 0x50);
    do {
      uVar6 = *(uint *)(psVar8 + 0x14);
      uVar4 = uVar6;
      if (uVar9 <= uVar6) {
        uVar4 = uVar9;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(psVar8 + 0x10),pvVar3,uVar4), iVar1 == 0)) {
        iVar1 = uVar6 - uVar9;
      }
      if (iVar1 < 0) {
        psVar7 = *(string **)(psVar8 + 0xc);
      }
      else {
        psVar7 = *(string **)(psVar8 + 8);
        psVar2 = psVar8;
      }
      psVar8 = psVar7;
    } while (psVar7 != (string *)0x0);
    bVar10 = psVar5 != psVar2;
    psVar5 = psVar2;
    if (bVar10) {
      uVar6 = *(uint *)(psVar2 + 0x14);
      uVar4 = uVar9;
      if (uVar6 <= uVar9) {
        uVar4 = uVar6;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(pvVar3,*(void **)(psVar2 + 0x10),uVar4), iVar1 == 0)) {
        iVar1 = uVar9 - uVar6;
      }
      if (-1 < iVar1) goto LAB_00038556;
    }
  }
  local_78 = (string *)param_3;
  psVar2 = (string *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                     (param_1 + 0x48,psVar5,&DAT_00071158,&local_78,auStack_7c);
LAB_00038556:
  std::__cxx11::string::_M_assign(psVar2 + 0x28);
  std::__cxx11::string::_M_assign(psVar2 + 0x40);
  *(string **)(psVar2 + 0x58) = local_44;
  std::__cxx11::string::_M_assign(psVar2 + 0x5c);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_5c != local_54) {
    operator_delete(local_5c);
  }
  if (local_74 != local_6c) {
    operator_delete(local_74);
  }
  return;
}
