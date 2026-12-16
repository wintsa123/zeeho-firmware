// 功能：实现 BleDeinit：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、free、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BleDeinit
// 地址：0x1b66c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleDeinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleDeinit");
  }
  if (ble_param._36_4_ != 0) {
    free((void *)ble_param._36_4_);
  }
  ble_param._0_4_ = 0;
  ble_param._4_4_ = 0;
  ble_param._8_4_ = 0;
  ble_param._12_4_ = 0;
  ble_param._16_4_ = 0;
  ble_param._20_4_ = 0;
  ble_param._24_4_ = 0;
  ble_param._28_4_ = 0;
  ble_param._32_4_ = 0;
  ble_param._36_4_ = 0;
  ble_param._40_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
