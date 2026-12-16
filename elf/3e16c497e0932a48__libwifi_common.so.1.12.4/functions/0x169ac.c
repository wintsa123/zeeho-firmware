// 功能：实现 deserialization：处理相关业务逻辑；调用 network::WMSItemConfig::deserialization、std::__cxx11::string::assign、_M_realloc_insert<network::SubElement_const&>、std::__cxx11::string::string、std::__cxx11::string::_M_dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deserialization
// 地址：0x169ac
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::deserialization(android::sp<accessory::DeserializationContent>&) */

void __thiscall network::WMSItemConfig::deserialization(WMSItemConfig *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [20];

  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 4) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 8));
    uVar1 = extraout_r1;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x20));
    uVar1 = extraout_r1_00;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x38));
    uVar1 = extraout_r1_01;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x50));
    uVar1 = extraout_r1_02;
  }
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,uVar1);
  *(undefined4 *)(this + 0x68) = uVar1;
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 0x6c) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
  this[0x70] = (WMSItemConfig)(iVar2 != 0);
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x74));
    uVar1 = extraout_r1_03;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,uVar1);
  *(int *)(this + 0x8c) = iVar2;
  if (iVar2 != -1) {
    iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
    this[0x90] = (WMSItemConfig)(iVar2 != 0);
    iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
    this[0x91] = (WMSItemConfig)(iVar2 != 0);
    iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
    this[0x92] = (WMSItemConfig)(iVar2 != 0);
    iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
    this[0x93] = (WMSItemConfig)(iVar2 != 0);
    uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
    *(undefined4 *)(this + 0x94) = uVar1;
    uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
    *(undefined4 *)(this + 0x98) = uVar1;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
  *(int *)(this + 0x9c) = iVar2;
  if (iVar2 != -1) {
    uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
    *(undefined4 *)(this + 0xa0) = uVar1;
    iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
    uVar1 = 0;
    if (iVar2 != 0) {
      std::__cxx11::string::assign((char *)(this + 0xa4));
      uVar1 = extraout_r1_04;
    }
    uVar1 = (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,uVar1);
    *(undefined4 *)(this + 0xbc) = uVar1;
    iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uStack_3c = 0;
      local_38[0] = 0;
      local_48 = 0xffffffff;
      local_44 = 0;
      local_40 = local_38;
      std::__cxx11::string::operator=((string *)&local_40,".");
      local_48 = (**(code **)(**(int **)param_1 + 0xc))();
      local_44 = (**(code **)(**(int **)param_1 + 0xc))();
      iVar3 = (**(code **)(**(int **)param_1 + 0x1c))();
      if (iVar3 != 0) {
        std::__cxx11::string::assign((char *)&local_40);
      }
      puVar4 = *(undefined4 **)(this + 0xc4);
      if (puVar4 == *(undefined4 **)(this + 200)) {
        std::vector<network::SubElement,std::allocator<network::SubElement>>::
        _M_realloc_insert<network::SubElement_const&>
                  ((vector<network::SubElement,std::allocator<network::SubElement>> *)(this + 0xc0),
                   puVar4,&local_48);
      }
      else {
        *puVar4 = local_48;
        puVar4[1] = local_44;
        std::__cxx11::string::string((string *)(puVar4 + 2),(string *)&local_40);
        *(int *)(this + 0xc4) = *(int *)(this + 0xc4) + 0x20;
      }
      std::__cxx11::string::_M_dispose();
    }
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0xcc));
    uVar1 = extraout_r1_05;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0xe4));
    uVar1 = extraout_r1_06;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0xfc));
    uVar1 = extraout_r1_07;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x114));
  }
  return;
}
