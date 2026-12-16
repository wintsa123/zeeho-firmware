// 功能：BT936Control：移除 substr。
// 名称：remove_substr
// 地址：0x30c22
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::remove_substr(char*, char*) */

void __thiscall BT936Control::remove_substr(BT936Control *this,char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;

  sVar1 = strlen(param_2);
  while (pcVar2 = strstr(param_1,param_2), pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    strcat(param_1,pcVar2 + sVar1);
  }
  return;
}
