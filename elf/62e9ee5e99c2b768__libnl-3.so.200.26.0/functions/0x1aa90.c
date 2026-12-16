// 功能：实现 nl_cb_err：处理相关业务逻辑；操作全局量 DAT_000343fc，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8。
// 名称：nl_cb_err
// 地址：0x1aa90
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cb_err(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (3 < param_2) {
    return 0xfffffff8;
  }
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x58) = param_3;
    *(undefined4 *)(param_1 + 0x5c) = param_4;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = param_4;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(&DAT_000343fc + param_2 * 4);
  }
  return 0;
}
