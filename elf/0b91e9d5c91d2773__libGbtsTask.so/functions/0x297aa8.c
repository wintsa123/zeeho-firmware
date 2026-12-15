// 功能：实现 CsrAmInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、FUN_00297a64、CsrAmIssueAmGetChipVer，读写参数对象字段。
// 名称：CsrAmInit
// 地址：0x297aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInit(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)CsrPmemAlloc(0x60);
  pvVar1 = memset(pvVar1,0,0x60);
  *param_1 = pvVar1;
  FUN_00297a64();
  CsrAmIssueAmGetChipVer();
  *(code **)((int)pvVar1 + 0x38) = CsrAmGetChipVersionCfm;
  return;
}
