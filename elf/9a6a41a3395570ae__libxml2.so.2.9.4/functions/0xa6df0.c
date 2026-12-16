// 功能：实现 xmlSchemaValidateFacet：检查条件或比较数据并返回判断结果；调用 FUN_000a6a44，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateFacet
// 地址：0xa6df0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateFacet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_4 != (undefined4 *)0x0) {
    uVar1 = FUN_000a6a44(param_2,0,*param_4,param_3,param_4,0);
    return uVar1;
  }
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000a6a44(param_2,0,*(undefined4 *)(param_1 + 0x58),param_3,0,0);
  }
  return uVar1;
}
