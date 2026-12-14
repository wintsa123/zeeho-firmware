// 功能：实现 ReleaseMessage：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::ReleaseMessage、erase，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ReleaseMessage
// 地址：0x839c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ReleaseMessage(google::protobuf::FieldDescriptor
   const*, google::protobuf::MessageFactory*) */

int * __thiscall
google::protobuf::internal::ExtensionSet::ReleaseMessage
          (ExtensionSet *this,FieldDescriptor *param_1,MessageFactory *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  int *piVar5;
  code *pcVar6;
  ExtensionSet *pEVar7;
  int local_1c;

  local_1c = *(int *)(param_1 + 0x14);
  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar3 = *(ExtensionSet **)(this + 8);
    pEVar7 = this + 4;
    do {
      if (*(int *)(pEVar3 + 0x10) < local_1c) {
        pEVar4 = *(ExtensionSet **)(pEVar3 + 0xc);
      }
      else {
        pEVar4 = *(ExtensionSet **)(pEVar3 + 8);
        pEVar7 = pEVar3;
      }
      pEVar3 = pEVar4;
    } while (pEVar4 != (ExtensionSet *)0x0);
    if ((this + 4 != pEVar7) && (*(int *)(pEVar7 + 0x10) <= local_1c)) {
      piVar5 = *(int **)(pEVar7 + 0x18);
      if ((int)((uint)(byte)pEVar7[0x22] << 0x1b) < 0) {
        pcVar6 = *(code **)(*piVar5 + 0x18);
        uVar1 = (**(code **)(*(int *)param_2 + 8))(param_2,*(undefined4 *)(param_1 + 0x2c));
        piVar5 = (int *)(*pcVar6)(piVar5,uVar1);
        piVar2 = *(int **)(pEVar7 + 0x18);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        local_1c = *(int *)(param_1 + 0x14);
      }
      std::
      _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
      ::erase((_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
               *)this,&local_1c);
      return piVar5;
    }
  }
  return (int *)0x0;
}
