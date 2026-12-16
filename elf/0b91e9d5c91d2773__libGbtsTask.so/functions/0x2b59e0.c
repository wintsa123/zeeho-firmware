// 功能：实现 CsrMblkDataCreate：初始化、分配或创建对象并建立所需关联；调用 block、CsrMblkPmallocNew，根据条件分支处理。
// 名称：CsrMblkDataCreate
// 地址：0x2b59e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b5a1c) */

void CsrMblkDataCreate(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  CsrMblkPmallocNew(param_3,0,param_2);
  return;
}
