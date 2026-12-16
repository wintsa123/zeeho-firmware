// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_00018710，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x1063c
// 组件：libpadlock.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000105a8) */
/* WARNING: Removing unreachable block (ram,0x000105b4) */
/* WARNING: Removing unreachable block (ram,0x000105b8) */

void _INIT_0(void)

{
  if (DAT_00018710 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
