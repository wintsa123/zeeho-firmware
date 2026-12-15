// 功能：实现 rtw_mfree_all_stainfo：处理相关业务逻辑；调用 rtw_end_of_queue_search、rtw_mfree_stainfo、__local_bh_enable_ip，包含循环遍历，读写参数对象字段。
// 名称：rtw_mfree_all_stainfo
// 地址：0x4dc7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mfree_all_stainfo(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar2 = *(undefined4 **)(param_1 + 8);
  while (iVar1 = rtw_end_of_queue_search(param_1 + 8,puVar2), iVar1 == 0) {
    puVar3 = (undefined4 *)*puVar2;
    rtw_mfree_stainfo(puVar2);
    puVar2 = puVar3;
  }
  __local_bh_enable_ip(0x4dcae,0x200);
  return;
}
