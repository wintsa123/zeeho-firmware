// 功能：实现 ERR_load_strings：查询、读取或获取所需数据；调用 ERR_load_ERR_strings，操作全局量 DAT_00371218，根据条件分支处理，包含循环遍历。
// 名称：ERR_load_strings
// 地址：0x1b77c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  int iVar1;
  uint uVar2;

  ERR_load_ERR_strings();
  uVar2 = str->error;
  if (uVar2 != 0) {
    if (lib != 0) {
      do {
        iVar1 = DAT_00371218;
        str->error = uVar2 | lib << 0x18;
        (**(code **)(iVar1 + 0xc))(str);
        str = str + 1;
        uVar2 = str->error;
      } while (uVar2 != 0);
      return;
    }
    do {
      (**(code **)(DAT_00371218 + 0xc))(str);
      str = str + 1;
    } while (str->error != 0);
  }
  return;
}
