// 功能：实现 conf_ssl_get_cmd：查询、读取或获取所需数据；读写参数对象字段。
// 名称：conf_ssl_get_cmd
// 地址：0xa3250
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void conf_ssl_get_cmd(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = *(undefined4 *)(param_1 + param_2 * 8);
  *param_4 = *(undefined4 *)(param_1 + param_2 * 8 + 4);
  return;
}
