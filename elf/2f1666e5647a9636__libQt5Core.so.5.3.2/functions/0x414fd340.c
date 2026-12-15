// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fd1e8，操作全局量 DAT_4160c80a、DAT_415e2fa6，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fd340
// 地址：0x414fd340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_414fd340(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  uint local_20;
  ushort local_1c;
  undefined2 local_18;
  ushort uStack_16;
  undefined2 local_14;

  _local_18 = CONCAT22(param_2,param_1);
  local_14 = param_3;
  FUN_414fd1e8(&local_20,&local_18);
  uStack_16 = (ushort)(local_20 >> 0x10);
  local_20 = local_20 & 0xffff;
  puVar1 = (ushort *)(&DAT_4160c80a + (uint)*(ushort *)(&DAT_415e2fa6 + local_20 * 2) * 0x90);
  if (*(ushort *)(&DAT_415e2fa6 + local_20 * 2) != 0) {
    if ((uStack_16 != 0) && (local_1c != 0)) {
      puVar2 = puVar1;
      do {
        if ((puVar2[1] == uStack_16) && (puVar2[2] == local_1c)) {
          return puVar2;
        }
        puVar2 = puVar2 + 0x48;
      } while (*puVar2 == local_20);
      uStack_16 = 0;
    }
    if (uStack_16 == 0) {
      if (local_1c != 0) {
        puVar2 = puVar1;
        do {
          if (puVar2[2] == local_1c) {
            return puVar2;
          }
          puVar2 = puVar2 + 0x48;
        } while (*puVar2 == local_20);
      }
    }
    else if (local_1c == 0) {
      puVar2 = puVar1;
      do {
        if (puVar2[1] == uStack_16) {
          return puVar2;
        }
        puVar2 = puVar2 + 0x48;
      } while (*puVar2 == local_20);
    }
  }
  return puVar1;
}
