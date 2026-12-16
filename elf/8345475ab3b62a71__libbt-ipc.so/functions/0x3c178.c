// 功能：蓝牙开关控制命令：查询时输出上电状态；参数为 0/1 时设置 theAPP[0x32] 并调用 app_reset_state(0x8000) 或 app_set_state 开关蓝牙，未上电查询返回 0x53。
// 名称：FUN_0003c178
// 地址：0x3c178
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c178(char *param_1,int param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;

  iVar1 = app_is_powered_on();
  if (iVar1 == 0) {
    return 0x53;
  }
  if ((param_2 != 1) || (bVar2 = *param_1 - 0x30, 1 < bVar2)) {
    uVar3 = *(undefined4 *)(uartCmdLineTable + (param_3 & 0xffff7fff) * 0xc + 4);
    iVar1 = app_get_state(0x8000);
    UPRINT("\r\n%s=%u\r\n",uVar3,iVar1 != 0);
    return 0x50;
  }
  theAPP[0x32] = '\x01' - bVar2;
  if (bVar2 == 0) {
    app_reset_state(0x8000);
    return 0x50;
  }
  app_set_state();
  return 0x50;
}
