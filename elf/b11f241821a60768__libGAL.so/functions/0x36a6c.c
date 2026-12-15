// 功能：实现 gcoOS_AllocateContiguous：初始化、分配或创建对象并建立所需关联；调用 gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_AllocateContiguous
// 地址：0x36a6c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_AllocateContiguous
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
              undefined4 *param_5)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_12c;
  undefined4 uStack_128;

  local_138 = *param_3;
  local_158[0] = 4;
  local_134 = 0;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_138;
    *param_4 = local_12c;
    *param_5 = uStack_128;
  }
  return iVar1;
}
