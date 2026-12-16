// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 opendir、__errno_location、FUN_00034e20、FUN_00031f58、FUN_00024214，使用字符串 "Failed to read directory "%s": %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000367e4
// 地址：0x367e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_000367e4(undefined4 *param_1,undefined4 param_2)

{
  DIR *__dirp;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *__name;

  __name = (char *)*param_1;
  __dirp = opendir(__name);
  if (__dirp == (DIR *)0x0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,uVar3,"Failed to read directory \"%s\": %s",__name,uVar4);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0003059c(4);
    if (puVar1 == (undefined4 *)0x0) {
      closedir(__dirp);
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",
                   "Could not allocate memory for directory iterator");
    }
    else {
      *puVar1 = __dirp;
    }
  }
  return puVar1;
}
