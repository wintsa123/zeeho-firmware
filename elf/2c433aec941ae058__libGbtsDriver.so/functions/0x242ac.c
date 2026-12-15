// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、memcmp、tcflush、write、driver_get_log_level，使用字符串 "[GOC-D] Read_Data_Get : %d,written:%d %s"，并访问全局量 DAT_00131284，根据条件分支处理。
// 名称：FUN_000242ac
// 地址：0x242ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000242ac(void)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  char local_28;
  undefined1 local_27;
  char local_24;
  byte bStack_23;
  char cStack_22;
  undefined1 uStack_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  char cStack_13;

  local_24 = '\0';
  bStack_23 = 0;
  cStack_22 = '\0';
  uStack_21 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  cStack_13 = '\0';
  sVar1 = read(DAT_00131284,&local_24,0x12);
  if (sVar1 == 0x12) {
    if (local_24 == -0x60) {
      if (cStack_13 == -0x50) {
        local_38 = CONCAT13((undefined1)local_20,CONCAT12(uStack_21,CONCAT11(cStack_22,bStack_23)));
        uStack_34 = CONCAT13((undefined1)local_1c,local_20._1_3_);
        iVar2 = memcmp(&local_38,&DAT_00133144,8);
        if (((iVar2 == 0) || (iVar2 = memcmp(&local_38,&DAT_0013314c,8), iVar2 == 0)) ||
           (iVar2 = memcmp(&local_38,&DAT_00133154,8), iVar2 == 0)) {
          DAT_0013315c = 1;
          iVar2 = 0;
          DAT_00133160 = '\0';
          DAT_00133164 = CONCAT13((undefined1)local_18,local_1c._1_3_);
          DAT_00133168 = CONCAT13(local_14,local_18._1_3_);
          do {
            while (iVar2 == 0) {
              local_30 = 0xa0;
              local_2f = 0x47;
              local_2e = 0x4f;
              local_2d = 0x43;
              local_2c = 0x20;
              local_2b = 0x35;
              local_2a = 0x38;
              local_29 = 0x37;
              local_28 = 0x36;
              local_27 = 0xb0;
              tcflush(DAT_00131284,0);
              sVar1 = write(DAT_00131284,&local_30,10);
              if ((sVar1 != 10) && (iVar3 = driver_get_log_level(), 1 < iVar3)) {
                fprintf(stdout,"[GOC-D] Read_Data_Get : %d,written:%d\n%s",10,sVar1,"");
              }
              usleep(200000);
              local_24 = '\0';
              bStack_23 = 0;
              cStack_22 = '\0';
              sVar1 = read(DAT_00131284,&local_24,3);
              if (((sVar1 == 3) && (local_24 == -0x60)) &&
                 ((cStack_22 == -0x50 && (bStack_23 == 0x30)))) {
                iVar2 = 1;
              }
            }
            local_30 = 0xa0;
            local_28 = (char)iVar2;
            local_2f = local_28 + 'G';
            local_2e = local_28 + 'O';
            local_2d = local_28 + 'C';
            local_2c = local_28 + ' ';
            local_2b = local_28 + '5';
            local_2a = local_28 + '8';
            local_29 = local_28 + '7';
            local_28 = local_28 + '6';
            local_27 = 0xb0;
            tcflush(DAT_00131284,0);
            sVar1 = write(DAT_00131284,&local_30,10);
            if ((sVar1 != 10) && (iVar3 = driver_get_log_level(), 1 < iVar3)) {
              fprintf(stdout,"[GOC-D] Read_Data_Get : %d,written:%d\n%s",10,sVar1,"");
            }
            usleep(200000);
            local_24 = '\0';
            bStack_23 = 0;
            cStack_22 = '\0';
            sVar1 = read(DAT_00131284,&local_24,3);
          } while ((((sVar1 != 3) || (local_24 != -0x60)) || (cStack_22 != -0x50)) ||
                  (iVar2 != bStack_23 - 0x30));
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] PWD OK\n%s","");
          }
        }
        else {
          if (DAT_00133160 != '\x02') {
            DAT_00133160 = DAT_00133160 + '\x01';
            return 0;
          }
          DAT_0013315c = 0;
          DAT_00133160 = '\0';
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] PWD ERROR\n%s","");
          }
        }
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
