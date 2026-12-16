// 功能：实现 _dpk_result_reset_8733b：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，读写参数对象字段。
// 名称：_dpk_result_reset_8733b
// 地址：0x10a890
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_result_reset_8733b(int param_1)

{
  *(undefined2 *)(param_1 + 0x5dd2) = 0;
  *(undefined1 *)(param_1 + 0x5e0c) = 0;
  odm_set_bb_reg(param_1,0x1bbc,0x30000000,0);
  *(undefined1 *)(param_1 + 0x5e14) = 0;
  *(undefined2 *)(param_1 + 0x5e1e) = 0;
  *(undefined1 *)(param_1 + 0x5e12) = 0;
  *(undefined1 *)(param_1 + 0x5dd4) = 0;
  *(undefined1 *)(param_1 + 0x5e0e) = 0;
  *(undefined2 *)(param_1 + 0x5e1a) = 0x3a0;
  *(undefined1 *)(param_1 + 0x5e16) = 0x19;
  *(undefined1 *)(param_1 + 0x5e17) = 0;
  *(undefined1 *)(param_1 + 0x5e15) = 0;
  *(undefined2 *)(param_1 + 0x5e20) = 0;
  *(undefined1 *)(param_1 + 0x5e13) = 0;
  *(undefined1 *)(param_1 + 0x5dd5) = 0;
  *(undefined1 *)(param_1 + 0x5e0f) = 0;
  *(undefined2 *)(param_1 + 0x5e1c) = 0x3a0;
  *(undefined1 *)(param_1 + 0x5e18) = 0x19;
  *(undefined1 *)(param_1 + 0x5e19) = 0;
  return;
}
