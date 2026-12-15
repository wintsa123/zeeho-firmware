// 功能：实现 VarintSize64：检查条件或比较数据并返回判断结果；调用 google::protobuf::io::CodedOutputStream::VarintSize64，根据条件分支处理，返回处理结果。
// 名称：VarintSize64
// 地址：0x23044
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::VarintSize64(unsigned long long) */

undefined4 __thiscall
google::protobuf::io::CodedOutputStream::VarintSize64(CodedOutputStream *this,ulonglong param_1)

{
  undefined4 uVar1;
  uint in_r1;

  if (in_r1 < 8) {
    if (in_r1 == 0 && this < (CodedOutputStream *)0x80) {
      return 1;
    }
    if (in_r1 == 0 && this < (CodedOutputStream *)0x4000) {
      return 2;
    }
    if (in_r1 == 0 && this < (CodedOutputStream *)0x200000) {
      return 3;
    }
    if (in_r1 == 0 && this < (CodedOutputStream *)0x10000000) {
      uVar1 = 4;
    }
    else {
      uVar1 = 5;
    }
    return uVar1;
  }
  if (in_r1 < 0x400) {
    return 6;
  }
  if (in_r1 < 0x20000) {
    return 7;
  }
  if (in_r1 < 0x1000000) {
    return 8;
  }
  if ((int)in_r1 < 0) {
    uVar1 = 10;
  }
  else {
    uVar1 = 9;
  }
  return uVar1;
}
