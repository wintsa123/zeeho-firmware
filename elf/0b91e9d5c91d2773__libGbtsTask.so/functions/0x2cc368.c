// 功能：实现 gattAdvertiseParamHasCb：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、send_hci_le_set_advertising_parameters、__stack_chk_fail，使用字符串 "gattAdvertiseParamHasCb gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattAdvertiseParamHasCb
// 地址：0x2cc368
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseParamHasCb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"gattAdvertiseParamHasCb gattid:%x",
                        *(undefined4 *)(gattDataInst._0_4_ + 0x18));
  }
  DAT_00478648 = (undefined2)param_3;
  DAT_0047864a = (undefined2)param_2;
  send_hci_le_set_advertising_parameters((undefined1)g_adv_type,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
