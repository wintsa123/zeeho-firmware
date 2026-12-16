// 功能：实现 SSL_SESSION_get0_alpn_selected：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x144、0x140。
// 名称：SSL_SESSION_get0_alpn_selected
// 地址：0x3a5e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_SESSION_get0_alpn_selected(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x144);
  *param_2 = *(undefined4 *)(param_1 + 0x140);
  *param_3 = uVar1;
  return;
}
