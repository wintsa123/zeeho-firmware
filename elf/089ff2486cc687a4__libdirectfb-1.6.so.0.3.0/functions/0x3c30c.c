// 功能：实现 CoreGraphicsStateClient_Deinit：清理、释放相关资源或注销对象；调用 fusion_ref_down、direct_mutex_lock、std::__detail::_List_node_base::_M_unhook、operator_delete、direct_mutex_unlock，操作全局量 DAT_000c0c00、DAT_000c0c18，根据条件分支处理，包含循环遍历。
// 名称：CoreGraphicsStateClient_Deinit
// 地址：0x3c30c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_Deinit(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  fusion_ref_down(*(int *)(param_1 + 0xc) + 0x20,0);
  direct_mutex_lock(&DAT_000c0c00);
  puVar1 = DAT_000c0c18;
  if ((undefined4 **)DAT_000c0c18 != &DAT_000c0c18) {
    do {
      while (puVar2 = (undefined4 *)*puVar1, param_1 != puVar1[2]) {
        puVar1 = puVar2;
        if ((undefined4 **)puVar2 == &DAT_000c0c18) goto LAB_00032f94;
      }
      DAT_000c0c20 = DAT_000c0c20 + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar1);
      puVar1 = puVar2;
    } while ((undefined4 **)puVar2 != &DAT_000c0c18);
  }
LAB_00032f94:
  direct_mutex_unlock(&DAT_000c0c00);
  return;
}
