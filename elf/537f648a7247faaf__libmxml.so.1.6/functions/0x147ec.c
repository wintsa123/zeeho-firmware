// 功能：实现 mxmlIndexGetCount：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlIndexGetCount
// 地址：0x147ec
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexGetCount(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
