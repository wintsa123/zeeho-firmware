// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_000af010，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x1e550
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e4f4) */
/* WARNING: Removing unreachable block (ram,0x0001e4fa) */

void _INIT_0(void)

{
  if (DAT_000af010 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
