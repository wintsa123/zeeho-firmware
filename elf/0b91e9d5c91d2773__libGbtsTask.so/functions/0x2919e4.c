// 功能：实现 del_esc_character：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_00291a2a，根据条件分支处理，包含循环遍历。
// 名称：del_esc_character
// 地址：0x2919e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void del_esc_character(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;

  iVar1 = __stack_chk_guard;
  pcVar2 = param_1 + -1;
  pcVar5 = param_1;
  pcVar6 = param_1;
  while (cVar4 = *pcVar6, pcVar3 = pcVar2, cVar4 != '\0') {
    while( true ) {
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar3 + 1;
      if (((cVar4 == '\\' || (cVar4 == ';' || cVar4 == ',')) && (0 < (int)pcVar2 - (int)param_1)) &&
         (*pcVar3 == '\\')) break;
      *pcVar5 = cVar4;
      if (*pcVar2 == '\0') goto LAB_00291a2a;
      cVar4 = *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar3 = pcVar2;
      if (cVar4 == '\0') goto LAB_00291a2a;
    }
    pcVar5[-1] = cVar4;
  }
LAB_00291a2a:
  *pcVar5 = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
