// 功能：实现 ap_on_at_command：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a7a4、LAB_000f01ea，根据条件分支处理，包含循环遍历。
// 名称：ap_on_at_command
// 地址：0xf019c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_on_at_command(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (0 < DAT_0047a7a4) {
    iVar3 = 0;
    iVar4 = 0;
LAB_000f01ea:
    do {
      if (*(code **)(arry_app_callback + iVar3) == (code *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe350);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x1d4;
          if (DAT_0047a7a4 <= iVar4) break;
          goto LAB_000f01ea;
        }
      }
      else {
        (**(code **)(arry_app_callback + iVar3))(param_1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x1d4;
    } while (iVar4 < DAT_0047a7a4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
