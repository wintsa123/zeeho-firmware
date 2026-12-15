// 功能：实现 sqlite3_value_bytes16：处理相关业务逻辑；调用 FUN_0002faac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_value_bytes16
// 地址：0x2fb70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_value_bytes16(int *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(param_1 + 2);
  if ((-1 < (int)(uVar2 << 0x1e)) || (*(char *)((int)param_1 + 10) != '\x02')) {
    if ((*(ushort *)(param_1 + 2) & 0x10) == 0) {
      if ((int)(uVar2 << 0x1f) < 0) {
        return uVar2 & 0x10;
      }
      iVar1 = FUN_0002faac();
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = param_1[3];
      }
      return uVar2;
    }
    if ((int)(uVar2 << 0x11) < 0) {
      return *param_1 + param_1[3];
    }
  }
  return param_1[3];
}
