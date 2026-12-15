// 功能：实现 rfc_create_address_field：初始化、分配或创建对象并建立所需关联；调用 rfc_calc_crbit、__stack_chk_fail，根据条件分支处理。
// 名称：rfc_create_address_field
// 地址：0x27d794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_create_address_field(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;

  iVar1 = __stack_chk_guard;
  cVar2 = rfc_calc_crbit(param_2,param_3,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 << 2 | cVar2 << 1 | 1);
  }
  return;
}
