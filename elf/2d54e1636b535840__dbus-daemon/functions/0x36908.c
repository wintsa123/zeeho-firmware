// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sysconf、FUN_00030594、FUN_00024214、getgrgid_r、getgrnam_r，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036908
// 地址：0x36908
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00036908(__gid_t *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint __buflen;
  char *__buffer;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  __gid_t _Var4;
  char *__name;
  bool bVar5;
  group *local_3c;
  group local_38;

  __name = (char *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    __name = (char *)*param_2;
  }
  __buflen = sysconf(0x45);
  if ((int)__buflen < 1) {
    __buflen = 0x400;
  }
  while( true ) {
    __buffer = (char *)FUN_00030594(__buflen);
    if (__buffer == (char *)0x0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
      return false;
    }
    local_3c = (group *)0x0;
    if (__name == (char *)0x0) {
      iVar1 = getgrgid_r(0xffffffff,&local_38,__buffer,__buflen,&local_3c);
    }
    else {
      iVar1 = getgrnam_r(__name,&local_38,__buffer,__buflen,&local_3c);
    }
    bVar5 = 0x7ffff < __buflen;
    __buflen = __buflen << 1;
    if (bVar5 || iVar1 != 0x22) break;
    FUN_000305a8(__buffer);
  }
  if ((iVar1 == 0) && (local_3c == &local_38)) {
    *param_1 = local_38.gr_gid;
    _Var4 = FUN_0002f548(local_38.gr_name);
    param_1[1] = _Var4;
    if (_Var4 == 0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory");
    }
    FUN_000305a8(__buffer);
    return _Var4 != 0;
  }
  piVar2 = __errno_location();
  uVar3 = FUN_00034e20(*piVar2);
  if (__name == (char *)0x0) {
    __name = "???";
  }
  FUN_00024214(param_3,uVar3,"Group %s unknown or failed to look it up\n",__name);
  FUN_000305a8(__buffer);
  return false;
}
