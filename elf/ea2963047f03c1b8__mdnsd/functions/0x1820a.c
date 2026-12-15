// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f98、FUN_00015224，使用字符串 " _keepalive"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001820a
// 地址：0x1820a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001820a(int param_1)

{
  int iVar1;
  uint uVar2;
  short local_5c [2];
  short local_58 [2];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  short local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  if (*(short *)(param_1 + 6) == 10) {
    uVar2 = (uint)**(byte **)(param_1 + 0x20);
    if (uVar2 != 0) {
      uVar2 = uVar2 + 1;
    }
    iVar1 = FUN_00030f98(*(byte **)(param_1 + 0x20) + uVar2,"\n_keepalive");
    if (iVar1 != 0) {
      local_50 = 0;
      uStack_4c = 0;
      local_54 = 0;
      local_58[1] = 0;
      local_2c = 0;
      local_28 = 0;
      iStack_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_40 = 0;
      local_3c = 0;
      iStack_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_58[0] = 0;
      local_5c[0] = 0;
      local_48 = 0;
      local_44 = 0;
      FUN_00015224(param_1,&local_54,&local_40,&local_2c,&local_48,&local_50,&uStack_4c,local_5c,
                   local_58,local_58 + 1);
      if (local_40 == 4) {
        if (local_3c == 0) {
          return 0;
        }
      }
      else if ((local_40 == 6) &&
              (((local_3c == 0 && iStack_38 == 0) && local_34 == 0) && local_30 == 0)) {
        return 0;
      }
      if (local_5c[0] != 0) {
        if (local_2c == 4) {
          if (local_28 == 0) {
            return 0;
          }
        }
        else if ((local_2c == 6) &&
                (((local_28 == 0 && iStack_24 == 0) && local_20 == 0) && local_1c == 0)) {
          return 0;
        }
        if (local_58[0] != 0) {
          if (((short)local_48 != 0 || local_48._2_2_ != 0) || local_44 != 0) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
