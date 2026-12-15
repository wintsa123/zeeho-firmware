// 功能：实现 __strcat_chk：处理相关业务逻辑；调用 __chk_fail，操作全局量 LAB_41e113da，根据条件分支处理，包含循环遍历。
// 名称：__strcat_chk
// 地址：0x41e113bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __strcat_chk(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = param_1;
  while( true ) {
    if (param_1 + param_3 == pcVar2) goto LAB_41e113da;
    if (*pcVar2 == '\0') break;
    pcVar2 = pcVar2 + 1;
  }
  cVar1 = *param_2;
  *pcVar2 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  while (param_2 = param_2 + 1, param_1 + param_3 + -1 != pcVar2) {
    cVar1 = *param_2;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    if (cVar1 == '\0') {
      return;
    }
  }
LAB_41e113da:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
}
