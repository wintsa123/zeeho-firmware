// 功能：解析 UartCommandLine。
// 名称：parseUartCommandLine
// 地址：0x3950c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort parseUartCommandLine(char *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  ushort local_2e;
  char *local_2c [2];

  local_2e = (ushort)param_2;
  if ((((param_2 == 4) && (*param_1 == 'A')) && (param_1[1] == 'T')) &&
     ((param_1[2] == '\r' && (param_1[3] == '\n')))) {
    local_2c[0] = param_1;
    HAL_Console_SendString("\r\nOK\r\n");
  }
  else {
    param_1 = param_1 + 2;
    uVar2 = (ushort)(param_2 - 4U);
    __n = 4;
    uVar4 = 0;
    local_2e = uVar2;
    local_2c[0] = param_1;
    do {
      iVar1 = uVar4 * 0xc;
      if (__n <= (param_2 - 4U & 0xffff)) {
        iVar3 = memcmp(*(void **)(uartCmdLineTable + iVar1 + 4),param_1,__n);
        if (iVar3 == 0) {
          local_2c[0] = param_1 + __n;
          local_2e = uVar2 - (short)__n;
          iVar3 = cmdPatternValid(local_2c,&local_2e);
          if (iVar3 != 0) {
            iVar3 = (**(code **)(uartCmdLineTable + iVar1 + 8))(local_2c[0],local_2e,uVar4);
            if (**(char **)(uartCmdLineTable + iVar1 + 4) == '$') {
              if (iVar3 == 0) {
                return 0;
              }
              UPRINT("\r\n%s=%u\r\n",
                     *(undefined4 *)(uartCmdLineTable + (uVar4 & 0xffff7fff) * 0xc + 4),
                     iVar3 + -0x50);
              return 0;
            }
            if (iVar3 == 0) {
              return 0;
            }
            if (iVar3 == 0x50) {
              HAL_Console_SendString("\r\nOK\r\n");
              return 0;
            }
          }
          break;
        }
      }
      uVar4 = uVar4 + 1 & 0xffff;
      __n = (size_t)(byte)uartCmdLineTable[uVar4 * 0xc];
    } while (__n != 0);
    AT_INDICATE(1,"%03d\r\n");
    local_2e = 0;
  }
  return local_2e;
}
