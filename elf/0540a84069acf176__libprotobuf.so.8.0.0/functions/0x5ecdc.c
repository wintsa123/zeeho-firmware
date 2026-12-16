// 功能：实现 IsStructurallyValidUTF8：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::IsStructurallyValidUTF8、UTF8GenericScanFastAscii，操作全局量 DAT_000c1350、DAT_000beb70，根据条件分支处理，返回处理结果。
// 名称：IsStructurallyValidUTF8
// 地址：0x5ecdc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::IsStructurallyValidUTF8(char const*, int) */

bool google::protobuf::internal::IsStructurallyValidUTF8(char *param_1,int param_2)

{
  int local_14 [2];

  if (DAT_000c1350 == '\0') {
    return true;
  }
  local_14[0] = 0;
  UTF8GenericScanFastAscii((UTF8StateMachineObj *)&DAT_000beb70,param_1,param_2,local_14);
  return local_14[0] == param_2;
}
