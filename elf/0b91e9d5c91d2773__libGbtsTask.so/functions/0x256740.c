// 功能：实现 sdc_fn_search_complete：查询、读取或获取所需数据；调用 L2CA_DisconnectReq、__stack_chk_fail，操作全局量 DAT_0047f328，根据条件分支处理。
// 名称：sdc_fn_search_complete
// 地址：0x256740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_search_complete(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectReq((undefined2)DAT_0047f328);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
