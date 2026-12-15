// 功能：实现 InitializationErrorString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::Message::InitializationErrorString_abi_cxx11_、FindInitializationErrors、JoinStrings、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：InitializationErrorString[abi:cxx11]
// 地址：0x888f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::InitializationErrorString[abi:cxx11]() const */

void google::protobuf::Message::InitializationErrorString_abi_cxx11_(void)

{
  string *in_r0;
  Message *in_r1;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *local_24;
  void *pvStack_20;
  undefined4 local_1c;

  local_24 = (void *)0x0;
  pvStack_20 = (void *)0x0;
  local_1c = 0;
  FindInitializationErrors(in_r1,(vector *)&local_24);
  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  JoinStrings((vector *)&local_24,", ",in_r0);
  pvVar2 = pvStack_20;
  if (local_24 != pvStack_20) {
    pvVar3 = (void *)((int)local_24 + 8);
    pvVar1 = local_24;
    do {
      if (*(void **)((int)pvVar3 + -8) != pvVar3) {
        operator_delete(*(void **)((int)pvVar3 + -8));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x18);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_24;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}
