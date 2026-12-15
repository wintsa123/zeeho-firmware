// 功能：实现 newStreamWriter：初始化、分配或创建对象并建立所需关联；调用 Json::StreamWriterBuilder::newStreamWriter、Value::asString_abi_cxx11_、Value::asBool、Value::asUInt、std::__cxx11::string::compare，使用字符串 "indentation"，并访问全局量 DAT_002c99f8，根据条件分支处理。
// 名称：newStreamWriter
// 地址：0x17da7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::newStreamWriter() const */

BuiltStyledStreamWriter * __thiscall
Json::StreamWriterBuilder::newStreamWriter(StreamWriterBuilder *this)

{
  Value *pVVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  BuiltStyledStreamWriter *pBVar7;
  Value *this_00;
  undefined4 uVar8;
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  uint local_6c;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [20];

  this_00 = (Value *)(this + 8);
  Value::operator[](this_00,"indentation");
  Value::asString_abi_cxx11_();
  Value::operator[](this_00,"commentStyle");
  Value::asString_abi_cxx11_();
  pVVar1 = (Value *)Value::operator[](this_00,"enableYAMLCompatibility");
  iVar2 = Value::asBool(pVVar1);
  pVVar1 = (Value *)Value::operator[](this_00,"dropNullPlaceholders");
  iVar3 = Value::asBool(pVVar1);
  pVVar1 = (Value *)Value::operator[](this_00,"useSpecialFloats");
  uVar4 = Value::asBool(pVVar1);
  pVVar1 = (Value *)Value::operator[](this_00,"precision");
  uVar5 = Value::asUInt(pVVar1);
  iVar6 = std::__cxx11::string::compare((string *)local_88,"All");
  if (iVar6 == 0) {
    uVar8 = 2;
  }
  else {
    iVar6 = std::__cxx11::string::compare((string *)local_88,"None");
    uVar8 = 0;
    if (iVar6 != 0) {
      local_40 = local_38;
      FUN_0017cab8((string *)&local_40,"commentStyle must be \'All\' or \'None\'","");
      throwRuntimeError((string *)&local_40);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_88[0] != auStack_80) {
        operator_delete(local_88[0]);
      }
      if (local_a0 != auStack_98) {
        operator_delete(local_a0);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
  }
  local_70 = auStack_68;
  FUN_0017cab8((string *)&local_70,&DAT_002c99f8,&DAT_002c99fb);
  if (iVar2 == 0) {
    if (local_9c == 0) {
      std::__cxx11::string::_M_replace((string *)&local_70,0,local_6c,":",1);
    }
  }
  else {
    std::__cxx11::string::_M_replace((string *)&local_70,0,local_6c,": ",2);
  }
  local_58 = local_50;
  FUN_0017cab8(&local_58,"null","");
  if (iVar3 != 0) {
    local_54 = 0;
    *local_58 = 0;
  }
  if (0x10 < uVar5) {
    uVar5 = 0x11;
  }
  uStack_3c = 0;
  local_38[0] = 0;
  local_40 = local_38;
  pBVar7 = operator_new(0x9c);
  BuiltStyledStreamWriter::BuiltStyledStreamWriter
            (pBVar7,&local_a0,uVar8,(string *)&local_70,&local_58,&local_40,uVar4,uVar5);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
  return pBVar7;
}
