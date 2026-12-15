// 功能：实现 MaybeNewExtension：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::internal::ExtensionSet::MaybeNewExtension、std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>，读写参数对象字段，返回处理结果。
// 名称：MaybeNewExtension
// 地址：0x1ec04
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MaybeNewExtension(int,
   google::protobuf::FieldDescriptor const*, google::protobuf::internal::ExtensionSet::Extension**)
    */

undefined1 __thiscall
google::protobuf::internal::ExtensionSet::MaybeNewExtension
          (ExtensionSet *this,int param_1,FieldDescriptor *param_2,Extension **param_3)

{
  int local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_30 = 0;
  local_20 = 0;
  uStack_3c = uStack_4c;
  local_38 = param_1;
  uStack_2c = uStack_4c;
  uStack_28 = uStack_48;
  uStack_24 = uStack_44;
  uStack_1c = uStack_4c;
  std::
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  ::_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>
            ((pair_conflict *)&local_58);
  *param_3 = (Extension *)(local_58 + 0x18);
  *(FieldDescriptor **)(local_58 + 0x28) = param_2;
  return local_54;
}
