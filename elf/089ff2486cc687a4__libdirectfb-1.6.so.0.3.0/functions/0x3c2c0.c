// 功能：实现 CoreGraphicsStateClient_Init：初始化、分配或创建对象并建立所需关联；调用 CoreDFB_CreateState、direct_mutex_lock、operator_new、std::__detail::_List_node_base::_M_hook、direct_mutex_unlock，操作全局量 DAT_000c0c00、DAT_000c0c20，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsStateClient_Init
// 地址：0x3c2c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int CoreGraphicsStateClient_Init(undefined4 *param_1,int param_2)

{
  int iVar1;
  _List_node_base *p_Var2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 4);
  param_1[2] = param_2;
  *param_1 = 0;
  param_1[1] = uVar3;
  iVar1 = CoreDFB_CreateState(*(undefined4 *)(param_2 + 4),param_1 + 3);
  if (iVar1 == 0) {
    direct_mutex_lock(&DAT_000c0c00);
    p_Var2 = operator_new(0xc);
    *(undefined4 **)(p_Var2 + 8) = param_1;
    std::__detail::_List_node_base::_M_hook(p_Var2);
    DAT_000c0c20 = DAT_000c0c20 + 1;
    direct_mutex_unlock(&DAT_000c0c00);
  }
  return iVar1;
}
