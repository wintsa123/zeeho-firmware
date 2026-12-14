// 功能：实现 FindExtension：查询、读取或获取所需数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::FindExtension、internal::Mutex::AssertHeld、FUN_0006b47c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FindExtension
// 地址：0x6f574
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::FindExtension(google::protobuf::Message*,
   std::__cxx11::string const&) const */

int __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::FindExtension
          (AggregateOptionFinder *this,Message *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int iStack_1c;

  if (*(int *)**(undefined4 **)(this + 4) != 0) {
    internal::Mutex::AssertHeld();
  }
  (**(code **)(*(int *)param_1 + 0x4c))(&local_20,param_1);
  iVar1 = local_20;
  FUN_0006b47c(&local_20,*(undefined4 *)(this + 4),param_2,*(undefined4 *)(local_20 + 4),0);
  if (local_20 == 2) {
    if (*(char *)(iStack_1c + 0x20) == '\0') {
      iStack_1c = 0;
    }
    return iStack_1c;
  }
  if (local_20 == 1) {
    if (*(char *)(*(int *)(iVar1 + 0x10) + 0x30) == '\0') {
      return 0;
    }
    if (0 < *(int *)(iStack_1c + 0x38)) {
      iVar3 = *(int *)(iStack_1c + 0x3c);
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        if ((((iVar1 == *(int *)(iVar3 + 0x24)) && (*(int *)(iVar3 + 0x18) == 0xb)) &&
            (*(int *)(iVar3 + 0x1c) == 1)) && (iStack_1c == *(int *)(iVar3 + 0x2c))) {
          return iVar3;
        }
        iVar3 = iVar3 + 0x48;
      } while (*(int *)(iStack_1c + 0x38) != iVar2);
    }
  }
  return 0;
}
