// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::io::Tokenizer::NextChar，根据条件分支处理，返回处理结果。
// 名称：FUN_00095618
// 地址：0x95618
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00095618(Tokenizer *param_1)

{
  undefined4 uVar1;

  if (((byte)param_1[0x58] - 0x30 < 10) || (((byte)param_1[0x58] & 0xffffffdf) - 0x41 < 6)) {
    google::protobuf::io::Tokenizer::NextChar(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
