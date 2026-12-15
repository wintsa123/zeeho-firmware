// 功能：实现 CsrBtMblkReadHead16：查询、读取或获取所需数据；调用 CsrMblkReadHead、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMblkReadHead16
// 地址：0x28bca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMblkReadHead16(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrMblkReadHead(param_1,&local_18,2);
  if (iVar1 == 2) {
    *param_2 = CONCAT11(local_17,local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 2);
  }
  return;
}
