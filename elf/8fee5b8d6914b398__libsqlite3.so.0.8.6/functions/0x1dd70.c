// 功能：实现 sqlite3_stricmp：处理相关业务逻辑；操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sqlite3_stricmp
// 地址：0x1dd70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_stricmp(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 == (byte *)0x0) {
    return -(uint)(param_2 != (byte *)0x0);
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar2 = (uint)*param_1;
  iVar1 = (uint)(byte)(&DAT_000842d0)[uVar2] - (uint)(byte)(&DAT_000842d0)[*param_2];
  if (iVar1 == 0) {
    do {
      if (uVar2 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      param_2 = param_2 + 1;
      iVar1 = (uint)(byte)(&DAT_000842d0)[uVar2] - (uint)(byte)(&DAT_000842d0)[*param_2];
    } while (iVar1 == 0);
  }
  return iVar1;
}
