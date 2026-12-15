// 功能：实现 BTSrv_isEnabled：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，操作全局量 DAT_0003e458，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_isEnabled
// 地址：0x1a0b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isEnabled(undefined1 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = DAT_0003e458;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
