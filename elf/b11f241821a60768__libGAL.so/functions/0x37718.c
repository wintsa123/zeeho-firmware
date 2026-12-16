// 功能：实现 gcoOS_MapSignal：执行同步、等待或加解锁操作；调用 gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_MapSignal
// 地址：0x37718
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_MapSignal(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;

  local_158[0] = 0x10;
  local_138 = 4;
  local_134 = param_1;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = local_134;
  }
  return iVar1;
}
