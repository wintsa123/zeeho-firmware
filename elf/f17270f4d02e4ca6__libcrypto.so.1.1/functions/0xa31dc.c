// 功能：实现 conf_ssl_get：查询、读取或获取所需数据；操作全局量 DAT_001dc984，读写参数对象字段，返回处理结果。
// 名称：conf_ssl_get
// 地址：0xa31dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 conf_ssl_get(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = DAT_001dc984 + param_1 * 0xc;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  uVar3 = *(undefined4 *)(iVar2 + 8);
  *param_2 = *(undefined4 *)(DAT_001dc984 + param_1 * 0xc);
  *param_3 = uVar3;
  return uVar1;
}
