// 功能：实现 BT_NVM_FS_Read：查询、读取或获取所需数据；调用 BT_GL_SemaphoreTake、logsystem_get_level、puts、FUN_00011140、open64，使用字符串 "[Bt_Stack][BT_NVMFS]dSize = 0 or pBuffer null"，并访问全局量 DAT_00022080，根据条件分支处理。
// 名称：BT_NVM_FS_Read
// 地址：0x10c00
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 BT_NVM_FS_Read(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  undefined4 uVar4;
  __off64_t _Var5;
  undefined1 auStack_80 [104];

  BT_GL_SemaphoreTake(DAT_00022080,0xffffffff);
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]dSize = 0 or pBuffer null");
    }
  }
  else {
    iVar2 = FUN_00011140("/media/flash/nvm/bt_config.xml",auStack_80);
    if (iVar2 == 0) {
      iVar2 = open64("/media/flash/nvm/bt_config.xml",2);
      if (iVar2 < 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          __s = "[Bt_Stack][BT_NVMFS]open fail";
LAB_00010c74:
          puts(__s);
        }
      }
      else {
        _Var5 = lseek64(iVar2,(ulonglong)param_1,0);
        if (_Var5 < 0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            __s = "[Bt_Stack][BT_NVMFS]lseek error";
            goto LAB_00010c74;
          }
        }
        else {
          sVar3 = read(iVar2,param_2,param_3);
          if (-1 < sVar3) {
            close(iVar2);
            uVar4 = 0;
            goto LAB_00010cd6;
          }
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            __s = "[Bt_Stack][BT_NVMFS]read error";
            goto LAB_00010c74;
          }
        }
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_NVMFS]file not exist (%s)\n","/media/flash/nvm/bt_config.xml");
      }
      iVar2 = 0;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]NFS_read_full_fail");
    }
    if (-1 < iVar2) {
      close(iVar2);
    }
  }
  uVar4 = 0xffffffff;
LAB_00010cd6:
  BT_GL_SemaphoreGive(DAT_00022080);
  return uVar4;
}
