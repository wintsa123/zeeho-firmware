// 功能：实现 EC_KEY_METHOD_get_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_METHOD_get_init
// 地址：0xc9458
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_get_init
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x10);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 0x14);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(param_1 + 0x18);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = *(undefined4 *)(param_1 + 0x1c);
  }
  return;
}
