// 功能：结合服务初始化标志与状态位计算蓝牙服务状态码（0/1/2/3）并输出。
// 名称：BTSrv_getState
// 地址：0x349c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSrv_getState(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (initBTService == 0) {
    uVar1 = 3;
    *param_1 = 3;
  }
  else {
    if ((int)((uint)(ushort)theAPP._4_2_ << 0x1f) < 0) {
      uVar1 = 0;
      if (theAPP[0x30] != '\0') {
        uVar1 = 2;
      }
    }
    else if (theAPP[0x30] == '\0') {
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
    *param_1 = uVar1;
  }
  bw_debug("[IF]\t","%s,%d","BTSrv_getState",uVar1,param_4);
  return 0;
}
