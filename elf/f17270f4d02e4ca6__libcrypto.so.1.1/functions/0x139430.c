// 功能：实现 RSA_get0_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：RSA_get0_key
// 地址：0x139430
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_get0_key(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x14);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x18);
    }
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x14);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x18);
  return;
}
