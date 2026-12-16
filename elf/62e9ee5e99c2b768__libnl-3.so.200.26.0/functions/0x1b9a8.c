// 功能：实现 nlmsg_convert：转换、编码或序列化数据；调用 FUN_0001b6ec、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nlmsg_convert
// 地址：0x1b9a8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_convert(size_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0001b6ec(*param_1 + 3 & 0xfffffffc);
  if (iVar1 != 0) {
    memcpy(*(void **)(iVar1 + 0x2c),param_1,*param_1);
  }
  return iVar1;
}
