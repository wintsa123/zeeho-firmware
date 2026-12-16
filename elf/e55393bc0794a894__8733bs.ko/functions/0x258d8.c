// 功能：实现 rtw_get_p2p_attr_content：查询、读取或获取所需数据；调用 rtw_get_p2p_attr、_rtw_memcpy，根据条件分支处理，返回处理结果。
// 名称：rtw_get_p2p_attr_content
// 地址：0x258d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_p2p_attr_content(void)

{
  int iVar1;
  int in_r3;
  uint *in_stack_00000000;
  uint *puVar2;
  uint local_14;

  puVar2 = &local_14;
  iVar1 = rtw_get_p2p_attr();
  if ((iVar1 == 0) || (local_14 == 0)) {
    iVar1 = 0;
    if (in_stack_00000000 != (uint *)0x0) {
      iVar1 = 0;
      *in_stack_00000000 = 0;
    }
  }
  else {
    if (in_stack_00000000 == (uint *)0x0) {
      if (in_r3 != 0) {
        _rtw_memcpy(in_r3,iVar1 + 3,1,local_14,puVar2);
      }
    }
    else if (in_r3 == 0) {
      *in_stack_00000000 = local_14 - 3;
    }
    else {
      if (local_14 - 3 < *in_stack_00000000) {
        local_14 = local_14 - 3;
        *in_stack_00000000 = local_14;
      }
      _rtw_memcpy(in_r3,iVar1 + 3,*in_stack_00000000,local_14,puVar2);
    }
    iVar1 = iVar1 + 3;
  }
  return iVar1;
}
