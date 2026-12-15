// 功能：实现 _Unwind_GetRegionStart：初始化、分配或创建对象并建立所需关联；调用 thunk_FUN_420d9474，返回处理结果。
// 名称：_Unwind_GetRegionStart
// 地址：0x420d9784
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 _Unwind_GetRegionStart(void)

{
  int iVar1;

  iVar1 = thunk_FUN_420d9474();
  return *(undefined4 *)(iVar1 + 0x48);
}
