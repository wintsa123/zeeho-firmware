// 功能：实现 rtw_free_xmitframe_queue：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、rtw_free_xmitframe、__local_bh_enable_ip，包含循环遍历。
// 名称：rtw_free_xmitframe_queue
// 地址：0x579bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_xmitframe_queue
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  puVar2 = (undefined4 *)*param_2;
  uStack_18 = param_4;
  while (iVar1 = rtw_end_of_queue_search(param_2,puVar2), iVar1 == 0) {
    puVar3 = (undefined4 *)*puVar2;
    rtw_free_xmitframe(param_1,puVar2);
    puVar2 = puVar3;
  }
  __local_bh_enable_ip(0x579ee,0x200);
  return;
}
