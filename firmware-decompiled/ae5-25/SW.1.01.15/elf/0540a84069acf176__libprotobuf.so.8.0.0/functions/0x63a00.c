// 功能：实现 IsSubSymbolOfBuiltType：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType、std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::rfind、std::__cxx11::string::_M_construct<char_const*>、memcpy，操作全局量 DAT_000c1360，根据条件分支处理，包…
// 名称：IsSubSymbolOfBuiltType
// 地址：0x63a00
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType(std::__cxx11::string const&) const */

uint __thiscall
google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType(DescriptorPool *this,string *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  size_t sVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  byte *local_5c;
  byte *local_58;
  uint local_54;
  undefined4 local_50 [4];
  byte *local_40;
  size_t local_3c;
  undefined4 local_38 [5];

  local_58 = (byte *)local_50;
  std::__cxx11::string::_M_construct<char*>
            (&local_58,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  do {
    uVar2 = std::__cxx11::string::rfind((char)&local_58,0x2e);
    if (uVar2 == 0xffffffff) {
      if (*(DescriptorPool **)(this + 0xc) == (DescriptorPool *)0x0) {
        uVar2 = 0;
        pbVar8 = local_58;
      }
      else {
        uVar2 = IsSubSymbolOfBuiltType(*(DescriptorPool **)(this + 0xc),param_1);
        pbVar8 = local_58;
      }
      break;
    }
    if (local_54 < uVar2) {
      uVar2 = local_54;
    }
    local_40 = (byte *)local_38;
    std::__cxx11::string::_M_construct<char_const*>(&local_40,local_58,local_58 + uVar2,0);
    uVar1 = local_50[0];
    pbVar8 = local_58;
    if (local_40 == (byte *)local_38) {
      sVar6 = local_3c;
      if (local_3c != 0) {
        if (local_3c == 1) {
          *local_58 = (byte)local_38[0];
          sVar6 = local_3c;
        }
        else {
          memcpy(local_58,local_38,local_3c);
          sVar6 = local_3c;
        }
      }
      local_58[sVar6] = 0;
      local_54 = sVar6;
    }
    else {
      bVar9 = local_58 == (byte *)local_50;
      local_58 = local_40;
      local_54 = local_3c;
      if ((bVar9) || (local_50[0] = local_38[0], pbVar8 == (byte *)0x0)) {
        local_50[0] = local_38[0];
        local_40 = (byte *)local_38;
      }
      else {
        local_40 = pbVar8;
        local_38[0] = uVar1;
      }
    }
    local_3c = 0;
    *local_40 = 0;
    if (local_40 != (byte *)local_38) {
      operator_delete(local_40);
    }
    pbVar8 = local_58;
    iVar3 = *(int *)(this + 0x10);
    uVar2 = (uint)*local_58;
    local_5c = local_58;
    if (uVar2 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      pbVar5 = local_58;
      do {
        iVar7 = iVar7 * 5 + uVar2;
        pbVar5 = pbVar5 + 1;
        uVar2 = (uint)*pbVar5;
      } while (uVar2 != 0);
    }
    __aeabi_uidivmod(iVar7,*(undefined4 *)(iVar3 + 0x78));
    piVar4 = (int *)FUN_0005ee34(iVar3 + 0x74,extraout_r1,&local_5c,iVar7);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      iVar3 = DAT_000c1360;
    }
    else {
      iVar3 = *(int *)(*piVar4 + 8);
    }
    uVar2 = (uint)(iVar3 != 7);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
  } while (uVar2 == 0);
  if (pbVar8 != (byte *)local_50) {
    operator_delete(pbVar8);
  }
  return uVar2;
}
