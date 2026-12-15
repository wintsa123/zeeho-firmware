// 功能：实现 xmlSchemaValidateFacet：检查条件或比较数据并返回判断结果；调用 FUN_0008dbbe，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateFacet
// 地址：0x8de96
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateFacet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_4 == (undefined4 *)0x0) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x58);
  }
  else {
    uVar1 = *param_4;
  }
  uVar1 = FUN_0008dbbe(param_2,0,uVar1,param_3,param_4,0,param_3);
  return uVar1;
}
