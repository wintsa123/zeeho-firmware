// 功能：实现 GetActivePlane：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetActivePlane、MID_DISP_GetActivePlane，读写参数对象字段，返回处理结果。
// 名称：GetActivePlane
// 地址：0x2062e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetActivePlane(unsigned int, dispctrl::User_DISP_Plane_t*) */

int __thiscall
dispctrl::DispControl::GetActivePlane(DispControl *this,uint param_1,User_DISP_Plane_t *param_2)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0;
  iVar1 = MID_DISP_GetActivePlane(param_1,&local_c,param_2,0,this);
  *(undefined2 *)param_2 = (undefined2)local_c;
  *(undefined2 *)(param_2 + 2) = local_c._2_2_;
  return -(uint)(iVar1 != 0);
}
