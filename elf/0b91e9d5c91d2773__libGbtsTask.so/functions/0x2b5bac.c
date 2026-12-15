// 功能：实现 CsrMblkReadHead16：查询、读取或获取所需数据；调用 CsrMblkReadHead、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkReadHead16
// 地址：0x2b5bac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkReadHead16(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar2 = CsrMblkReadHead(param_1,auStack_18,2);
  iVar1 = __stack_chk_guard;
  if (iVar2 == 2) {
    *param_2 = (short)auStack_18;
  }
  if (local_14 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 2);
  }
  return;
}
