// 功能：实现 ComputeUnknownMessageSetItemsSize：输出日志或调试信息；调用 google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize、io::CodedOutputStream::VarintSize32Fallback，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ComputeUnknownMessageSetItemsSize
// 地址：0x9247c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize(google::protobuf::UnknownFieldSet
   const&) */

int google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize
              (UnknownFieldSet *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar3 = *(int **)param_1;
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar4 = 0;
    iVar6 = 0;
    do {
      iVar2 = *piVar3;
      iVar5 = iVar2 + iVar4 * 0x10;
      if (piVar3[1] - iVar2 >> 4 <= iVar4) {
        return iVar6;
      }
      if (*(byte *)(iVar5 + 3) >> 5 == 3) {
        iVar7 = 1;
        uVar1 = *(uint *)(iVar2 + iVar4 * 0x10) & 0x1fffffff;
        if (0x7f < uVar1) {
          iVar7 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        }
        iVar2 = 1;
        uVar1 = *(uint *)(*(int *)(iVar5 + 8) + 4);
        if (0x7f < uVar1) {
          iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        }
        piVar3 = *(int **)param_1;
        iVar6 = iVar6 + 4 + iVar7 + iVar2 + uVar1;
      }
      iVar4 = iVar4 + 1;
    } while (piVar3 != (int *)0x0);
  }
  return iVar6;
}
