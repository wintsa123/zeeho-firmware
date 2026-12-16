// 功能：实现 do_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x1558a
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, network_pps::NetWifiApEventListener*>
   >::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>>::do_splat
          (SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>> *this,
          void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  for (uVar2 = 0; param_3 != uVar2; uVar2 = uVar2 + 1) {
    this = *(SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>> **)
            param_2;
    uVar1 = *(undefined4 *)((int)param_2 + 4);
    puVar3 = (undefined4 *)((int)param_1 + uVar2 * 8);
    *puVar3 = this;
    puVar3[1] = uVar1;
  }
  return this;
}
