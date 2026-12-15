// 功能：实现 config_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、memset、ap_get_bt_conf_path、fopen、pthread_mutex_unlock，操作全局量 DAT_004787f0、DAT_00478808，根据条件分支处理，包含循环遍历。
// 名称：config_init
// 地址：0xef14c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void config_init(void)

{
  byte bVar1;
  char *pcVar2;
  FILE *__stream;
  byte *pbVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *__src;
  byte local_42c;
  byte local_42b [1023];
  int local_2c;

  local_2c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787f0);
  memset(&DAT_00478808,0,0x1f90);
  pcVar2 = (char *)ap_get_bt_conf_path();
  __stream = fopen(pcVar2,"r");
  if (__stream == (FILE *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
      uVar6 = ap_get_bt_conf_path();
      __android_log_print(6,&DAT_002fd634,0x2fe13c,uVar6);
    }
  }
  else {
    iVar10 = 0;
    while (pcVar2 = fgets((char *)&local_42c,0x400,__stream), pcVar2 != (char *)0x0) {
      pbVar3 = (byte *)strchr((char *)&local_42c,0x3d);
      if (pbVar3 != (byte *)0x0) {
        if (pbVar3 == &local_42c) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,0x2fe14c,&local_42c);
          }
        }
        else {
          *pbVar3 = 0;
          uVar7 = (uint)local_42c;
          __src = &local_42c;
          if (uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd)) {
            do {
              __src = __src + 1;
              uVar7 = (uint)*__src;
            } while (uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd));
          }
          pbVar8 = pbVar3 + -1;
          if ((__src < pbVar8) &&
             (uVar7 = (uint)pbVar3[-1], uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd))) {
            do {
              pbVar9 = pbVar8 + -1;
              *pbVar8 = 0;
              if (pbVar9 == __src) break;
              uVar7 = (uint)*pbVar9;
              pbVar8 = pbVar9;
            } while (uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd));
          }
          pbVar8 = pbVar3 + 1;
          bVar1 = pbVar3[1];
          while (uVar7 = (uint)bVar1, uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd)) {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
          }
          sVar4 = strlen((char *)pbVar8);
          pbVar3 = pbVar8 + (sVar4 - 1);
          if ((pbVar8 < pbVar3) &&
             (uVar7 = (uint)pbVar8[sVar4 - 1], uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd))) {
            do {
              pbVar9 = pbVar3 + -1;
              *pbVar3 = 0;
              if (pbVar9 == pbVar8) break;
              uVar7 = (uint)*pbVar9;
              pbVar3 = pbVar9;
            } while (uVar7 - 9 < 2 || (uVar7 == 0x20 || uVar7 == 0xd));
          }
          if ((*__src != 0) && (*pbVar8 != 0)) {
            if (0x27 < iVar10) {
LAB_000ef350:
              iVar5 = ap_is_log_enable();
              if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
                __android_log_print(6,&DAT_002fd634,0x2fe15c,iVar10);
              }
              break;
            }
            pcVar2 = &DAT_00478808 + iVar10 * 0xca;
            if ((&DAT_00478808)[iVar10 * 0xca] != '\0') {
              iVar10 = iVar10 + 1;
              pcVar2 = &DAT_00478808 + iVar10 * 0xca;
              while( true ) {
                if (iVar10 == 0x28) goto LAB_000ef350;
                if (*pcVar2 == '\0') break;
                iVar10 = iVar10 + 1;
                pcVar2 = pcVar2 + 0xca;
              }
            }
            sVar4 = strlen((char *)&local_42c);
            if (99 < (int)sVar4) {
              sVar4 = 100;
            }
            memcpy(pcVar2,__src,sVar4);
            iVar5 = iVar10 * 0xca;
            *(undefined1 *)((int)&DAT_004787ec + sVar4 + iVar5 + 0x1c) = 0;
            sVar4 = strlen((char *)pbVar8);
            if (99 < (int)sVar4) {
              sVar4 = 100;
            }
            memcpy(&DAT_0047886d + iVar5,pbVar8,sVar4);
            *(undefined1 *)((int)&DAT_004787ec + sVar4 + iVar5 + 0x81) = 0;
          }
        }
      }
    }
    fclose(__stream);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
