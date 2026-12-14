// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ReflectionOps::Clear、UnknownFieldSet::ClearFallback、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Clear
// 地址：0x89bdc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ReflectionOps::Clear(google::protobuf::Message*) */

void google::protobuf::internal::ReflectionOps::Clear(Message *param_1)

{
  UnknownFieldSet *this;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  void *local_24;
  int *local_20;
  undefined4 uStack_1c;

  pcVar2 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar2 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(&local_24,param_1);
    piVar1 = local_20;
  }
  else {
    piVar1 = (int *)(*pcVar2)();
  }
  local_24 = (void *)0x0;
  local_20 = (void *)0x0;
  uStack_1c = 0;
  (**(code **)(*piVar1 + 0x30))(piVar1,param_1,&local_24);
  if (local_20 != local_24) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,*(undefined4 *)((int)local_24 + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)local_20 - (int)local_24 >> 2));
  }
  this = (UnknownFieldSet *)(**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  if (*(int *)this != 0) {
    UnknownFieldSet::ClearFallback(this);
  }
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}
