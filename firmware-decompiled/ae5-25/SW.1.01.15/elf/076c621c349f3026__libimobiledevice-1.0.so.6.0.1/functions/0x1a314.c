// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：lockdownd_strerror
// 地址：0x1a314
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * lockdownd_strerror(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == -0x100) {
    return "Unknown Error";
  }
  switch(param_1) {
  case 0:
    return "Success";
  case -9:
    return "No running session";
  case -8:
    return "Mux error";
  case -7:
    return "Receive timeout";
  case -6:
    return "Invalid dictionary";
  case -5:
    return "SSL error";
  case -4:
    return "Pairing failed";
  case -3:
    return "PropertyList error";
  case -2:
    return "Invalid configuration";
  case -1:
    return "Invalid argument";
  default:
    iVar1 = -10;
    iVar2 = 0;
    piVar3 = (int *)&DAT_00038d54;
  }
  while( true ) {
    if (param_1 == iVar1) {
      return (char *)(&DAT_00038d58)[iVar2 * 3];
    }
    iVar2 = iVar2 + 1;
    if (piVar3[3] == 0) break;
    iVar1 = piVar3[5];
    piVar3 = piVar3 + 3;
  }
  return "Unknown Error";
}
