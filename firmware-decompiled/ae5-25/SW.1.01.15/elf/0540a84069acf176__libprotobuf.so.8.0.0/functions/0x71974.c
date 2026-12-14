// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64、UninterpretedOption_NamePart::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，操作全局量 LAB_0…
// 名称：ByteSize
// 地址：0x71974
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::ByteSize() const */

int google::protobuf::UninterpretedOption::ByteSize(void)

{
  int in_r0;
  uint uVar1;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar2 = *(uint *)(in_r0 + 0x44);
  iVar5 = 0;
  if ((uVar2 & 0x1fe) == 0) goto LAB_000719be;
  iVar5 = 0;
  if ((uVar2 & 2) != 0) {
    iVar5 = *(int *)(in_r0 + 0x18);
    uVar1 = *(uint *)(iVar5 + 4);
    if (uVar1 < 0x80) {
      iVar5 = uVar1 + 2;
    }
    else {
      iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar2 = *(uint *)(in_r0 + 0x44);
      iVar5 = iVar6 + *(int *)(iVar5 + 4) + 1;
      in_r2 = extraout_r2_00;
    }
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar6 = io::CodedOutputStream::VarintSize64
                      (*(CodedOutputStream **)(in_r0 + 0x20),CONCAT44(uVar2,in_r2));
    uVar2 = *(uint *)(in_r0 + 0x44);
    iVar5 = iVar5 + iVar6 + 1;
    in_r2 = extraout_r2;
    if ((int)(uVar2 << 0x1c) < 0) goto LAB_00071a1a;
LAB_0007199e:
    if ((int)(uVar2 << 0x1b) < 0) {
      iVar5 = iVar5 + 9;
    }
  }
  else {
    if (-1 < (int)(uVar2 << 0x1c)) goto LAB_0007199e;
LAB_00071a1a:
    iVar6 = io::CodedOutputStream::VarintSize64
                      (*(CodedOutputStream **)(in_r0 + 0x28),CONCAT44(uVar2,in_r2));
    uVar2 = *(uint *)(in_r0 + 0x44);
    iVar5 = iVar5 + iVar6 + 1;
    if ((int)(uVar2 << 0x1b) < 0) {
      iVar5 = iVar5 + 9;
    }
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    iVar6 = *(int *)(in_r0 + 0x38);
    uVar1 = *(uint *)(iVar6 + 4);
    if (uVar1 < 0x80) {
      iVar5 = iVar5 + uVar1 + 2;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar2 = *(uint *)(in_r0 + 0x44);
      iVar5 = iVar5 + iVar3 + *(int *)(iVar6 + 4) + 1;
    }
  }
  if ((int)(uVar2 << 0x19) < 0) {
    iVar6 = *(int *)(in_r0 + 0x3c);
    uVar2 = *(uint *)(iVar6 + 4);
    if (uVar2 < 0x80) {
      iVar5 = iVar5 + uVar2 + 2;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      iVar5 = iVar5 + iVar3 + *(int *)(iVar6 + 4) + 1;
    }
  }
LAB_000719be:
  iVar5 = iVar5 + *(int *)(in_r0 + 0xc);
  if (0 < *(int *)(in_r0 + 0xc)) {
    iVar6 = 0;
    do {
      uVar2 = UninterpretedOption_NamePart::ByteSize
                        (*(UninterpretedOption_NamePart **)(*(int *)(in_r0 + 8) + iVar6 * 4));
      iVar3 = 1;
      if (0x7f < uVar2) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + uVar2 + iVar3;
    } while (iVar6 < *(int *)(in_r0 + 0xc));
  }
  piVar4 = *(int **)(in_r0 + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar6 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(in_r0 + 4));
    iVar5 = iVar5 + iVar6;
  }
  *(int *)(in_r0 + 0x40) = iVar5;
  return iVar5;
}
