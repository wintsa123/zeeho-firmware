// 功能：实现 rtw_action_frame_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。
// 名称：rtw_action_frame_parse
// 地址：0x26588
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_action_frame_parse(ushort *param_1,undefined4 param_2,char *param_3,undefined1 *param_4)

{
  undefined1 uVar1;

  if ((*param_1 & 0xfc) != 0xd0) {
    return 0;
  }
  if ((char)param_1[0xc] == '\x7f') {
    uVar1 = 0x22;
  }
  else {
    uVar1 = *(undefined1 *)((int)param_1 + 0x19);
  }
  if (param_3 != (char *)0x0) {
    *param_3 = (char)param_1[0xc];
  }
  if (param_4 == (undefined1 *)0x0) {
    return 1;
  }
  *param_4 = uVar1;
  return 1;
}
