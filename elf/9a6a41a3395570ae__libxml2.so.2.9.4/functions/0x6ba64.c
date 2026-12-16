// 功能：实现 xmlXPathFalseFunction：处理相关业务逻辑；调用 xmlXPathErr、FUN_0006b9c8、valuePush，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFalseFunction
// 地址：0x6ba64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFalseFunction(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  uVar1 = FUN_0006b9c8(*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar1);
  return;
}
