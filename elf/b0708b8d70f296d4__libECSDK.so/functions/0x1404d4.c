// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0x1404d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >::push_back(CarbitECSDK::OTAManager::OTAFile
   const&) */

void std::__cxx11::
     list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
     push_back(OTAFile *param_1)

{
  _List_node_base *this;
  undefined4 *in_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  this = operator_new(0x74);
  iVar3 = in_r1[1];
  iVar1 = in_r1[2];
  uVar2 = *in_r1;
  *(_List_node_base **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 8) = uVar2;
  FUN_00135ad8(this + 0xc,iVar3,iVar1 + iVar3);
  iVar1 = in_r1[9];
  iVar3 = in_r1[10];
  uVar4 = in_r1[7];
  uVar2 = in_r1[8];
  *(_List_node_base **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 0x24) = uVar4;
  *(undefined4 *)(this + 0x28) = uVar2;
  FUN_00135ad8(this + 0x2c,iVar1,iVar3 + iVar1);
  iVar3 = in_r1[0xf];
  iVar1 = in_r1[0x10];
  *(_List_node_base **)(this + 0x44) = this + 0x4c;
  FUN_00135ad8(this + 0x44,iVar3,iVar1 + iVar3);
  iVar3 = in_r1[0x15];
  iVar1 = in_r1[0x16];
  *(_List_node_base **)(this + 0x5c) = this + 100;
  FUN_00135ad8(this + 0x5c,iVar3,iVar1 + iVar3);
  __detail::_List_node_base::_M_hook(this,(_List_node_base *)param_1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
