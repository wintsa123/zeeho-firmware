// 功能：HID Manager 注册 HID 描述符的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTHidMgr_regDesc
// 地址：0x36230
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTHidMgr_regDesc(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTHidMgr_regDesc",in_r3,in_r3);
  return 0;
}
