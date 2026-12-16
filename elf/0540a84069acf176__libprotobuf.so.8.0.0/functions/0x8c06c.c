// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::Print、PrintField、PrintUnknownFields、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Print
// 地址：0x8c06c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::Print(google::protobuf::Message const&,
   google::protobuf::TextFormat::Printer::TextGenerator&) const */

void __thiscall
google::protobuf::TextFormat::Printer::Print(Printer *this,Message *param_1,TextGenerator *param_2)

{
  UnknownFieldSet *pUVar1;
  Reflection *pRVar2;
  code *pcVar3;
  uint uVar4;
  void *local_2c;
  Reflection *local_28;
  undefined4 uStack_24;

  pcVar3 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar3 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(&local_2c);
    pRVar2 = local_28;
  }
  else {
    pRVar2 = (Reflection *)(*pcVar3)(param_1);
  }
  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  uStack_24 = 0;
  (**(code **)(*(int *)pRVar2 + 0x30))(pRVar2,param_1,&local_2c);
  if (local_2c != local_28) {
    uVar4 = 0;
    do {
      PrintField(this,param_1,pRVar2,*(FieldDescriptor **)((int)local_2c + uVar4 * 4),param_2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)local_28 - (int)local_2c >> 2));
  }
  pUVar1 = (UnknownFieldSet *)(**(code **)(*(int *)pRVar2 + 8))(pRVar2,param_1);
  PrintUnknownFields(this,pUVar1,param_2);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  return;
}
