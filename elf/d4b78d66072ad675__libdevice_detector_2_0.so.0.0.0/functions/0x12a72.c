// 功能：DeviceDetectorImpl：注销 Notifier。
// 名称：unregisterNotifier
// 地址：0x12a72
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::unregisterNotifier(splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>)
    */

void __thiscall
splus_detector::DeviceDetectorImpl::unregisterNotifier(DeviceDetectorImpl *this,int param_2)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var8 = (_Rb_tree_node_base *)(this + 0x14);
  uVar1 = *(uint *)(param_2 + 4);
  p_Var2 = (_Rb_tree_node_base *)*(_Rb_tree_node **)(this + 0x18);
  p_Var6 = p_Var8;
  do {
    p_Var7 = p_Var6;
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_00012ac8;
    if (*(uint *)(p_Var2 + 0x10) < uVar1) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var6 = p_Var2;
      if (*(uint *)(p_Var2 + 0x10) <= uVar1) {
        p_Var6 = p_Var2 + 0xc;
        while (p_Var4 = *(_Rb_tree_node_base **)p_Var6, p_Var5 != (_Rb_tree_node_base *)0x0) {
          if (*(uint *)(p_Var5 + 0x10) < uVar1) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var2 = p_Var5;
          }
          p_Var5 = p_Var4;
        }
        while( true ) {
          p_Var6 = p_Var2;
          if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
          if (uVar1 < *(uint *)(p_Var4 + 0x10)) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var7 = p_Var4;
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
        }
LAB_00012ac8:
        if ((*(_Rb_tree_node_base **)(this + 0x1c) == p_Var6) && (p_Var8 == p_Var7)) {
          std::
          _Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
          ::_M_erase((_Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
                      *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
          *(undefined4 *)(this + 0x18) = 0;
          *(_Rb_tree_node_base **)(this + 0x1c) = p_Var8;
          *(_Rb_tree_node_base **)(this + 0x20) = p_Var8;
          *(undefined4 *)(this + 0x24) = 0;
        }
        else {
          while (p_Var7 != p_Var6) {
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var8);
            splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef();
            operator_delete(pvVar3);
            *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
            p_Var6 = p_Var2;
          }
        }
        return;
      }
    }
    p_Var2 = p_Var5;
  } while( true );
}
