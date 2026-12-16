// 功能：实现 dm_acl_open_req：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_open_req
// 地址：0x289f44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_open_req(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *puVar2 = 0x307;
  tbdaddr_copy(puVar2 + 2,param_1);
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_2 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
