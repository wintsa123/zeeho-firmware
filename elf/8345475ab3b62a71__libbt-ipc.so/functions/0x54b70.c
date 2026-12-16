// 功能：判断是否为 printable_string。
// 名称：is_printable_string
// 地址：0x54b70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 is_printable_string(int param_1,int param_2)

{
  char *pcVar1;
  uint __c;
  byte *pbVar2;

  if (param_2 == 0) {
    return 1;
  }
  pbVar2 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    __c = (uint)*pbVar2;
    if (((9 < __c - 0x30) && (0x19 < (__c & 0xffffffdf) - 0x41)) &&
       (pcVar1 = strchr("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~ \t\n\r\v\f",__c), pcVar1 == (char *)0x0
       )) break;
    if (pbVar2 == (byte *)(param_1 + (param_2 - 1U & 0xffff))) {
      return 1;
    }
  }
  return 0;
}
