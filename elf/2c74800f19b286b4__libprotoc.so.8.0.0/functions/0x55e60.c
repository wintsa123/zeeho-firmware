// 功能：构造 ExtensionGenerator 对象。
// 名称：ExtensionGenerator
// 地址：0x55e60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ExtensionGenerator::ExtensionGenerator(google::protobuf::FieldDescriptor
   const*) */

ExtensionGenerator * __thiscall
google::protobuf::compiler::java::ExtensionGenerator::ExtensionGenerator
          (ExtensionGenerator *this,FieldDescriptor *param_1)

{
  ExtensionGenerator *pEVar1;
  Descriptor *pDVar2;
  undefined4 uVar3;
  ExtensionGenerator *pEVar4;
  ExtensionGenerator *local_40;
  size_t local_3c;
  undefined4 local_38 [4];
  ExtensionGenerator *local_28;
  size_t local_24;
  undefined4 local_20 [4];

  pDVar2 = *(Descriptor **)(param_1 + 0x28);
  pEVar4 = this + 0xc;
  *(FieldDescriptor **)this = param_1;
  *(ExtensionGenerator **)(this + 4) = pEVar4;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ExtensionGenerator)0x0;
  if (pDVar2 == (Descriptor *)0x0) {
    ClassName_abi_cxx11_((java *)&local_28,*(FileDescriptor **)(param_1 + 0x10));
    pEVar1 = *(ExtensionGenerator **)(this + 4);
    if (local_28 == (ExtensionGenerator *)local_20) {
      if (local_24 != 0) {
        if (local_24 == 1) {
          *pEVar1 = local_20[0]._0_1_;
          pEVar1 = *(ExtensionGenerator **)(this + 4);
        }
        else {
          memcpy(pEVar1,(ExtensionGenerator *)local_20,local_24);
          pEVar1 = *(ExtensionGenerator **)(this + 4);
        }
      }
      *(size_t *)(this + 8) = local_24;
      pEVar1[local_24] = (ExtensionGenerator)0x0;
    }
    else {
      *(ExtensionGenerator **)(this + 4) = local_28;
      *(size_t *)(this + 8) = local_24;
      if (pEVar4 == pEVar1) {
        *(undefined4 *)(this + 0xc) = local_20[0];
      }
      else {
        uVar3 = *(undefined4 *)(this + 0xc);
        *(undefined4 *)(this + 0xc) = local_20[0];
        if (pEVar1 != (ExtensionGenerator *)0x0) {
          local_28 = pEVar1;
          local_20[0] = uVar3;
          goto LAB_00055f06;
        }
      }
      local_28 = (ExtensionGenerator *)local_20;
    }
LAB_00055f06:
    local_24 = 0;
    *local_28 = (ExtensionGenerator)0x0;
    pEVar4 = local_28;
    if (local_28 == (ExtensionGenerator *)local_20) {
      return this;
    }
    goto LAB_00055eb4;
  }
  ClassName_abi_cxx11_((java *)&local_40,pDVar2);
  pEVar1 = *(ExtensionGenerator **)(this + 4);
  if (local_40 == (ExtensionGenerator *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pEVar1 = local_38[0]._0_1_;
        pEVar1 = *(ExtensionGenerator **)(this + 4);
      }
      else {
        memcpy(pEVar1,(ExtensionGenerator *)local_38,local_3c);
        pEVar1 = *(ExtensionGenerator **)(this + 4);
      }
    }
    *(size_t *)(this + 8) = local_3c;
    pEVar1[local_3c] = (ExtensionGenerator)0x0;
  }
  else {
    *(ExtensionGenerator **)(this + 4) = local_40;
    *(size_t *)(this + 8) = local_3c;
    if (pEVar4 == pEVar1) {
      *(undefined4 *)(this + 0xc) = local_38[0];
    }
    else {
      uVar3 = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0xc) = local_38[0];
      if (pEVar1 != (ExtensionGenerator *)0x0) {
        local_40 = pEVar1;
        local_38[0] = uVar3;
        goto LAB_00055ea8;
      }
    }
    local_40 = (ExtensionGenerator *)local_38;
  }
LAB_00055ea8:
  local_3c = 0;
  *local_40 = (ExtensionGenerator)0x0;
  pEVar4 = local_40;
  if (local_40 == (ExtensionGenerator *)local_38) {
    return this;
  }
LAB_00055eb4:
  operator_delete(pEVar4);
  return this;
}
