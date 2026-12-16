// 功能：实现 SP_NVM_Remove_Section：清理、释放相关资源或注销对象；调用 memset、GL_SemaphoreTake、__android_log_print、FUN_00010c14、sprintf，使用字符串 "PFC_NVM"，并访问全局量 LAB_00011e34，根据条件分支处理。
// 名称：SP_NVM_Remove_Section
// 地址：0x11d64
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Remove_Section(int param_1)

{
  int *piVar1;
  void *__ptr;
  int *__ptr_00;
  int *piVar2;
  char local_168 [8];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char local_128 [8];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char local_e8 [100];
  char local_84 [100];

  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_168[4] = '\0';
  local_168[5] = '\0';
  local_168[6] = '\0';
  local_168[7] = '\0';
  local_134 = 0;
  local_168[0] = '\0';
  local_168[1] = '\0';
  local_168[2] = '\0';
  local_168[3] = '\0';
  local_128[4] = '\0';
  local_128[5] = '\0';
  local_128[6] = '\0';
  local_128[7] = '\0';
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  local_f4 = 0;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  local_154 = 0;
  local_14c = 0;
  local_144 = 0;
  local_13c = 0;
  uStack_130 = 0;
  local_114 = 0;
  local_10c = 0;
  local_104 = 0;
  local_fc = 0;
  uStack_f0 = 0;
  uStack_150 = uStack_160;
  uStack_148 = uStack_160;
  uStack_140 = uStack_160;
  uStack_138 = uStack_160;
  uStack_12c = uStack_160;
  uStack_120 = uStack_160;
  uStack_11c = uStack_15c;
  uStack_118 = uStack_158;
  uStack_110 = uStack_160;
  uStack_108 = uStack_160;
  uStack_100 = uStack_160;
  uStack_f8 = uStack_160;
  uStack_ec = uStack_160;
  memset(local_e8 + 4,0,0x60);
  local_84[0] = '\0';
  local_84[1] = '\0';
  local_84[2] = '\0';
  local_84[3] = '\0';
  memset(local_84 + 4,0,0x60);
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  piVar1 = gpstNvmSectTable;
  piVar2 = gpstNvmSectTable;
  do {
    __ptr_00 = piVar1;
    if (__ptr_00 == (int *)0x0) {
      __android_log_print(6,"PFC_NVM","[NVM_ERR] Remove section id is not exist.\n");
LAB_00011e34:
      FUN_00010c14(param_1,local_168);
      sprintf(local_e8,"rm -rf %s",local_168);
      __android_log_print(3,"PFC_NVM","[NVM] bCmd: %s\n",local_e8);
      system(local_e8);
      sync();
      FUN_00010c98(param_1,local_128);
      sprintf(local_84,"rm -rf %s",local_128);
      __android_log_print(3,"PFC_NVM","[NVM] bCmd2: %s\n",local_84);
      system(local_84);
      sync();
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    if (param_1 == *__ptr_00) {
      __android_log_print(3,"PFC_NVM","[NVM] Remove_sect\n");
      __ptr = (void *)__ptr_00[1];
      if (__ptr_00 == piVar2) {
        gpstNvmSectTable = (int *)__ptr_00[3];
      }
      else {
        piVar2[3] = __ptr_00[3];
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      goto LAB_00011e34;
    }
    piVar1 = (int *)__ptr_00[3];
    piVar2 = __ptr_00;
  } while( true );
}
