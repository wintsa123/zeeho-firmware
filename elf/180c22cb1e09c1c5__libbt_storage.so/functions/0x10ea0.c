// 功能：实现 partition_read：查询、读取或获取所需数据；调用 BT_NVM_FS_Read、BT_NVM_crc32、logsystem_get_level、printf，使用字符串 "[Bt_Stack][BT_STORAGE]%s type:%d crc check fa…"，并访问全局量 DAT_00022084，根据条件分支处理。
// 名称：partition_read
// 地址：0x10ea0
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 partition_read(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *__format;
  int iVar2;
  undefined4 uVar3;
  int local_1c;

  local_1c = param_2;
  if (param_1 == 0) {
    iVar2 = BT_NVM_FS_Read(DAT_00022084,param_2,DAT_0002208c,param_4,0);
    if (iVar2 == 0) {
      iVar2 = BT_NVM_FS_Read(DAT_00022084 + DAT_0002208c,&local_1c);
      if (iVar2 == 0) {
        iVar2 = BT_NVM_crc32(param_2,DAT_0002208c);
        if (local_1c == iVar2) {
          return 0;
        }
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc check fail\n";
        param_1 = 0;
      }
      else {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        __format = "[Bt_Stack][BT_STORAGE]%s type :%d crc value fail\n";
        param_1 = 0;
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else if (param_1 == 1) {
    iVar2 = BT_NVM_FS_Read(DAT_00022088,param_2,DAT_00022090,&DAT_00022084,1);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_STORAGE]%s type:%d fail\n","partition_read",1);
      }
      uVar3 = 0xffffffff;
    }
    iVar2 = BT_NVM_FS_Read(DAT_00022088 + DAT_00022090,&local_1c);
    if (iVar2 == 0) {
      iVar2 = BT_NVM_crc32(param_2,DAT_00022090);
      if (local_1c == iVar2) {
        return uVar3;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      param_1 = 1;
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc check fail\n";
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      param_1 = 1;
      __format = "[Bt_Stack][BT_STORAGE]%s type :%d crc value fail\n";
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
  }
  printf(__format,"partition_read",param_1);
  return 0xffffffff;
}
