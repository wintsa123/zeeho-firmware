// 功能：实现 ConsumeSignedInteger：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeSignedInteger、TryConsume、ConsumeInteger64，根据条件分支处理，返回处理结果。
// 名称：ConsumeSignedInteger
// 地址：0x9961c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeSignedInteger(int*, char const*) */

undefined4 google::protobuf::compiler::Parser::ConsumeSignedInteger(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar3 = TryConsume((char *)param_1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    iVar1 = ConsumeInteger64(CONCAT44(uVar2,param_1),(ulonglong *)0x7fffffff,(char *)0x0);
  }
  else {
    iVar1 = ConsumeInteger64(CONCAT44(uVar2,param_1),(ulonglong *)0x80000000,(char *)0x0);
  }
  if (iVar1 == 0) {
    return 0;
  }
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  return 1;
}
