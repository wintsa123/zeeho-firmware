// 功能：实现 MutableMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::MutableMessage、MaybeNewExtension，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MutableMessage
// 地址：0x82218
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MutableMessage(google::protobuf::FieldDescriptor
   const*, google::protobuf::MessageFactory*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::MutableMessage
          (ExtensionSet *this,FieldDescriptor *param_1,MessageFactory *param_2)

{
  Extension EVar1;
  Extension *pEVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  Extension *local_14;

  iVar3 = MaybeNewExtension(this,*(int *)(param_1 + 0x14),param_1,&local_14);
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    local_14[9] = (Extension)0x0;
    local_14[8] = SUB41(uVar4,0);
    iVar3 = *(int *)param_2;
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    local_14[0xb] = (Extension)0x0;
    piVar6 = (int *)(**(code **)(iVar3 + 8))(param_2,uVar4);
    pEVar2 = local_14;
    pcVar5 = *(code **)(*piVar6 + 0xc);
    local_14[10] = (Extension)((byte)local_14[10] & 0xf);
    uVar4 = (*pcVar5)();
    *(undefined4 *)pEVar2 = uVar4;
    local_14[10] = (Extension)((byte)local_14[10] & 0xf0);
    return *(undefined4 *)local_14;
  }
  EVar1 = local_14[10];
  local_14[10] = SUB41((byte)EVar1 & 0xfffffff0,0);
  if ((int)(((byte)EVar1 & 0xfffffff0) << 0x1b) < 0) {
    piVar6 = *(int **)local_14;
    pcVar5 = *(code **)(*piVar6 + 0x10);
    uVar4 = (**(code **)(*(int *)param_2 + 8))(param_2,*(undefined4 *)(param_1 + 0x2c));
    uVar4 = (*pcVar5)(piVar6,uVar4);
    return uVar4;
  }
  return *(undefined4 *)local_14;
}
