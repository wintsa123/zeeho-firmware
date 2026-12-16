// 功能：实现 xmlSchemaValidateLengthFacet：检查条件或比较数据并返回判断结果；调用 FUN_000a1e54，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateLengthFacet
// 地址：0xa6dc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateLengthFacet
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000a1e54(param_2,*(undefined4 *)(param_1 + 0x58),param_3,param_4,param_5,0);
  }
  return uVar1;
}
