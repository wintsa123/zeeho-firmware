// 功能：实现 spp_app_get_qid_instance：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：spp_app_get_qid_instance
// 地址：0x1428e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_app_get_qid_instance(void)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *puVar2 = 0x14;
  bVar3 = iVar1 != __stack_chk_guard;
  puVar2[1] = *(undefined2 *)(sppAppInstData._0_4_ + 0x12);
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SPP_IFACEQUEUE,0x10b,puVar2);
  return;
}
