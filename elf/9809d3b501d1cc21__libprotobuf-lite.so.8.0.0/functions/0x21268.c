// 功能：实现 SerializePartialToCodedStream：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializePartialToCodedStream、FUN_00020f50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SerializePartialToCodedStream
// 地址：0x21268
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializePartialToCodedStream(google::protobuf::io::CodedOutputStream*)
   const */

undefined4 __thiscall
google::protobuf::MessageLite::SerializePartialToCodedStream
          (MessageLite *this,CodedOutputStream *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = (**(code **)(*(int *)this + 0x24))();
  iVar3 = *(int *)(param_1 + 8);
  if (iVar1 <= iVar3) {
    iVar4 = *(int *)(param_1 + 4);
    iVar3 = iVar3 - iVar1;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 4) = iVar4 + iVar1;
    if (iVar4 != 0) {
      iVar3 = (**(code **)(*(int *)this + 0x2c))(this,iVar4);
      if (iVar3 - iVar4 == iVar1) {
        return 1;
      }
      uVar2 = (**(code **)(*(int *)this + 0x24))(this);
      FUN_00020f50(iVar1,uVar2,iVar3 - iVar4);
      return 1;
    }
  }
  iVar4 = *(int *)(param_1 + 0xc);
  (**(code **)(*(int *)this + 0x28))(this,param_1);
  if (param_1[0x10] != (CodedOutputStream)0x0) {
    return 0;
  }
  iVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) - (iVar4 - iVar3);
  if (iVar3 == iVar1) {
    return 1;
  }
  uVar2 = (**(code **)(*(int *)this + 0x24))(this);
  FUN_00020f50(iVar1,uVar2,iVar3);
  return 1;
}
