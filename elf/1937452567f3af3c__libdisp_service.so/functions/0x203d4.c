// 功能：实现 Set_Video_FCA：设置、写入或发送数据；调用 dispctrl::DispControl::Set_Video_FCA、MID_DISP_Set_Video_FCA，返回处理结果。
// 名称：Set_Video_FCA
// 地址：0x203d4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_Video_FCA(unsigned int, dispctrl::User_VPP_Favorite_Color*) */

int dispctrl::DispControl::Set_Video_FCA(uint param_1,User_VPP_Favorite_Color *param_2)

{
  int iVar1;
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;

  local_14 = *in_r2;
  local_10 = in_r2[1];
  _local_c = CONCAT22((short)((uint)in_r3 >> 0x10),*(undefined2 *)(in_r2 + 2));
  iVar1 = MID_DISP_Set_Video_FCA(param_2,&local_14,in_r2,*(undefined2 *)(in_r2 + 2),param_1);
  return -(uint)(iVar1 != 0);
}
