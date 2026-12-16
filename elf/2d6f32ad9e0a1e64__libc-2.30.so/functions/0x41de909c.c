// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv，使用字符串 "POSIXLY_CORRECT"，并访问全局量 DAT_41e63288，根据条件分支处理。
// 名称：FUN_41de909c
// 地址：0x41de909c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41de909c(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;

  cVar2 = param_1[1];
  if (cVar2 != '\0') {
    pcVar3 = param_1;
    do {
      pcVar1 = pcVar3 + 1;
      if (cVar2 == '[') {
        if (DAT_41e63288 == 0) {
          pcVar1 = getenv("POSIXLY_CORRECT");
          if (pcVar1 == (char *)0x0) {
            DAT_41e63288 = 0xffffffff;
          }
          else {
            DAT_41e63288 = 1;
          }
        }
        cVar2 = pcVar3[2];
        if ((cVar2 == '!') || (((uint)(cVar2 == '^') & DAT_41e63288 >> 0x1f) != 0)) {
          cVar2 = pcVar3[3];
          pcVar1 = pcVar3 + 3;
        }
        else {
          pcVar1 = pcVar3 + 2;
        }
        if (cVar2 == ']') {
          cVar2 = pcVar1[1];
          pcVar1 = pcVar1 + 1;
        }
        while (cVar2 != ']') {
          if (cVar2 == '\0') {
            return param_1;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
      }
      else if ((((byte)(cVar2 - 0x21) < 0x20) &&
               ((int)((0xc0000601U >> (uint)(byte)(cVar2 - 0x21)) << 0x1f) < 0)) &&
              (pcVar3[2] == '(')) {
        pcVar1 = (char *)FUN_41de909c(pcVar3 + 2);
        if (*pcVar1 == '\0') {
          return param_1;
        }
      }
      else if (cVar2 == ')') {
        return pcVar3 + 2;
      }
      cVar2 = pcVar1[1];
      pcVar3 = pcVar1;
    } while (cVar2 != '\0');
  }
  return param_1;
}
