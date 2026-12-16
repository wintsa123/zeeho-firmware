// 功能：实现 hid_handle_pos：解析输入并执行相应处理流程；调用 trans、FUN_00102b58、__stack_chk_fail，操作全局量 DAT_0047a838、DAT_0047a840，根据条件分支处理。
// 名称：hid_handle_pos
// 地址：0x1048cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_handle_pos(int param_1,short param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  short local_24;
  short local_22 [3];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24 = param_3;
  local_22[0] = param_2;
  if (DAT_0047a838 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    trans(local_22,&local_24);
    if (param_1 == 0) {
      DAT_0047a840 = 0;
      DAT_0047a83e = 0;
      FUN_00102b58(0,0,0);
      FUN_00102b58(0,0xfffff880);
      uVar1 = 0;
    }
    else {
      if (DAT_0047a83c == '\0') {
        uVar2 = FUN_00102b58(0,(int)(short)(local_22[0] - DAT_0047a840),
                             (int)(short)(local_24 - DAT_0047a83e));
        uVar1 = FUN_00102b58(1,0,0);
        uVar1 = uVar1 | uVar2;
      }
      else {
        FUN_00102b58(1,(int)(short)(local_22[0] - DAT_0047a840),
                     (int)(short)(local_24 - DAT_0047a83e));
        uVar1 = 0;
      }
      DAT_0047a840 = local_22[0];
      DAT_0047a83e = local_24;
    }
    DAT_0047a83c = (char)param_1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
