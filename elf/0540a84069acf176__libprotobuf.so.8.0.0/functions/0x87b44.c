// 功能：实现 StringSpaceUsedExcludingSelf：处理相关业务逻辑；调用 google::protobuf::internal::StringSpaceUsedExcludingSelf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：StringSpaceUsedExcludingSelf
// 地址：0x87b44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::StringSpaceUsedExcludingSelf(std::__cxx11::string const&) */

undefined4 google::protobuf::internal::StringSpaceUsedExcludingSelf(string *param_1)

{
  undefined4 uVar1;
  string *psVar2;
  bool bVar3;
  bool bVar4;

  psVar2 = *(string **)param_1;
  bVar4 = param_1 + 0x18 <= psVar2;
  bVar3 = psVar2 == param_1 + 0x18;
  if (!bVar4 || bVar3) {
    bVar4 = psVar2 <= param_1;
    bVar3 = param_1 == psVar2;
  }
  if (!bVar4 || bVar3) {
    return 0;
  }
  if (psVar2 == param_1 + 8) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
