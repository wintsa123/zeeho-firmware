// 功能：实现 WebRtcSpl_GetHanningWindow：查询、读取或获取所需数据；调用 WebRtcSpl_DivW32W16，操作全局量 DAT_00044660，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_GetHanningWindow
// 地址：0x27ebc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_GetHanningWindow(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = WebRtcSpl_DivW32W16(0x40000000);
  iVar3 = -0x200000;
  if (0x200 < param_2) {
    iVar3 = -0x100000;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = iVar3 + iVar1;
    *(undefined2 *)(param_1 + iVar2 * 2) = *(undefined2 *)(&DAT_00044660 + (iVar3 >> 0x16) * 2);
  }
  return;
}
