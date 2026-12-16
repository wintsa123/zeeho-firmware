// 功能：实现 dbus_message_demarshal_bytes_needed：输出日志或调试信息；调用 FUN_4202d4e4、FUN_4201ea58、FUN_4202d520，根据条件分支处理，返回处理结果。
// 名称：dbus_message_demarshal_bytes_needed
// 地址：0x420251f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_demarshal_bytes_needed(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int iStack_28;
  uint local_24;
  undefined1 auStack_20 [16];

  uVar2 = (uint)(param_2 < 0x10);
  if (param_1 == 0) {
    uVar2 = 1;
  }
  iVar1 = 0;
  local_24 = 0;
  if (uVar2 == 0) {
    if (0x7ffffff < param_2) {
      param_2 = 0x8000000;
    }
    FUN_4202d4e4(auStack_20,param_1);
    local_24 = uVar2;
    FUN_4201ea58(0x8000000,&local_24,auStack_34,auStack_30,&local_2c,&iStack_28,auStack_20,0,param_2
                );
    FUN_4202d520(auStack_20);
    if (local_24 == 0) {
      return local_2c + iStack_28;
    }
    iVar1 = -1;
  }
  return iVar1;
}
