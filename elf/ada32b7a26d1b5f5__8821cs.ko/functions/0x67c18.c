// 功能：实现 _rtw_malloc：初始化、分配或创建对象并建立所需关联；调用 __kmalloc，根据条件分支处理。
// 名称：_rtw_malloc
// 地址：0x67c18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_malloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;

  uVar1 = 0x2080020;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar1 = 0x24000c0;
  }
  uStack_8 = param_4;
  __kmalloc(param_1,uVar1);
  return;
}
