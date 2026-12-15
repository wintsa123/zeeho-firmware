// 功能：实现 GetMetadata：查询、读取或获取所需数据；调用 google::protobuf::DynamicMessage::GetMetadata，返回处理结果。
// 名称：GetMetadata
// 地址：0x8175c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::GetMetadata() const */

void google::protobuf::DynamicMessage::GetMetadata(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x20);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x18);
  in_r0[1] = uVar1;
  return;
}
