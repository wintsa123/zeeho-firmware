// 功能：实现 ComputeUnknownFieldsSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize、io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64，操作全局量 LAB_00092348，按多分支选择处理路径，包含循环遍历。
// 名称：ComputeUnknownFieldsSize
// 地址：0x92338
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(google::protobuf::UnknownFieldSet
   const&) */

int google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(UnknownFieldSet *param_1)

{
  uint uVar1;
  int *piVar2;
  int *extraout_r2;
  uint uVar3;
  int iVar4;
  uint extraout_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  piVar2 = *(int **)param_1;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar5 = 0;
  iVar7 = 0;
LAB_00092348:
  do {
    iVar6 = *piVar2;
    if (piVar2[1] - iVar6 >> 4 <= iVar5) {
      return iVar7;
    }
    iVar8 = iVar5 * 0x10;
    iVar9 = iVar6 + iVar8;
    uVar3 = (uint)(*(byte *)(iVar9 + 3) >> 5);
    switch(uVar3) {
    case 0:
      uVar1 = *(int *)(iVar6 + iVar8) * 8;
      if (uVar1 < 0x80) {
        iVar6 = 1;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        piVar2 = extraout_r2;
        uVar3 = extraout_r3;
      }
      iVar8 = io::CodedOutputStream::VarintSize64
                        (*(CodedOutputStream **)(iVar9 + 8),CONCAT44(uVar3,piVar2));
      piVar2 = *(int **)param_1;
      iVar7 = iVar7 + iVar6 + iVar8;
      break;
    case 1:
      uVar3 = *(int *)(iVar6 + iVar8) << 3 | 5;
      if (uVar3 < 0x80) {
        iVar7 = iVar7 + 5;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        piVar2 = *(int **)param_1;
        iVar7 = iVar7 + iVar6 + 4;
      }
      break;
    case 2:
      uVar3 = *(int *)(iVar6 + iVar8) << 3 | 1;
      if (uVar3 < 0x80) {
        iVar7 = iVar7 + 9;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        piVar2 = *(int **)param_1;
        iVar7 = iVar7 + iVar6 + 8;
      }
      break;
    case 3:
      uVar3 = *(int *)(iVar6 + iVar8) << 3 | 2;
      if (uVar3 < 0x80) {
        iVar6 = 1;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar3 = *(uint *)(*(int *)(iVar9 + 8) + 4);
      if (uVar3 < 0x80) {
        piVar2 = *(int **)param_1;
        iVar7 = iVar6 + iVar7 + 1 + uVar3;
      }
      else {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        piVar2 = *(int **)param_1;
        iVar7 = iVar8 + iVar6 + iVar7 + *(int *)(*(int *)(iVar9 + 8) + 4);
      }
      break;
    case 4:
      goto switchD_00092366_caseD_4;
    }
    iVar5 = iVar5 + 1;
    if (piVar2 == (int *)0x0) {
      return iVar7;
    }
  } while( true );
switchD_00092366_caseD_4:
  uVar3 = *(int *)(iVar6 + iVar8) << 3 | 3;
  if (uVar3 < 0x80) {
    iVar4 = 1;
  }
  else {
    iVar4 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
  }
  iVar9 = ComputeUnknownFieldsSize(*(UnknownFieldSet **)(iVar9 + 8));
  uVar3 = *(int *)(iVar6 + iVar8) << 3 | 4;
  if (uVar3 < 0x80) {
    iVar6 = 1;
    piVar2 = *(int **)param_1;
  }
  else {
    iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
    piVar2 = *(int **)param_1;
  }
  iVar7 = iVar7 + iVar4 + iVar9 + iVar6;
  iVar5 = iVar5 + 1;
  if (piVar2 == (int *)0x0) {
    return iVar7;
  }
  goto LAB_00092348;
}
