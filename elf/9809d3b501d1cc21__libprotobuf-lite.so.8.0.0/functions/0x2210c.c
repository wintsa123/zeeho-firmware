// 功能：实现 WriteMessageMaybeToArray：输出日志或调试信息；调用 google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray、io::CodedOutputStream::WriteVarint32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteMessageMaybeToArray
// 地址：0x2210c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(int,
   google::protobuf::MessageLite const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray
               (int param_1,MessageLite *param_2,CodedOutputStream *param_3)

{
  uint uVar1;
  int iVar2;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  uVar1 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
  io::CodedOutputStream::WriteVarint32(param_3,uVar1);
  if ((int)uVar1 <= *(int *)(param_3 + 8)) {
    iVar2 = *(int *)(param_3 + 4);
    *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) - uVar1;
    *(uint *)(param_3 + 4) = uVar1 + iVar2;
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0002214c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_2 + 0x2c))(param_2);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0002215a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_2 + 0x28))(param_2,param_3);
  return;
}
