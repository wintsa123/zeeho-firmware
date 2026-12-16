// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_00130a00，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x17060
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00017004) */
/* WARNING: Removing unreachable block (ram,0x0001700a) */
/* WARNING: Removing unreachable block (ram,0x00147098) */

void _INIT_0(void)

{
  if (DAT_00130a00 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
