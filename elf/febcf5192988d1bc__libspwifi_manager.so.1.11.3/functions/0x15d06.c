// 功能：实现 do_copy：复制、移动或整理数据；操作全局量 LAB_000159b0。
// 名称：do_copy
// 地址：0x15d06
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, spnetwork::SPWifiP2pEventListener*>
   >::do_copy(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>::do_copy
          (SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>> *this,
          void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000159b0)(param_1,param_2,param_3 << 3);
  return;
}
