// 功能：实现 sdp_uint32_r：处理相关业务逻辑；调用 sdp_uint16_r、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sdp_uint32_r
// 地址：0x256ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_uint32_r(undefined4 param_1,short param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = sdp_uint16_r();
  uVar3 = sdp_uint16_r(param_1,param_2 + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3 | iVar2 << 0x10);
  }
  return;
}
