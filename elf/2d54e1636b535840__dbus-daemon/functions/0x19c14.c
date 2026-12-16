// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030594、FUN_0002410c、FUN_000305a8、FUN_00019bcc，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00019cd0，按多分支选择处理路径。
// 名称：FUN_00019c14
// 地址：0x19c14
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00019c14(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;

  puVar3 = (undefined1 *)FUN_00030594((param_4 - param_3) + 1);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return (undefined1 *)0x0;
  }
  puVar5 = puVar3;
  if (param_3 < param_4) {
    iVar4 = *param_2;
    puVar2 = puVar3 + 1;
    do {
      while( true ) {
        puVar5 = puVar2;
        cVar1 = *(char *)(iVar4 + param_3);
        if (cVar1 == '\0') {
          FUN_000305a8(puVar3);
          FUN_00019bcc(param_1,"Text to be unescaped contains embedded nul",
                       "org.freedesktop.DBus.DesktopParseError.InvalidEscapes",param_5);
          return (undefined1 *)0x0;
        }
        if (cVar1 != '\\') break;
        if (param_4 <= param_3 + 1) {
          FUN_000305a8(puVar3);
          FUN_00019bcc(param_1,"Text to be unescaped ended in \\",
                       "org.freedesktop.DBus.DesktopParseError.InvalidEscapes",param_5);
          return (undefined1 *)0x0;
        }
        switch(*(undefined1 *)(iVar4 + param_3 + 1)) {
        case 0x5c:
          puVar5[-1] = 0x5c;
          break;
        default:
          FUN_000305a8(puVar3);
          FUN_00019bcc(param_1,"Text to be unescaped had invalid escape sequence",
                       "org.freedesktop.DBus.DesktopParseError.InvalidEscapes",param_5);
          return (undefined1 *)0x0;
        case 0x6e:
          puVar5[-1] = 10;
          break;
        case 0x72:
          puVar5[-1] = 0xd;
          break;
        case 0x73:
          puVar5[-1] = 0x20;
          break;
        case 0x74:
          puVar5[-1] = 9;
        }
        param_3 = param_3 + 2;
        puVar2 = puVar5 + 1;
        if (param_4 <= param_3) goto LAB_00019cd0;
      }
      puVar5[-1] = cVar1;
      param_3 = param_3 + 1;
      puVar2 = puVar5 + 1;
    } while (param_3 < param_4);
  }
LAB_00019cd0:
  *puVar5 = 0;
  return puVar3;
}
