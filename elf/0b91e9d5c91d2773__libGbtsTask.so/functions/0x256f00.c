// 功能：实现 sdp_uint16_w：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sdp_uint16_w
// 地址：0x256f00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_uint16_w(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(char *)(param_1 + param_2) = (char)((uint)param_3 >> 8);
  *(char *)(param_1 + param_2 + 1) = (char)param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
