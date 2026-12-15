// 功能：实现 AddPackage：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::AddPackage、FUN_00061a5c、__aeabi_uidivmod、FUN_0005ee34、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 DAT_000c1360，按多分支选择处理路径。
// 名称：AddPackage
// 地址：0x636e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::AddPackage(std::__cxx11::string const&,
   google::protobuf::Message const&, google::protobuf::FileDescriptor const*) */

void __thiscall
google::protobuf::DescriptorBuilder::AddPackage
          (DescriptorBuilder *this,string *param_1,Message *param_2,FileDescriptor *param_3)

{
  int iVar1;
  uint uVar2;
  string *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  Tables *this_00;
  uint uVar8;
  undefined4 *puVar9;
  byte *local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 auStack_80 [4];
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  FileDescriptor *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_40 = (undefined4 *)0x7;
  local_3c = param_3;
  iVar1 = FUN_00061a5c(*(undefined4 *)(this + 4),param_1,7,param_3);
  if (iVar1 == 0) {
    local_8c = *(byte **)param_1;
    iVar6 = *(int *)(this + 4);
    uVar2 = (uint)*local_8c;
    iVar1 = 0;
    pbVar7 = local_8c;
    if (uVar2 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar1 = iVar1 * 5 + uVar2;
        pbVar7 = pbVar7 + 1;
        uVar2 = (uint)*pbVar7;
      } while (uVar2 != 0);
    }
    __aeabi_uidivmod(iVar1,*(undefined4 *)(iVar6 + 0x78));
    piVar4 = (int *)FUN_0005ee34(iVar6 + 0x74,extraout_r1,&local_8c,iVar1);
    if ((piVar4 == (int *)0x0) || (iVar1 = *piVar4, iVar1 == 0)) {
      iVar6 = DAT_000c1360;
      iVar1 = DAT_000c1364;
    }
    else {
      iVar6 = *(int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    if (iVar6 == 7) {
      return;
    }
    std::operator+((char *)&local_88,(string *)0xa43ac);
    if (0x3fffffffU - local_84 < 0x42) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa0494);
    puVar9 = puVar5 + 2;
    if ((undefined4 *)*puVar5 == puVar9) {
      local_68 = *puVar9;
      uStack_64 = puVar5[3];
      uStack_60 = puVar5[4];
      uStack_5c = puVar5[5];
      local_70 = &local_68;
    }
    else {
      local_68 = puVar5[2];
      local_70 = (undefined4 *)*puVar5;
    }
    local_6c = puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = puVar9;
    puVar5[1] = 0;
    switch(iVar6) {
    case 1:
    case 3:
    case 5:
      puVar5 = *(undefined4 **)(iVar1 + 8);
      break;
    case 2:
      puVar5 = *(undefined4 **)(iVar1 + 0x10);
      break;
    case 4:
      puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0xc) + 8);
      break;
    case 6:
      puVar5 = *(undefined4 **)(*(int *)(iVar1 + 8) + 8);
      break;
    default:
      puVar5 = (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,*(uint *)*puVar5);
    puVar9 = puVar5 + 2;
    if ((undefined4 *)*puVar5 == puVar9) {
      local_50 = *puVar9;
      uStack_4c = puVar5[3];
      uStack_48 = puVar5[4];
      uStack_44 = puVar5[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar5[2];
      local_58 = (undefined4 *)*puVar5;
    }
    local_54 = puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[1] = 0;
    *puVar5 = puVar9;
    if (0x3fffffffU - local_54 < 2) goto LAB_0006398c;
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
    puVar9 = puVar5 + 2;
    if ((undefined4 *)*puVar5 == puVar9) {
      local_38 = *puVar9;
      uStack_34 = puVar5[3];
      uStack_30 = puVar5[4];
      uStack_2c = puVar5[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar5[2];
      local_40 = (undefined4 *)*puVar5;
    }
    local_3c = (FileDescriptor *)puVar5[1];
    *puVar5 = puVar9;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    AddError(this,param_1,param_2,0,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != &local_68) {
      operator_delete(local_70);
    }
    if (local_88 == auStack_80) {
      return;
    }
  }
  else {
    uVar2 = std::__cxx11::string::rfind((char)param_1,0x2e);
    if (uVar2 == 0xffffffff) {
      ValidateSymbolName(this,param_1,param_1,param_2);
      return;
    }
    this_00 = *(Tables **)(this + 4);
    uVar8 = uVar2;
    if (*(uint *)(param_1 + 4) < uVar2) {
      uVar8 = *(uint *)(param_1 + 4);
    }
    local_40 = &local_38;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_40,*(int *)param_1,*(int *)param_1 + uVar8,0);
    psVar3 = (string *)DescriptorPool::Tables::AllocateString(this_00,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    AddPackage(this,psVar3,param_2,param_3);
    uVar8 = *(uint *)(param_1 + 4);
    uVar2 = uVar2 + 1;
    if (uVar8 < uVar2) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar2,uVar8);
LAB_0006398c:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    local_40 = &local_38;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_40,uVar2 + *(int *)param_1,*(int *)param_1 + uVar8,0);
    ValidateSymbolName(this,(string *)&local_40,param_1,param_2);
    local_88 = local_40;
    if (local_40 == &local_38) {
      return;
    }
  }
  operator_delete(local_88);
  return;
}
