// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 __android_log_print、open64、FUN_00010b00、read、FUN_00010b80，使用字符串 "DPQToolkit"，并访问全局量 DAT_00022074，根据条件分支处理。
// 名称：FUN_00010de4
// 地址：0x10de4
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

void FUN_00010de4(char *param_1)

{
  int iVar1;
  ssize_t sVar2;
  byte *__buf;
  undefined1 *__buf_00;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 local_4c [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  __android_log_print(4,"DPQToolkit","UART service at %s start\n",param_1);
  DAT_00022074 = open64(param_1,0x102);
  if (DAT_00022074 < 0) {
    pcVar4 = "open device fail\n";
  }
  else {
    iVar1 = FUN_00010b00(DAT_00022074,0x1002);
    if (-1 < iVar1) {
      uVar10 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_0002206c = 0xc20;
      do {
        local_48 = uVar10;
        uStack_44 = uVar11;
        uStack_40 = uVar12;
        uStack_3c = uVar13;
        sVar2 = read(DAT_00022074,&local_48,1);
        iVar1 = DAT_00022074;
        if (sVar2 == 1) {
          pcVar4 = (char *)(local_48 & 0xff);
          if (((uint)(pcVar4 + 3) & 0xff) < 2) {
            iVar7 = 0;
            iVar1 = 1;
            do {
              pvVar3 = (void *)((int)&local_48 + iVar1);
              iVar1 = iVar1 + 1;
              sVar2 = read(DAT_00022074,pvVar3,1);
              iVar7 = iVar7 + sVar2;
            } while (iVar1 != 4);
            if (iVar7 == 3) {
              if (local_48._1_1_ == 'I') {
                if ((local_48._2_1_ == 'M') && (local_48._3_1_ == 'G')) {
                  iVar7 = 0;
                  iVar1 = 4;
                  do {
                    pvVar3 = (void *)((int)&local_48 + iVar1);
                    iVar1 = iVar1 + 1;
                    sVar2 = read(DAT_00022074,pvVar3,1);
                    iVar7 = iVar7 + sVar2;
                  } while (iVar1 != 0x10);
                  if (iVar7 == 0xc) {
                    FUN_00010b80(DAT_00022074,&local_48);
                  }
                }
              }
              else if (((local_48._1_1_ == 'P') && (local_48._2_1_ == 'N')) &&
                      (local_48._3_1_ == 'L')) {
                iVar7 = 0;
                iVar1 = 4;
                do {
                  pvVar3 = (void *)((int)&local_48 + iVar1);
                  iVar1 = iVar1 + 1;
                  sVar2 = read(DAT_00022074,pvVar3,1);
                  iVar7 = iVar7 + sVar2;
                } while (iVar1 != 0x10);
                if (iVar7 == 0xc) {
                  FUN_00010cb4(DAT_00022074,&local_48);
                }
              }
            }
          }
          else {
            if (pcVar4 == (char *)0xff) {
              __buf = malloc(0x10);
              if (__buf != (byte *)0x0) {
                sVar2 = read(iVar1,__buf,1);
                if (sVar2 != 1) {
                  __android_log_print(6,"DPQToolkit","sdbg read len fail\n");
                }
                uVar8 = (uint)*__buf;
                if (uVar8 < 3) {
                  __android_log_print(6,"DPQToolkit","[SDBG] receive len NG!\n");
                }
                uVar9 = 0;
                for (iVar7 = 1; iVar7 < (int)(uVar8 - 1); iVar7 = iVar7 + 1) {
                  sVar2 = read(iVar1,__buf + iVar7,1);
                  uVar9 = uVar9 + sVar2;
                }
                if (uVar8 != uVar9) {
                  __android_log_print(6,"DPQToolkit","sdbg data not completely read\n");
                }
                cVar6 = -1;
                for (iVar7 = 0; iVar7 < (int)(uVar8 - 2); iVar7 = iVar7 + 1) {
                  cVar6 = cVar6 + __buf[iVar7];
                }
                if ((byte)(cVar6 + __buf[uVar8 - 2]) != '\0') {
                  __android_log_print(6,"DPQToolkit","[SDBG] received data chksum NG!\n");
                }
                local_4c[0] = 0x1ff;
                if (__buf[1] == 1) {
                  (**(code **)(*DAT_00022078 + 0x160))(DAT_00022078,__buf);
                  uVar8 = (uint)*__buf;
                  __buf_00 = malloc(uVar8);
                  if (__buf_00 == (undefined1 *)0x0) {
                    __android_log_print(6,"DPQToolkit","%s malloc fail\n","sdbg_read_write_cmd");
                  }
                  else {
                    *__buf_00 = 0xff;
                    memcpy(__buf_00 + 1,__buf,uVar8 - 2);
                    cVar6 = -1;
                    for (iVar7 = 0; iVar7 < (int)(uVar8 - 2); iVar7 = iVar7 + 1) {
                      cVar6 = cVar6 + __buf[iVar7];
                    }
                    __buf_00[uVar8 - 1] = -cVar6;
                    uVar9 = write(iVar1,__buf_00,uVar8);
                    if (uVar8 != uVar9) {
                      __android_log_print(6,"DPQToolkit","SDBG_READ write %d fail\n",uVar8);
                    }
                    free(__buf_00);
                  }
                }
                else {
                  (**(code **)(*DAT_00022078 + 0x164))(DAT_00022078,__buf);
                  sVar2 = write(iVar1,local_4c,2);
                  if (sVar2 != 2) {
                    __android_log_print(6,"DPQToolkit","SDBG_READ write 2 fail\n");
                  }
                }
                free(__buf);
                goto LAB_00010ec8;
              }
              pcVar4 = "cmd_win_debug";
              pcVar5 = "%s malloc fail\n";
            }
            else {
              pcVar5 = "error %x\n";
            }
            __android_log_print(6,"DPQToolkit",pcVar5,pcVar4);
          }
        }
LAB_00010ec8:
        usleep(100000);
      } while( true );
    }
    pcVar4 = "set baudrate fail\n";
  }
  __android_log_print(6,"DPQToolkit",pcVar4);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
