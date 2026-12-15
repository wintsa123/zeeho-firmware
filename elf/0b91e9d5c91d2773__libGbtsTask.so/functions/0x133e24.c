// 功能：实现 gap_get_passkey：查询、读取或获取所需数据；调用 read_passkey、ap_get_default_pin_code、strcpy、__stack_chk_fail，根据条件分支处理。
// 名称：gap_get_passkey
// 地址：0x133e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_get_passkey(void)

{
  int iVar1;
  int iVar2;
  char *__src;

  iVar1 = __stack_chk_guard;
  iVar2 = read_passkey(defGlobalPin,0x10);
  if (iVar2 == 0) {
    __src = (char *)ap_get_default_pin_code();
    strcpy(defGlobalPin,__src);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(defGlobalPin);
  }
  return;
}
