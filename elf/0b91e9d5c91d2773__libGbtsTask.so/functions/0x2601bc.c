// 功能：实现 DM_SendMessageAMphandle：输出日志或调试信息；调用 block、DM_SendMessage，根据条件分支处理，读写参数对象字段。
// 名称：DM_SendMessageAMphandle
// 地址：0x2601bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002601f4) */

void DM_SendMessageAMphandle(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 2) = am_phandle;
  DM_SendMessage();
  return;
}
