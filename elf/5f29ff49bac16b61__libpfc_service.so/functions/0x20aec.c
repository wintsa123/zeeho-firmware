// 功能：实现 pfc_check_ecos_timeout：执行同步、等待或加解锁操作；调用 spplfctrl::PlatformControl::pfc_check_ecos_timeout、IPC_FunctionCall，返回处理结果。
// 名称：pfc_check_ecos_timeout
// 地址：0x20aec
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_check_ecos_timeout() */

void spplfctrl::PlatformControl::pfc_check_ecos_timeout(void)

{
  undefined4 in_r1;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined4 local_10;

  _local_14 = CONCAT22((short)((uint)in_r1 >> 0x10),0x6003);
  local_10 = 0;
  IPC_FunctionCall(0xf,&local_14,0xc);
  return;
}
