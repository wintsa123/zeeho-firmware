// 功能：实现 ParseMessageSet：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::ParseMessageSet、io::CodedInputStream::ReadTagFallback、ParseMessageSetItem、ParseField，操作全局量 LAB_00083c6a，根据条件分支处理，包含循环遍历。
// 名称：ParseMessageSet
// 地址：0x83c44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseMessageSet(google::protobuf::io::CodedInputStream*,
   google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::FieldSkipper*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSet
          (ExtensionSet *this,CodedInputStream *param_1,ExtensionFinder *param_2,
          FieldSkipper *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  do {
    pbVar2 = *(byte **)(param_1 + 4);
    if (pbVar2 < *(byte **)(param_1 + 8)) {
      uVar3 = (uint)*pbVar2;
      if ((int)(uVar3 << 0x18) < 0) goto LAB_00083c6a;
      *(byte **)(param_1 + 4) = pbVar2 + 1;
      *(uint *)(param_1 + 0x14) = uVar3;
    }
    else {
LAB_00083c6a:
      uVar3 = io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x14) = uVar3;
    }
    if (uVar3 == 0) {
      return 1;
    }
    if (uVar3 == 0xb) {
      iVar1 = ParseMessageSetItem(this,param_1,param_2,param_3);
    }
    else {
      iVar1 = ParseField(this,uVar3,param_1,param_2,param_3);
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
