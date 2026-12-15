// 功能：初始化 sdp。
// 名称：init_sdp
// 地址：0x257548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025756a) */

void init_sdp(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  init_SDC();
  init_SDS();
  L2CA_RegisterReq(1,SDP_L2CAP_IFACEQUEUE,1,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
