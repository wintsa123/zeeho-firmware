// 功能：实现 Get_DisplayModeBgc：查询、读取或获取所需数据；调用 dispctrl::DispControl::Get_DisplayModeBgc、MID_DISP_Get_DisplayModeBgc，返回处理结果。
// 名称：Get_DisplayModeBgc
// 地址：0x2046a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Get_DisplayModeBgc(unsigned int, unsigned int*, unsigned int*, unsigned
   int*) */

int __thiscall
dispctrl::DispControl::Get_DisplayModeBgc
          (DispControl *this,uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;

  iVar1 = MID_DISP_Get_DisplayModeBgc(param_1,param_2,param_3,param_4,param_3);
  return -(uint)(iVar1 != 0);
}
