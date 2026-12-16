// 功能：实现 sm_fixed_cid_unmapped：处理相关业务逻辑；调用 block、sm_pairing_complete，根据条件分支处理，读写参数对象字段。
// 名称：sm_fixed_cid_unmapped
// 地址：0x268f34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00268f6c) */

void sm_fixed_cid_unmapped(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 4) = 0;
  sm_pairing_complete(param_1,8,1);
  return;
}
