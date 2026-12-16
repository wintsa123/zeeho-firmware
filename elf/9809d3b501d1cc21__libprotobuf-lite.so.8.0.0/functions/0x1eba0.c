// 功能：实现 ReleaseMessage：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::ReleaseMessage、erase，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ReleaseMessage
// 地址：0x1eba0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ReleaseMessage(int, google::protobuf::MessageLite
   const&) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ReleaseMessage
          (ExtensionSet *this,int param_1,MessageLite *param_2)

{
  int *piVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  undefined4 uVar4;
  ExtensionSet *pEVar5;
  int local_14;

  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = *(ExtensionSet **)(this + 8);
    pEVar5 = this + 4;
    do {
      if (*(int *)(pEVar2 + 0x10) < param_1) {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
        pEVar5 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ExtensionSet *)0x0);
    if ((this + 4 != pEVar5) && (*(int *)(pEVar5 + 0x10) <= param_1)) {
      local_14 = param_1;
      if ((int)((uint)(byte)pEVar5[0x22] << 0x1b) < 0) {
        uVar4 = (**(code **)(**(int **)(pEVar5 + 0x18) + 0x18))(*(int **)(pEVar5 + 0x18),param_2);
        piVar1 = *(int **)(pEVar5 + 0x18);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
      }
      else {
        uVar4 = *(undefined4 *)(pEVar5 + 0x18);
      }
      std::
      _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
      ::erase((_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
               *)this,&local_14);
      return uVar4;
    }
  }
  return 0;
}
