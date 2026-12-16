// 功能：实现 ERR_unload_strings：清理、释放相关资源或注销对象；操作全局量 DAT_00371218，根据条件分支处理，包含循环遍历，反编译提示：通过 DAT_00371218 + 0x10 处的函数指针间接调用。
// 名称：ERR_unload_strings
// 地址：0x1b780c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  int iVar1;
  uint uVar2;

  uVar2 = str->error;
  if (uVar2 == 0) {
    return;
  }
  if (lib == 0) {
    do {
      (**(code **)(DAT_00371218 + 0x10))(str);
      str = str + 1;
    } while (str->error != 0);
    return;
  }
  do {
    iVar1 = DAT_00371218;
    str->error = uVar2 | lib << 0x18;
    (**(code **)(iVar1 + 0x10))(str);
    str = str + 1;
    uVar2 = str->error;
  } while (uVar2 != 0);
  return;
}
