// 功能：实现 DSA_get0_pqg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：DSA_get0_pqg
// 地址：0xaf91c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DSA_get0_pqg(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0xc);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x10);
    }
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x10);
  return;
}
