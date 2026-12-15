// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b08、FUN_00024e68、FUN_00024f80、FUN_00024e88、FUN_0003ba14，操作全局量 DAT_00058ebc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bcdc
// 地址：0x3bcdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0003bcdc(int param_1,undefined4 param_2,undefined1 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  int local_6c;
  undefined1 local_65;
  undefined4 local_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [36];

  local_6c = param_4;
  iVar1 = FUN_00030b08(param_1,7 - (*(byte *)(param_1 + 0x38) & 7));
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 7;
    FUN_00024e68(auStack_60,param_2,&DAT_00058ebc,0,param_1,*(int *)(param_1 + 4) + -7);
    local_65 = (undefined1)param_2;
    iVar1 = FUN_00024f80(auStack_60,0x79,&local_65);
    if ((iVar1 != 0) &&
       (local_65 = param_3, iVar1 = FUN_00024f80(auStack_60,0x79,&local_65), iVar1 != 0)) {
      local_65 = 0;
      iVar1 = FUN_00024f80(auStack_60,0x79,&local_65);
      if (iVar1 != 0) {
        local_65 = 1;
        iVar1 = FUN_00024f80(auStack_60,0x79,&local_65);
        if (iVar1 != 0) {
          local_64 = 0;
          iVar1 = FUN_00024f80(auStack_60,0x75,&local_64);
          if (iVar1 != 0) {
            local_64 = 0;
            iVar1 = FUN_00024f80(auStack_60,0x75,&local_64);
            if (iVar1 != 0) {
              iVar1 = FUN_00024e88(auStack_60,0x61,&DAT_00058ebc,6,auStack_40);
              if ((((iVar1 != 0) &&
                   ((param_5 == 0 || (iVar1 = FUN_0003ba14(auStack_40,1,0x6f,&param_5), iVar1 != 0))
                   )) && ((local_6c == 0 ||
                          (iVar1 = FUN_0003ba14(auStack_40,6,0x73,&local_6c), iVar1 != 0)))) &&
                 ((((param_6 == 0 || (iVar1 = FUN_0003ba14(auStack_40,2,0x73,&param_6), iVar1 != 0))
                   && ((param_7 == 0 ||
                       (iVar1 = FUN_0003ba14(auStack_40,3,0x73,&param_7), iVar1 != 0)))) &&
                  (((param_8 == 0 || (iVar1 = FUN_0003ba14(auStack_40,4,0x73,&param_8), iVar1 != 0))
                   && (iVar1 = FUN_00024efc(auStack_60,auStack_40), iVar1 != 0)))))) {
                FUN_0003bac0(param_1);
                return 1;
              }
            }
          }
        }
      }
    }
    FUN_00030cd4(param_1,0,*(int *)(param_1 + 4) - (*(byte *)(param_1 + 0x38) & 7));
    FUN_0003bac0(param_1);
  }
  return 0;
}
