// 功能：功能未能确认；通过 *local_c + 0x10 处的函数指针间接调用。
// 名称：SpaceUsed
// 地址：0x88854
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SpaceUsed() const */

void __thiscall google::protobuf::Message::SpaceUsed(Message *this)

{
  code *pcVar1;
  undefined1 auStack_10 [4];
  int *local_c;

  pcVar1 = *(code **)(*(int *)this + 0x48);
  if (pcVar1 == GetReflection) {
    (**(code **)(*(int *)this + 0x4c))(auStack_10,this);
  }
  else {
    local_c = (int *)(*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x00088880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*local_c + 0x10))(local_c,this);
  return;
}
