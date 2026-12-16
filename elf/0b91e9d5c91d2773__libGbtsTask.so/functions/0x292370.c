// 功能：实现 CsrDirGetCurrentWorkingDir：查询、读取或获取所需数据；调用 getcwd、CsrStrDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrDirGetCurrentWorkingDir
// 地址：0x292370
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirGetCurrentWorkingDir(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_1014 [4096];
  int local_14;

  local_14 = __stack_chk_guard;
  pcVar1 = getcwd(acStack_1014,0x1000);
  if (pcVar1 == (char *)0x0) {
    *param_1 = 0;
  }
  else {
    uVar2 = CsrStrDup(acStack_1014);
    *param_1 = uVar2;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar1 == (char *)0x0);
  }
  return;
}
