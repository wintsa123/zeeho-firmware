// 功能：实现 rtw_regd_init：初始化、分配或创建对象并建立所需关联；调用 software_udf、rtw_regd_is_wiphy_self_managed、_rtw_init_listhead、_rtw_mutex_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_regd_init
// 地址：0x82fb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_regd_init(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x83014);
    (*pcVar1)();
  }
  *(code **)(param_1 + 0xd0) = rtw_reg_notifier;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffff9 | 0x40;
  iVar2 = rtw_regd_is_wiphy_self_managed();
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
  }
  _rtw_init_listhead(param_1 + 0x264);
  _rtw_mutex_init(param_1 + 0x26c);
  *(undefined4 *)(param_1 + 0x278) = 0xffffffe0;
  *(int *)(param_1 + 0x27c) = param_1 + 0x27c;
  *(int *)(param_1 + 0x280) = param_1 + 0x27c;
  *(code **)(param_1 + 0x284) = async_regd_change_work_hdl;
  return 0;
}
