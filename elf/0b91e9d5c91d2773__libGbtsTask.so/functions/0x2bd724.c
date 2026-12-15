// 功能：实现 cJSON_InitHooks：初始化、分配或创建对象并建立所需关联；调用 block，操作全局量 DAT_004784ec、DAT_004784f0，根据条件分支处理。
// 名称：cJSON_InitHooks
// 地址：0x2bd724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bd774) */

void cJSON_InitHooks(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    DAT_004784ec = CsrPmemAlloc;
    DAT_004784f0 = CsrPmemFree;
  }
  else {
    DAT_004784ec = (code *)*param_1;
    if (DAT_004784ec == (code *)0x0) {
      DAT_004784ec = CsrPmemAlloc;
    }
    DAT_004784f0 = (code *)param_1[1];
    if (DAT_004784f0 == (code *)0x0) {
      DAT_004784f0 = CsrPmemFree;
    }
  }
  return;
}
