// 功能：实现 gatt_command_searchresault_callback：处理相关业务逻辑；调用 strtok、strtol、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，并访问全局量 LAB_00028cf4，根据条件分支处理。
// 名称：gatt_command_searchresault_callback
// 地址：0x28cb0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_searchresault_callback(char*) */

void gatt_command_searchresault_callback(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  short sVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint local_100;
  undefined4 local_f4;
  undefined2 local_f0;
  short local_ec;
  char local_ea;
  undefined4 local_e9;
  undefined2 local_e5;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined1 local_e0;
  undefined1 local_c1;
  undefined1 auStack_c0 [64];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  char cStack_71;
  undefined4 local_70 [2];
  undefined2 local_68;
  int local_2c;

  cVar1 = *param_1;
  local_2c = __stack_chk_guard;
  if (cVar1 == '2') {
    pcVar12 = strtok(param_1 + 1,",");
    strtol(pcVar12,(char **)0x0,10);
    pcVar12 = strtok((char *)0x0,",");
    strtol(pcVar12,(char **)0x0,10);
    pcVar12 = strtok((char *)0x0,",");
    iVar15 = is_log_enable();
    if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
      __android_log_print(4,"goc-ipc","scanner id:%s",pcVar12);
    }
  }
  else if (cVar1 == '3') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_ENABLE is null");
      }
    }
    else {
      pcVar9 = memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol(pcVar9,(char **)0x0,10);
      uVar10 = strtol(param_1 + (int)(pcVar12 + (1 - (int)param_1)),(char **)0x0,10);
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","client_if:%d,action:%d",uVar14 & 0xff,uVar10 & 0xff);
      }
    }
  }
  else if (cVar1 == '4') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM is null");
      }
    }
    else {
      pcVar16 = pcVar12 + (1 - (int)param_1);
      memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol((char *)local_70,(char **)0x0,10);
      pcVar9 = strchr(param_1 + (int)pcVar16,0x2c);
      if (pcVar9 == (char *)0x0) {
        iVar15 = is_log_enable();
        if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
          __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM avbl_space is null");
        }
      }
      else {
        local_70[0] = 0;
        local_70[1] = 0;
        local_68 = 0;
        memcpy(local_70,param_1 + (int)pcVar16,(size_t)(pcVar9 + (-(int)pcVar16 - (int)param_1)));
        strtol((char *)local_70,(char **)0x0,10);
        pcVar12 = pcVar12 + (int)(pcVar9 + (-(int)pcVar16 - (int)param_1) + (2 - (int)param_1));
        pcVar9 = strchr(param_1 + (int)pcVar12,0x2c);
        if (pcVar9 == (char *)0x0) {
          iVar15 = is_log_enable();
          if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
            __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM action is null");
          }
        }
        else {
          local_70[0] = 0;
          local_70[1] = 0;
          local_68 = 0;
          memcpy(local_70,param_1 + (int)pcVar12,(size_t)(pcVar9 + (-(int)pcVar12 - (int)param_1)));
          uVar10 = strtol((char *)local_70,(char **)0x0,10);
          uVar11 = strtol(param_1 + (int)(pcVar12 + 1 +
                                         (int)(pcVar9 + (-(int)pcVar12 - (int)param_1))),
                          (char **)0x0,10);
          iVar15 = is_log_enable();
          if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
            __android_log_print(4,"goc-ipc","client_if:%d,action:%d,status:%d",uVar14 & 0xff,
                                uVar10 & 0xff,uVar11 & 0xff);
          }
        }
      }
    }
  }
  else if (cVar1 == '5') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_PARAM is null");
      }
    }
    else {
      pcVar12 = memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol(pcVar12,(char **)0x0,10);
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","client_if:%d",uVar14 & 0xff);
      }
    }
  }
  else if (cVar1 == '6') {
    if ((param_1[1] == '1') && (gatt_callback != (code *)0x0)) {
      (*gatt_callback)(0,6);
    }
  }
  else if (cVar1 == '7') {
    memset(local_70,0,0x41);
    pcVar12 = strtok(param_1 + 1,",");
    if (pcVar12 != (char *)0x0) {
      iVar15 = 0;
      sVar8 = 0;
      local_100 = 0;
      uVar6 = 0;
      uVar5 = 0;
      uVar3 = 0;
      uVar2 = 0;
      cVar1 = '\0';
      do {
        if (iVar15 == 0) {
          sVar8 = str_to_int(pcVar12,4);
        }
        else if (iVar15 == 1) {
          cVar1 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 2) {
          local_74 = 0;
          local_80 = *(undefined4 *)pcVar12;
          local_7c = *(undefined4 *)(pcVar12 + 4);
          local_78 = *(undefined4 *)(pcVar12 + 8);
          iVar13 = str_to_BTAddr_t((char *)&local_80,(BTAddr_ *)&local_f4);
          if (iVar13 == 0) {
            iVar15 = is_log_enable();
            if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
              __android_log_print(4,"goc-ipc","err addr convert");
            }
            goto LAB_00028cf4;
          }
        }
        else if (iVar15 == 3) {
          uVar2 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 4) {
          uVar3 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 5) {
          str_to_int(pcVar12,2);
        }
        else if (iVar15 == 6) {
          uVar5 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 7) {
          uVar6 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 8) {
          str_to_int(pcVar12,4);
        }
        else if (iVar15 == 9) {
          bVar7 = str_to_int(pcVar12,2);
          local_100 = (uint)bVar7;
        }
        else if ((iVar15 == 10) && (local_100 != 0)) {
          pcVar9 = &cStack_71;
          do {
            cVar4 = str_to_int(pcVar12,2);
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar4;
            pcVar12 = pcVar12 + 2;
          } while (pcVar9 != (char *)((local_100 - 1) + (int)local_70));
        }
        pcVar12 = strtok((char *)0x0,",");
        iVar15 = iVar15 + 1;
      } while (pcVar12 != (char *)0x0);
      if (cVar1 != '\0' || sVar8 != 0) {
        memset(&local_ec,0,0x6c);
        uVar14 = local_100;
        if (0x3f < local_100) {
          uVar14 = 0x40;
        }
        local_e9 = local_f4;
        local_e5 = local_f0;
        local_ea = cVar1;
        local_e3 = uVar5;
        local_e2 = uVar6;
        memcpy(auStack_c0,local_70,uVar14);
        local_c1 = (undefined1)local_100;
        local_ec = sVar8;
        local_e1 = uVar2;
        local_e0 = uVar3;
        if (gatt_callback != (code *)0x0) {
          (*gatt_callback)(&local_f4,8,&local_ec);
        }
        goto LAB_00028cf4;
      }
    }
    if (gatt_callback == (code *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","gatt_callback is null");
      }
    }
    else {
      (*gatt_callback)(0,7);
    }
  }
LAB_00028cf4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
