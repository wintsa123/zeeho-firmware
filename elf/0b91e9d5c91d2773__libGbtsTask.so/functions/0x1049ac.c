// 功能：实现 hid_handle_pos_ex：解析输入并执行相应处理流程；调用 FUN_00102b58、__stack_chk_fail，操作全局量 DAT_0047a838、DAT_0047a83c，根据条件分支处理。
// 名称：hid_handle_pos_ex
// 地址：0x1049ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_handle_pos_ex(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 == 0x30) {
      DAT_0047a83c = 0;
      FUN_00102b58(0,0,0);
      FUN_00102b58(0,param_3,param_4);
    }
    else if (param_1 == 0x31) {
      FUN_00102b58(1,param_3,param_4);
    }
    uVar2 = 0;
    DAT_0047a83c = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
