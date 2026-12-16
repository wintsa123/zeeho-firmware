// 功能：处理 PacPullPbInd。
// 名称：handlePacPullPbInd
// 地址：0x13a39c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013a3c6) */

void handlePacPullPbInd(int param_1)

{
  vcard_handle_data(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 4),
                    *(undefined2 *)(param_1 + 2));
  return;
}
