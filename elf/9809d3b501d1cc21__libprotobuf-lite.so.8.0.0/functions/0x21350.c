// 功能：实现 AppendPartialToString：设置、写入或发送数据；调用 google::protobuf::MessageLite::AppendPartialToString、std::__cxx11::string::resize、FUN_00020f50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AppendPartialToString
// 地址：0x21350
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::AppendPartialToString(std::__cxx11::string*) const */

undefined4 __thiscall
google::protobuf::MessageLite::AppendPartialToString(MessageLite *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = (**(code **)(*(int *)this + 0x24))();
  std::__cxx11::string::resize((uint)param_1,(char)iVar4 + (char)iVar1);
  iVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = *(int *)param_1;
  }
  iVar3 = iVar3 + iVar4;
  iVar4 = (**(code **)(*(int *)this + 0x2c))(this,iVar3);
  iVar4 = iVar4 - iVar3;
  if (iVar4 != iVar1) {
    uVar2 = (**(code **)(*(int *)this + 0x24))(this);
    FUN_00020f50(iVar1,uVar2,iVar4);
  }
  return 1;
}
