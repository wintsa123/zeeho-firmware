// 功能：实现 xmlTextWriterEndDTD：处理相关业务逻辑；调用 FUN_000bb840，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterEndDTD
// 地址：0xbb904
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterEndDTD(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_000bb840();
  return uVar1;
}
