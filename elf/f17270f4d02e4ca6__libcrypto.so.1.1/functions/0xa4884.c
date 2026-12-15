// 功能：实现 SCT_get0_extensions：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：SCT_get0_extensions
// 地址：0xa4884
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get0_extensions(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *param_2 = *(undefined4 *)(param_1 + 0x20);
  return uVar1;
}
