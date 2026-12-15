// 功能：检查 XML 解析器是否到达文档结束状态，正常结束返回0否则返回-5。
// 名称：yxml_eof
// 地址：0x52584
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 yxml_eof(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c) == 0x2a) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
