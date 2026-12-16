// 功能：解析 AirCommandLine。
// 名称：parseAirCommandLine
// 地址：0x3944c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 parseAirCommandLine(int param_1,short param_2)

{
  int iVar1;
  size_t __n;
  ushort uVar2;
  void *__s2;
  uint uVar3;
  ushort local_2e;
  void *local_2c [2];

  uVar2 = param_2 - 4;
  __s2 = (void *)(param_1 + 2);
  __n = 4;
  uVar3 = 0;
  local_2e = uVar2;
  local_2c[0] = __s2;
  while ((uVar2 < __n ||
         (iVar1 = memcmp(*(void **)(uartCmdLineTable + uVar3 * 0xc + 4),__s2,__n), iVar1 != 0))) {
    uVar3 = uVar3 + 1 & 0xffff;
    __n = (size_t)(byte)uartCmdLineTable[uVar3 * 0xc];
    if (__n == 0) {
LAB_000394ea:
      AT_INDICATE(1,"%03d\r\n");
      return 0;
    }
  }
  local_2c[0] = (void *)((int)__s2 + __n);
  local_2e = uVar2 - (short)__n;
  iVar1 = cmdPatternValid(local_2c,&local_2e);
  if (iVar1 == 0) goto LAB_000394ea;
  iVar1 = (**(code **)(uartCmdLineTable + uVar3 * 0xc + 8))(local_2c[0],local_2e,uVar3);
  if (iVar1 != 0) {
    if (iVar1 != 0x50) goto LAB_000394ea;
    HAL_Console_SendString("\r\nOK\r\n");
  }
  return 0;
}
