// 功能：BT936Control：处理 command 事件。
// 名称：on_command
// 地址：0x30be2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::on_command(char*, char*) */

bool __thiscall BT936Control::on_command(BT936Control *this,char *param_1,char *param_2)

{
  bool bVar1;
  char *__s2;
  int iVar2;

  __s2 = strstr(param_1,param_2);
  bVar1 = false;
  if (__s2 != (char *)0x0) {
    iVar2 = strcmp(param_1,__s2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
