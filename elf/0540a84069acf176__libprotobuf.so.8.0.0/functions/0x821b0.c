// 功能：实现 GetMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::GetMessage，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetMessage
// 地址：0x821b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetMessage(int, google::protobuf::Descriptor const*,
   google::protobuf::MessageFactory*) const */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::GetMessage
          (ExtensionSet *this,int param_1,Descriptor *param_2,MessageFactory *param_3)

{
  undefined4 uVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  ExtensionSet *pEVar5;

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
    if (((this + 4 != pEVar5) && (*(int *)(pEVar5 + 0x10) <= param_1)) &&
       (-1 < (int)((uint)(byte)pEVar5[0x22] << 0x1f))) {
      if ((int)((uint)(byte)pEVar5[0x22] << 0x1b) < 0) {
        piVar4 = *(int **)(pEVar5 + 0x18);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 0xc);
        uVar1 = (**(code **)(*(int *)param_3 + 8))(param_3,param_2);
                    /* WARNING: Could not recover jumptable at 0x0008220e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)(piVar4,uVar1);
        return uVar1;
      }
      return *(undefined4 *)(pEVar5 + 0x18);
    }
  }
  uVar1 = (**(code **)(*(int *)param_3 + 8))();
  return uVar1;
}
