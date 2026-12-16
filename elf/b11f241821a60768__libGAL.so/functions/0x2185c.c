// 功能：实现 gcoSURF_EnableAlphaBlend：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_Get2DEngine、gco2D_EnableAlphaBlend、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，返回处理结果。
// 名称：gcoSURF_EnableAlphaBlend
// 地址：0x2185c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_EnableAlphaBlend(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_14 [2];

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoHAL_Get2DEngine(0,local_14);
  if (-1 < iVar1) {
    iVar1 = gco2D_EnableAlphaBlend
                      (local_14[0],0,0,in_r3,in_stack_00000000,in_stack_00000004,in_stack_00000008,
                       in_stack_0000000c,in_stack_00000010,in_stack_00000014,in_stack_00000018);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
