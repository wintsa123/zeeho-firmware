// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::internal::ExtensionSet::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x1d9c8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Swap(google::protobuf::internal::ExtensionSet*) */

void __thiscall
google::protobuf::internal::ExtensionSet::Swap(ExtensionSet *this,ExtensionSet *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(this + 8);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      uVar5 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(this + 4) = uVar5;
      *(int *)(this + 8) = iVar1;
      *(undefined4 *)(this + 0x10) = uVar4;
      *(ExtensionSet **)(iVar1 + 4) = this + 4;
      *(undefined4 *)(this + 0x14) = uVar2;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(ExtensionSet **)(param_1 + 0xc) = param_1 + 4;
      *(ExtensionSet **)(param_1 + 0x10) = param_1 + 4;
      return;
    }
  }
  else {
    if (iVar1 == 0) {
      uVar4 = *(undefined4 *)(this + 0x10);
      uVar5 = *(undefined4 *)(this + 4);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
      uVar2 = *(undefined4 *)(this + 0x14);
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(int *)(param_1 + 8) = iVar3;
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      *(ExtensionSet **)(iVar3 + 4) = param_1 + 4;
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(ExtensionSet **)(this + 0xc) = this + 4;
      *(ExtensionSet **)(this + 0x10) = this + 4;
      return;
    }
    *(int *)(this + 8) = iVar1;
    *(int *)(param_1 + 8) = iVar3;
    uVar2 = *(undefined4 *)(this + 0xc);
    uVar4 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(ExtensionSet **)(*(int *)(this + 8) + 4) = this + 4;
    *(ExtensionSet **)(*(int *)(param_1 + 8) + 4) = param_1 + 4;
    *(undefined4 *)(this + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x14) = uVar4;
  }
  return;
}
