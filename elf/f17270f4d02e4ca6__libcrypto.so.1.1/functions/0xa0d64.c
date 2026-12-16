// 功能：实现 COMP_CTX_get_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：COMP_CTX_get_type
// 地址：0xa0d64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 COMP_CTX_get_type(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
