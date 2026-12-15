// 功能：实现 __soLoad：查询、读取或获取所需数据；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] ----------------goodocom driver soLoa…"，根据条件分支处理。
// 名称：__soLoad
// 地址：0x23030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void __soLoad(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] ----------------goodocom driver soLoad ------------------%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] version:%s %s%s","Aug  9 2022","16:17:34","\n");
  }
  return;
}
