// 功能：实现 sdp_uint32_w：处理相关业务逻辑；调用 sdp_uint16_w、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sdp_uint32_w
// 地址：0x256f30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_uint32_w(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sdp_uint16_w(param_1,param_2,param_3 >> 0x10);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sdp_uint16_w(param_1,param_2 + 2U & 0xffff,param_3 & 0xffff);
  return;
}
