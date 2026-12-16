// 功能：实现 xmlDictSetLimit：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDictSetLimit
// 地址：0xb68c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDictSetLimit(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return uVar1;
}
